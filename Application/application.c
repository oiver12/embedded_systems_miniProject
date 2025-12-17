/**
 * @file application.c
 * @brief RTOS Queues exercise.
 * @author Philipp Schilk, 2024
 */

#include "application.h"

#include "rtos_spi.h"
#include "rtos_uart.h"
#include "task_game1.h"
#include "task_imu.h"

#include "FreeRTOS.h"
#include "task.h"

// ==== Entry Point ============================================================

/**
 * @brief Application Entry Point.
 *
 * Initializes all RTOS resources & starts the scheduler. If this is done successfully,
 * it never returns and hands control to FreeRTOS. If initialization fails, it returns
 * an error code.
 */
int app_main(void) {

  // Start tracer acquisition:
  tband_gather_system_metadata();
  if (tband_trigger_snapshot() != 0) return 1;
  
  // Setup serial interfaces:
  if (rtos_spi2_setup() != 0) return 1;
  if (rtos_uart2_setup() != 0) return 1;

  // Create task for game 1:
  if (task_game1_setup() != 0) return 1;
  
  // Create task for imu:
  if (task_imu_setup() != 0) return 1;

  // Start the FreeRTOS scheduler to allow tasks to run:
  vTaskStartScheduler(); // never returns
  return 0;
}
