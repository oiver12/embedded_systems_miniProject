/**
 * @file rtos_spi.h
 * @brief RTOS-safe SPI interface.
 * @author Philipp Schilk, 2024
 */
#ifndef RTOS_SPI_H_
#define RTOS_SPI_H_

#include "FreeRTOS.h"
#include "main.h"
#include "task.h"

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
int rtos_spi2_transmit(GPIO_TypeDef *cs_port, uint16_t cs_pin, uint8_t *data, uint32_t len, TickType_t wait_option);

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
                               uint8_t *rx_data, uint32_t rx_len, TickType_t wait_option);

/**
 * @brief Initial setup for RTOS-compatible SPI2 transmission.
 *
 * @return 0 if successful, non-zero otherwise
 */
int rtos_spi2_setup(void);

#endif /* RTOS_SPI_H_ */
