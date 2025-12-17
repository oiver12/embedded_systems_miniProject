/**
 * @file task_game1.h
 * @brief FreeRTOS task to run "golf" game.
 * @author Philipp Schilk, 2024
 */
#ifndef TASK_GAME1_H_
#define TASK_GAME1_H_

#include "FreeRTOS.h"
#include "queue.h"

/**
 * @brief Initial setup for game task 1.
 *
 * @return 0 if successful, non-zero otherwise
 */
int task_game1_setup(void);

// TODO: Provide an external declaration of your queue's handle.
extern QueueHandle_t queue_game1; //$ SOL

#endif /* TASK_GAME1_H_ */
