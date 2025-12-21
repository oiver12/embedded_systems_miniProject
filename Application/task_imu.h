/**
 * @file task_imu.h
 * @brief FreeRTOS task retrieve data from IMU.
 * @author Philipp Schilk, 2024
 */
#ifndef TASK_IMU_H_
#define TASK_IMU_H_

#include <stdint.h>

struct imu_sample {
  int16_t acc_x;
  int16_t acc_y;
  int16_t acc_z;
};

/**
 * @brief Initial setup for imu task.
 *
 * @return 0 if successful, non-zero otherwise
 */
int task_imu_setup(void);

void imu_flush_fifo(void);

void imu_disable_accel(void);
void imu_enable_accel(void);


#endif /* TASK_IMU_H_ */
