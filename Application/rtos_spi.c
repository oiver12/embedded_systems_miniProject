/**
 * @file rtos_spi.c
 * @brief RTOS-safe SPI interface.
 * @author Philipp Schilk, 2024
 */

#include "rtos_spi.h"

#include "semphr.h"

// ==== Static Variables =======================================================

SemaphoreHandle_t semph_spi2_done = 0;       // Semaphore handle.
StaticSemaphore_t semph_spi2_done_buf = {0}; // Semaphore buffer.

SemaphoreHandle_t mutex_spi2 = 0;       // Mutex handle.
StaticSemaphore_t mutex_spi2_buf = {0}; // Mutex buffer.

// ==== Interrupt Callbacks ====================================================

// SPI transmit done callback: Sets semaphore to inform waiting task.
void HAL_SPI_TxCpltCallback(SPI_HandleTypeDef *hspi) {
  if (hspi == &hspi2) {
    BaseType_t xHigherPriorityTaskWoken = pdFALSE;
    xSemaphoreGiveFromISR(semph_spi2_done, &xHigherPriorityTaskWoken);
    portYIELD_FROM_ISR(xHigherPriorityTaskWoken);
  }
}

// SPI receive done callback: Sets semaphore to inform waiting task.
void HAL_SPI_RxCpltCallback(SPI_HandleTypeDef *hspi) {
  if (hspi == &hspi2) {
    BaseType_t xHigherPriorityTaskWoken = pdFALSE;
    xSemaphoreGiveFromISR(semph_spi2_done, &xHigherPriorityTaskWoken);
    portYIELD_FROM_ISR(xHigherPriorityTaskWoken);
  }
}

// ==== SPI Transmit/Receive ===================================================

/**
 * @brief RTOS-compatible SPI2 transmit
 *
 *
 * @param cs_port Chip-select GPIO port
 * @param cs_pin Chip-select GPIO pin
 * @param data buffer of data that is to be transmitted
 * @param len length of data buffer `data`
 * @param wait_option FreeRTOS timeout behavior. Period in ticks, or `portMAX_DELAY`
 * @return 0 if successful, non-zero otherwise
 */
int rtos_spi2_transmit(GPIO_TypeDef *cs_port, uint16_t cs_pin, uint8_t *data, uint32_t len, TickType_t wait_option) {
  int err = pdTRUE;

  // Lock SPI mutex to prevent colliding access to the SPI peripheral:
  err = xSemaphoreTake(mutex_spi2, wait_option);
  if (err != pdTRUE) return -1;

  // Pull given chip-select pin low to start SPI frame:
  // Note: Just like the mutex, this must be returned to "HIGH" on every
  //       possible branch this function can exit!
  HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_RESET);

  // Start SPI transmission with interrupt on completion:
  if (HAL_SPI_Transmit_IT(&hspi2, data, len) != HAL_OK) {
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Wait for semaphore indicating transmission done:
  err = xSemaphoreTake(semph_spi2_done, wait_option);
  if (err != pdTRUE) {
    HAL_SPI_Abort_IT(&hspi2);
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Reset chip select & return mutex:
  HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
  xSemaphoreGive(mutex_spi2);
  return 0;
}

/**
 * @brief RTOS-compatible consecutive SPI2 transmit and receive
 *
 *
 * @param cs_port Chip-select GPIO port
 * @param cs_pin Chip-select GPIO pin
 * @param tx_data buffer of data that is to be transmitted
 * @param tx_len length of data buffer `tx_data`
 * @param rx_data buffer to store received data
 * @param rx_len length of data buffer `rx_data`
 * @param wait_option FreeRTOS timeout behavior. Period in ticks, or `portMAX_DELAY`
 * @return 0 if successful, non-zero otherwise
 */
int rtos_spi2_transmit_receive(GPIO_TypeDef *cs_port, uint16_t cs_pin, uint8_t *tx_data, uint32_t tx_len,
                               uint8_t *rx_data, uint32_t rx_len, TickType_t wait_option) {

  int err = pdTRUE;

  // Lock SPI mutex to prevent colliding access to the SPI peripheral:
  err = xSemaphoreTake(mutex_spi2, wait_option);
  if (err != pdTRUE) return -1;

  // Pull given chip-select pin low to start SPI frame:
  // Note: Just like the mutex, this must be returned to "HIGH" on every
  //       possible branch this function can exit!
  HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_RESET);

  // Start SPI transmission with interrupt on completion:
  if (HAL_SPI_Transmit_IT(&hspi2, tx_data, tx_len) != HAL_OK) {
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Wait for semaphore indicating transmission done:
  err = xSemaphoreTake(semph_spi2_done, wait_option);
  if (err != pdTRUE) {
    HAL_SPI_Abort_IT(&hspi2);
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Start SPI reception with interrupt on completion:
  if (HAL_SPI_Receive_IT(&hspi2, rx_data, rx_len) != HAL_OK) {
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Wait for semaphore indicating reception done:
  err = xSemaphoreTake(semph_spi2_done, wait_option);
  if (err != pdTRUE) {
    HAL_SPI_Abort_IT(&hspi2);
    HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
    xSemaphoreGive(mutex_spi2);
    return -1;
  }

  // Reset chip select & return mutex:
  HAL_GPIO_WritePin(cs_port, cs_pin, GPIO_PIN_SET);
  xSemaphoreGive(mutex_spi2);
  return 0;
}

// ==== Initial Setup ==========================================================

/**
 * @brief Initial setup for RTOS-compatible SPI2 transmission.
 *
 * @return 0 if successful, non-zero otherwise
 */
int rtos_spi2_setup(void) {

  // === Transaction Done Semaphore ===
  semph_spi2_done = xSemaphoreCreateCountingStatic(1,                     // Maximum count.
                                                   0,                     // Initial count.
                                                   &semph_spi2_done_buf); // Variable to hold semaphore's buffer.

  if (semph_spi2_done == 0) return 1; // Check for error

  tband_freertos_counting_semaphore_name(semph_spi2_done, "semph_spi2_done");

  // === Peripheral Mutex ===

  mutex_spi2 = xSemaphoreCreateMutexStatic(&mutex_spi2_buf);
  if (mutex_spi2 == 0) return 1;

  // Name mutex for tracer:
  tband_freertos_mutex_name(mutex_spi2, "mutex_spi2");

  return 0;
}
