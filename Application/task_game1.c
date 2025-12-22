/**
 * @file task_game1.c
 * @brief FreeRTOS task to run "golf" game.
 * @author Philipp Schilk, 2024
 */

#include "task_game1.h"

#include <math.h>

#include "main.h"
#include "stm32l476xx.h"
#include "stm32l4xx_hal_pwr.h"
#include "stm32l4xx_hal_tim.h"
#include "system_stm32l4xx.h"
#include "task_imu.h"

#include "FreeRTOS.h"
#include "queue.h"
#include "task.h"
#include "rtos_uart.h"
#include <stdint.h>
#include <math.h>
#include "lsm6dsv16bx.h"

// ==== Static Variables =======================================================
volatile uint32_t print_cycle_count = 0;
#define STACK_SIZE 1000
TaskHandle_t task_game1 = 0;              // Task handle.
StaticTask_t task_game1_tcb = {0};        // Task tcb.
StackType_t task_game1_stack[STACK_SIZE]; // Task stack.

#define GAME1_QUEUE_LEN 10

#define FFT_SIZE 256
#define SAMPLE_RATE_HZ 30
#define MIN_SIGNAL_VARIANCE 300000.0f

typedef struct {
  float magnitude_buffer[FFT_SIZE];     // Circular buffer for magnitude samples
  float fft_real[FFT_SIZE];            // Real part of FFT input/output
  float fft_imag[FFT_SIZE];            // Imaginary part of FFT input/output
  uint32_t buffer_index;               // Current position in circular buffer
  uint32_t last_step_time;            // Timestamp of last detected step
  float step_threshold;                // Dynamic threshold for step detection
} step_analyzer_t;

static step_analyzer_t step_analyzer = {0};


// TODO: Create all the necessary datastructures for a queue that can hold up to
//       GAME1_QUEUE_LEN values of type `struct imu_sample`.
//$ START SOL
QueueHandle_t queue_game1 = 0;                                            // Queue handle.
StaticQueue_t queue_game1_buf = {0};                                      // Queue control buffer.
uint8_t queue_game1_storage[GAME1_QUEUE_LEN * sizeof(struct imu_sample)]; // Queue data buffer.
volatile int step_counter = 0;

typedef enum { 
  HIGH = 0,
  LOW = 1
} walk_state_t;

volatile walk_state_t state = HIGH;
//$ END

// ==== Entry Point ============================================================
static void dwt_initializer(void){
  DWT-> CTRL |= DWT_CTRL_CYCCNTENA_Msk;
  CoreDebug->DEMCR |= CoreDebug_DEMCR_TRCENA_Msk;
  DWT-> CYCCNT = 0;
}

static inline uint32_t dwt_get_cycles(void){
  return DWT-> CYCCNT;
}


// Simple Cooley-Tukey FFT implementation for real signals
static void fft_compute(float *real, float *imag, int n) {
  // Bit-reverse permutation
  for (int i = 1, j = 0; i < n; i++) {
    int bit = n >> 1;
    for (; j & bit; bit >>= 1) {
      j ^= bit;
    }
    j ^= bit;
    
    if (i < j) {
      float temp = real[i];
      real[i] = real[j];
      real[j] = temp;
      
      temp = imag[i];
      imag[i] = imag[j];
      imag[j] = temp;
    }
  }
  
  // Cooley-Tukey FFT
  for (int len = 2; len <= n; len <<= 1) {
    float wlen = -2.0f * M_PI / len;
    float wlen_cos = cosf(wlen);
    float wlen_sin = sinf(wlen);
    
    for (int i = 0; i < n; i += len) {
      float w_real = 1.0f, w_imag = 0.0f;
      
      for (int j = 0; j < len / 2; j++) {
        float u_real = real[i + j];
        float u_imag = imag[i + j];
        float v_real = real[i + j + len / 2] * w_real - imag[i + j + len / 2] * w_imag;
        float v_imag = real[i + j + len / 2] * w_imag + imag[i + j + len / 2] * w_real;
        
        real[i + j] = u_real + v_real;
        imag[i + j] = u_imag + v_imag;
        real[i + j + len / 2] = u_real - v_real;
        imag[i + j + len / 2] = u_imag - v_imag;
        
        float w_temp = w_real * wlen_cos - w_imag * wlen_sin;
        w_imag = w_real * wlen_sin + w_imag * wlen_cos;
        w_real = w_temp;
      }
    }
  }
}

// ==== Step Detection Functions ==============================================

static float calculate_magnitude(const struct imu_sample *sample) {
  return sqrtf(sample->acc_x * sample->acc_x + 
               sample->acc_y * sample->acc_y + 
               sample->acc_z * sample->acc_z);
}

static void add_sample_to_buffer(step_analyzer_t *analyzer, float magnitude) {
  if(analyzer->buffer_index >= FFT_SIZE){
    return;
  }
  analyzer->magnitude_buffer[analyzer->buffer_index] = magnitude;
  analyzer->buffer_index = (analyzer->buffer_index + 1);
}

#define CHART_HEIGHT 10
#define MAX_BIN 25       
#define MIN_BIN 1        

static void print_frequency_bar_chart(step_analyzer_t *analyzer) {
    float magnitudes[MAX_BIN + 1];
    float max_mag = 0.0f;
    int peak_bin = -1;
    int bar_heights[MAX_BIN + 1];

    // 1. Calculate magnitudes and find the PEAK bin
    for (int i = MIN_BIN; i <= MAX_BIN; i++) {
        magnitudes[i] = sqrtf(analyzer->fft_real[i] * analyzer->fft_real[i] + 
                              analyzer->fft_imag[i] * analyzer->fft_imag[i]);
        if (magnitudes[i] > max_mag) {
            max_mag = magnitudes[i];
            peak_bin = i; // Save the index of the highest frequency
        }
    }

    if (max_mag < 0.001f) max_mag = 1.0f;

    // 2. Pre-calculate heights
    for (int i = MIN_BIN; i <= MAX_BIN; i++) {
        bar_heights[i] = (int)((magnitudes[i] / max_mag) * CHART_HEIGHT);
    }
    
    rtos_uart2_printf(100, "\r\n--- Spectrum Analysis (Peak: %u.%01u Hz) ---\r\n\n", 
                     (int)((float)peak_bin * SAMPLE_RATE_HZ / FFT_SIZE),
                     (int)(((float)peak_bin * SAMPLE_RATE_HZ / FFT_SIZE - (int)((float)peak_bin * SAMPLE_RATE_HZ / FFT_SIZE)) * 10));

    // 3. Print the chart rows
    for (int h = CHART_HEIGHT; h > 0; h--) {
        rtos_uart2_printf(100, "  "); 
        
        for (int i = MIN_BIN; i <= MAX_BIN; i++) {
            // ONLY color the bin if it is the peak frequency
            if (i == peak_bin) {
                rtos_uart2_printf(100, "\033[1;32m"); // Bright Green
            } else {
                rtos_uart2_printf(100, "\033[0;90m"); // Dim Grey
            }

            // Use ASCII characters for compatibility
            if (bar_heights[i] >= h) {
                rtos_uart2_printf(100, "[#]"); // Solid block look with ASCII
            } else {
                rtos_uart2_printf(100, "   "); 
            }
        }
        rtos_uart2_printf(100, "\033[0m\r\n"); 
    }

    // 4. Clean X-Axis
    rtos_uart2_printf(100, "  +");
    for (int i = MIN_BIN; i <= MAX_BIN; i++) rtos_uart2_printf(100, "---");
    rtos_uart2_printf(100, "\r\n    ");

    for (int i = MIN_BIN; i <= MAX_BIN; i++) {
        if (i % 4 == 0) {
            float freq = (float)i * SAMPLE_RATE_HZ / FFT_SIZE;
            rtos_uart2_printf(100, "%1u.%1u", (int)freq, (int)((freq - (int)freq) * 10));
        } else {
            rtos_uart2_printf(100, "   ");
        }
    }
    rtos_uart2_printf(100, "\r\n    (Hz)\r\n");
}

static bool analyze_step_frequency(step_analyzer_t *analyzer) {
  for (int i = 0; i < FFT_SIZE; i++) {
      analyzer->fft_real[i] = analyzer->magnitude_buffer[i];
      analyzer->fft_imag[i] = 0.0f;
  } 

  float mean = 0.0f;
  for (int i = 0; i < FFT_SIZE; i++) {
    mean += analyzer->fft_real[i];
  }
  mean /= FFT_SIZE;

  float variance = 0.0f;
  for (int i = 0; i < FFT_SIZE; i++) {
    float diff = analyzer->fft_real[i] - mean;
    variance += diff * diff;
  }
  variance /= FFT_SIZE;
  rtos_uart2_printf(100, "Signal variance: %u.%03u\r\n", 
                    (unsigned int)variance, 
                    (unsigned int)((variance - (int)variance) * 1000));
  // Check if device is stationary (lying flat)
  if (variance < MIN_SIGNAL_VARIANCE) {
    rtos_uart2_printf(100, "Device is stationary - no valid steps detected.\r\n");
    rtos_uart2_printf(100, "-----\r\n");
    return false;  // No valid movement
  }

  
  // Remove DC component (for gravity influence)
  for (int i = 0; i < FFT_SIZE; i++) {
    analyzer->fft_real[i] -= mean;
  }

  // Apply Hamming window (to make it periodic at end)
  for (int i = 0; i < FFT_SIZE; i++) {
    float window = 0.54f - 0.46f * cosf(2.0f * M_PI * i / (FFT_SIZE - 1));
    analyzer->fft_real[i] *= window;
  }
  
  // Compute FFT
  fft_compute(analyzer->fft_real, analyzer->fft_imag, FFT_SIZE);

  print_frequency_bar_chart(analyzer);

  float highest_magnitude = 0.0f;
  int dominant_bin = 0;
  for (int i = 0; i < FFT_SIZE / 2; i++) {
    float mag = sqrtf(analyzer->fft_real[i] * analyzer->fft_real[i] + 
                      analyzer->fft_imag[i] * analyzer->fft_imag[i]);
    if (mag > highest_magnitude) {
      highest_magnitude = mag;
      dominant_bin = i;
    }
  }
  float dominant_freq = (float)dominant_bin * SAMPLE_RATE_HZ / FFT_SIZE;
  rtos_uart2_printf(100, "Dominant Frequency: %u.%03u Hz\r\n",
                    (unsigned int)dominant_freq,
                    (unsigned int)((dominant_freq - (int)dominant_freq) * 1000));
  unsigned int step_count = (unsigned int)(dominant_freq * 10.0f); // Convert Hz to steps per minute
  rtos_uart2_printf(100, "Estimated Steps: %u\r\n", step_count);
  rtos_uart2_printf(100, "-----\r\n");
  return true; 
}

void sleep5seconds(void)
{
  imu_disable_accel();
  HAL_SuspendTick(); 
  __HAL_TIM_CLEAR_FLAG(&htim3, TIM_FLAG_UPDATE);
  HAL_TIM_Base_Start_IT(&htim3);
  HAL_PWR_EnterSLEEPMode(PWR_MAINREGULATOR_ON, PWR_SLEEPENTRY_WFI);
  HAL_TIM_Base_Stop_IT(&htim3);
  HAL_ResumeTick();

  imu_enable_accel();
  step_counter = 0;
  imu_flush_fifo();
  rtos_uart2_printf(100, "Woke up from sleep mode.\r\n");
  xQueueReset(queue_game1);
}

static void task_algorithm2_entry(void *args) {
  UNUSED(args);

  dwt_initializer();
  
  uint32_t startTime = HAL_GetTick();
  
  uint32_t sample_count = 0;

  while (1) {
    
    if(HAL_GetTick() - startTime > 10000) {

      uint32_t cycles_start = dwt_get_cycles();

      //---measure clock cycles---
      analyze_step_frequency(&step_analyzer);

      uint32_t cycles_end = dwt_get_cycles();

      uint32_t cycles_taken = cycles_end - cycles_start;
      //--------------------------



      //------perfomance profiling active task------


      //---get system clock freq---
      SystemCoreClockUpdate();
      uint32_t sysclk_freq = SystemCoreClock;
      //---------------------------
      
      rtos_uart2_printf(100, "Processed %u samples in %u cycles\r\n", sample_count, cycles_taken);
      rtos_uart2_printf(100, "System Clock Frequency: %u Hz\r\n", sysclk_freq);
      rtos_uart2_printf(100, "processing time per data: %u us\r\n", cycles_taken /(sample_count * (sysclk_freq / 1000000)));
      rtos_uart2_printf(100, "cycles per data: %u \r\n", cycles_taken / sample_count);
      //--------------------------------------------



      sleep5seconds();
      sample_count = 0;
      cycles_start = dwt_get_cycles(); //reset cycle counter for next measurement
      step_analyzer.buffer_index = 0;
      vTaskDelay(pdMS_TO_TICKS(2000));
      startTime = HAL_GetTick();
    }
    struct imu_sample sample;
    if (xQueueReceive(queue_game1, &sample, portMAX_DELAY) != pdTRUE) {
      continue;
    }
    float magnitude = calculate_magnitude(&sample);
    add_sample_to_buffer(&step_analyzer, magnitude);
  }
}
static void task_game1_entry(void *args) {
  UNUSED(args);

  dwt_initializer();

  uint32_t startTime = HAL_GetTick();
  uint32_t cycles_start = dwt_get_cycles();
  uint32_t sample_count = 0;
  uint64_t sum = 0;
  uint32_t count = 0;
  uint32_t cycles_for_analysis = 0;
  uint32_t cycles_for_analysis_start = 0;
  uint32_t cycles_for_analysis_end = 0;
  while (1) {
    if ((HAL_GetTick() - startTime) > 10000) {

      

      rtos_uart2_printf(100, "Average value in last minute: %i\r\n", sum / count);
      rtos_uart2_printf(100, "Total steps in last minute: %d\r\n", step_counter);
      uint32_t avg = sum / count;

      if(avg > 12000){
        rtos_uart2_printf(100, "You are running!\r\n");
      }
      else if (avg < 10000){
        rtos_uart2_printf(100, "You walk slow!\r\n");
      }
      else{
        rtos_uart2_printf(100, "You walk normal!\r\n");
      }

      //------perfomance profiling active task------


      //---measure clock cycles---
      uint32_t cycles_end = dwt_get_cycles();
      uint32_t cycles_taken = cycles_end - cycles_start;
      //--------------------------

      //---measure clock cycles for analysis---
      
      //--------------------------------------


      //---get system clock freq---
      SystemCoreClockUpdate();
      uint32_t sysclk_freq = SystemCoreClock;
      //---------------------------
      
      rtos_uart2_printf(100, "Processed %u samples in %u cycles\r\n", sample_count, cycles_taken);
      rtos_uart2_printf(100, "System Clock Frequency: %u Hz\r\n", sysclk_freq);
      rtos_uart2_printf(100, "processing time per data: %u us\r\n", cycles_for_analysis /(sample_count * (sysclk_freq / 1000000)));
      rtos_uart2_printf(100, "cycles per data: %u \r\n", cycles_for_analysis / sample_count);
      //--------------------------------------------

      
      sleep5seconds();
      cycles_start = dwt_get_cycles(); //reset cycle counter for next measurement
      sum = 0;
      count = 0;
      startTime = HAL_GetTick();
      sample_count = 0;
      cycles_for_analysis = 0;
    }
    struct imu_sample sample;

    // TODO: Receive a new IMU sample from the queue with an infinite timeout/wait option.
    //       Remember to check for errors! If something goes wrong, `continue` to the next
    //       loop iteration.
    //$ START SOL
    if (xQueueReceive(queue_game1, &sample, portMAX_DELAY) != pdTRUE) {
      continue;
    }
    sample_count++; // Increment sample count 

    cycles_for_analysis_start = dwt_get_cycles();
    int absolute_value = sqrt(sample.acc_x *sample.acc_x + sample.acc_y *sample.acc_y + sample.acc_z *sample.acc_z);

    if(absolute_value>10500 && state==LOW){
      state=HIGH;
      rtos_uart2_printf(100, "Step detected! Value: %d\r\n", absolute_value);
      step_counter++;
      sum += absolute_value;
      count++;
    }
    else if(state == HIGH){
      sum += absolute_value;
      count++;
    }

    if(absolute_value<9500 && state==HIGH){
      state= LOW;
    }
    cycles_for_analysis_end = dwt_get_cycles();
    cycles_for_analysis += (cycles_for_analysis_end - cycles_for_analysis_start);

    rtos_uart2_printf(100, "Value: %d\r\n", absolute_value);
    rtos_uart2_printf(100, "steps: %d\r\n", step_counter);
  }
}

// ==== Setup ==================================================================

/**
 * @brief Initial setup for game 1 task.
 *
 * @return 0 if successful, non-zero otherwise
 */
int task_game1_setup(void) {
  task_game1 = xTaskCreateStatic(task_game1_entry, // Function that implements the task.
                                 "game1",          // Text name for the task.
                                 STACK_SIZE,       // Number of indexes in the stack array.
                                 0,                // Parameter passed into the task.
                                 2,                // Priority at which the task is created.
                                 task_game1_stack, // Array to use as the task's stack.
                                 &task_game1_tcb); // Variable to hold the task's TCB.

  // Check for error:
  if (task_game1 == 0) return 1;

  // TODO: Initialize the queue. Remember to check for errors!
  //$ START SOL
  queue_game1 = xQueueCreateStatic(GAME1_QUEUE_LEN,           // Queue length in items.
                                   sizeof(struct imu_sample), // Size of each queue item.
                                   queue_game1_storage,       // Queue data storage.
                                   &queue_game1_buf);         // Queue control buffer.
  // Check for error:
  if (queue_game1 == 0) return 1;
  //$ END

  // TODO: Give the queue a name in tonbandgerät using the function
  //       `tband_freertos_queue_name(queue_handle, "name");
  //$ START SOL
  tband_freertos_queue_name(queue_game1, "queue_game1");
  //$ END

  return 0;
}
