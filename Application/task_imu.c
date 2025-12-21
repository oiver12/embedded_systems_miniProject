/**
 * @file task_imu.c
 * @brief FreeRTOS task retrieve data from IMU.
 * @author Philipp Schilk, 2024
 */
#include "task_imu.h"

#include "lsm6dsv16bx.h"
#include "main.h"
#include "rtos_spi.h"
#include "rtos_uart.h"
#include "task_game1.h"

#include "FreeRTOS.h"
#include "task.h"

// ==== Static Variables/Definitions ===========================================

#define STACK_SIZE 1000
TaskHandle_t task_imu = 0;              // Task handle.
StaticTask_t task_imu_tcb = {0};        // Task tcb.
StackType_t task_imu_stack[STACK_SIZE]; // Task stack.

static void imu_init(void);
static void imu_retrieve_sample(bool *did_retrieve, struct imu_sample *sample);
static lsm6dsv16bx_err_t read_regs(uint8_t reg_adr, uint32_t n, uint8_t *buf);
static lsm6dsv16bx_err_t write_regs(uint8_t reg_adr, uint32_t n, const uint8_t *buf);

static struct lsm6dsv16bx_h h = {
    .write_regs = &write_regs,
    .read_regs = &read_regs,
};

// ==== Entry Point ============================================================

static void task_imu_entry(void *args) {
  UNUSED(args);

  imu_init();

  while (1) {
    bool new_sample_available;
    struct imu_sample sample;

    imu_retrieve_sample(&new_sample_available, &sample);

    if (new_sample_available) {
      // TODO: Transmit the IMU sample to both game queues.
      //       Use a wait option/timeout of zero ticks and ignore any erros:
      //       We want the IMU thread to keep running and producing data, even
      //       if one game is not keeping up.
      //$ START SOL
      xQueueSend(queue_game1, &sample, 0);

      //$ END
    }

    vTaskDelay(pdMS_TO_TICKS(20));
  }
}

static void imu_init(void) {
  struct lsm6dsv16bx_global_conf conf_global = {
      .disable_i2c_i3c = false,                             // Disbale I2C/I3C interface.
      .spi_mode = LSM6DSV16BX_SIM_4WIRE,                    // SPI serial interface mode selection.
      .sdo_pu_en = false,                                   // Disable internal pull-up on SDO pin.
      .sda_pu_en = false,                                   // Disable internal pull-up on SDO pin.
      .tdm_wclk_pu_disable = true,                          // Disable internal pull-up on TDM WCLK pin.
      .tdm_out_pu_enable = false,                           // Disable internal pull-up on TDM OUT pin.
      .fifo_mode = LSM6DSV16BX_FIFO_MODE_CONTINOUS,         // FIFO in continous mode.
      .fifo_wtm = 20,                                       // Set FIFO watermark threshold for 20 sensor readings.
      .fifo_stop_on_wtm = false,                            // Do not stop sensing chain if fifo at threshold.
      .fifo_enable_odr_change = false,                      // Disable "ODR Changed" virtual sensor.
      .ts_en = false,                                       // Disable timestamp counter.
      .fifo_ts_batch_rate = LSM6DSV16BX_DEC_TS_BATCH_FALSE, // Timestamp fifo batching, not used.
  };

  // Init device, apply global config:
  if (lsm6dsv16bx_init(&h, &conf_global) != E_LSM6DSV16BX_SUCCESS) {
    Error_Handler();
  }

  // Configure and start accelerometer:
  struct lsm6dsv16bx_xl_conf conf_xl = {
      .mode = LSM6DSV16BX_OP_MODE_XL_HIGH_PERF, // High-performance mode.
      .odr = LSM6DSV16BX_ODR_XL_30HZ,           // 30Hz sample rate.
      .fs_xl = LSM6DSV16BX_FS_XL_4G,            // +/- 4G scale.
      .hp_slope_xl_en = false,
      .lpf2_xl_en = false,
      .hp_lpf2_xl_bw = 0,
      .offset_enable = false,
      .offset_weight = LSM6DSV16BX_USR_OFF_W_2_NEG10,
      .offset_x = 0,
      .offset_y = 0,
      .offset_z = 0,
      .batch_rate = LSM6DSV16BX_BDR_GY_XL_30HZ,
  };

  if (lsm6dsv16bx_config_xl(&h, &conf_xl) != E_LSM6DSV16BX_SUCCESS) {
    Error_Handler();
  }
  vTaskDelay(pdMS_TO_TICKS(100));
}

static void imu_retrieve_sample(bool *did_retrieve, struct imu_sample *sample) {
  // Check fifo status:
  struct lsm6dsv16bx_fifo_status fifo_status;
  if (lsm6dsv16bx_fifo_get_status(&h, &fifo_status) != E_LSM6DSV16BX_SUCCESS) {
    *did_retrieve = false;
    return;
  }

  // Retrieve FIFO sample if there are samples ready:
  if (fifo_status.fifo_fill > 0) {

    struct lsm6dsv16bx_sample buf; // Sample buffer
    if (lsm6dsv16bx_fifo_read(&h, &buf) != E_LSM6DSV16BX_SUCCESS) {
      *did_retrieve = false;
      return;
    }

    if (buf.tag != LSM6DSV16BX_TAG_SENSOR_XL_NC) {
      *did_retrieve = false;
      return;
    }

    sample->acc_x = buf.x;
    sample->acc_y = buf.y;
    sample->acc_z = buf.z;

    *did_retrieve = true;
  } else {
    *did_retrieve = false;
    return;
  }
}

void imu_flush_fifo(void) { lsm6dsv16bx_fifo_flush(&h); }

void imu_disable_accel(void) {
  // Configure accelerometer to power-down mode for low energy
  struct lsm6dsv16bx_xl_conf xl_conf = {
      .mode = LSM6DSV16BX_OP_MODE_XL_HIGH_PERF,
      .odr = LSM6DSV16BX_ODR_XL_POWER_DOWN, // Power-down mode
      .fs_xl = LSM6DSV16BX_FS_XL_4G,
      .hp_slope_xl_en = false,
      .lpf2_xl_en = false,
      .hp_lpf2_xl_bw = 0,
      .offset_enable = false,
      .offset_weight = LSM6DSV16BX_USR_OFF_W_2_NEG10,
      .offset_x = 0,
      .offset_y = 0,
      .offset_z = 0,
      .batch_rate = LSM6DSV16BX_BDR_GY_XL_30HZ,
  };
  lsm6dsv16bx_config_xl(&h, &xl_conf);
}

void imu_enable_accel(void) {
  // Restore to default configuration (same as in imu_init)
  struct lsm6dsv16bx_xl_conf xl_conf = {
      .mode = LSM6DSV16BX_OP_MODE_XL_HIGH_PERF,
      .odr = LSM6DSV16BX_ODR_XL_30HZ, // 30Hz sample rate
      .fs_xl = LSM6DSV16BX_FS_XL_4G,  // +/- 4G scale
      .hp_slope_xl_en = false,
      .lpf2_xl_en = false,
      .hp_lpf2_xl_bw = 0,
      .offset_enable = false,
      .offset_weight = LSM6DSV16BX_USR_OFF_W_2_NEG10,
      .offset_x = 0,
      .offset_y = 0,
      .offset_z = 0,
      .batch_rate = LSM6DSV16BX_BDR_GY_XL_30HZ,
  };
  lsm6dsv16bx_config_xl(&h, &xl_conf);
}

static lsm6dsv16bx_err_t read_regs(uint8_t reg_adr, uint32_t n, uint8_t *buf) {
  reg_adr |= 0x80;
  if (rtos_spi2_transmit_receive(IMU_CS_GPIO_Port, IMU_CS_Pin, &reg_adr, 1, buf, n, 10) != 0) {
    return E_LSM6DSV16BX_COM_ERR;
  }
  return E_LSM6DSV16BX_SUCCESS;
}

static lsm6dsv16bx_err_t write_regs(uint8_t reg_adr, uint32_t n, const uint8_t *buf) {
  for (uint8_t i = 0; i < n; i++) {
    uint8_t tx[2] = {(reg_adr + i), buf[i]};
    if (rtos_spi2_transmit(IMU_CS_GPIO_Port, IMU_CS_Pin, tx, 2, 10) != 0) {
      return E_LSM6DSV16BX_COM_ERR;
    }
  }
  return E_LSM6DSV16BX_SUCCESS;
}

// ==== Setup ==================================================================

/**
 * @brief Initial setup for imu task.
 *
 * @return 0 if successful, non-zero otherwise
 */
int task_imu_setup(void) {
  task_imu = xTaskCreateStatic(task_imu_entry, // Function that implements the task.
                               "imu",          // Text name for the task.
                               STACK_SIZE,     // Number of indexes in the stack array.
                               0,              // Parameter passed into the task.
                               2,              // Priority at which the task is created.
                               task_imu_stack, // Array to use as the task's stack.
                               &task_imu_tcb); // Variable to hold the task's TCB.

  // Check for error:
  if (task_imu == 0) return 1;

  return 0;
}
