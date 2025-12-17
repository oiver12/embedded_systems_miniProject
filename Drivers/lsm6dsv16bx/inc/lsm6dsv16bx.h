/*
 * LSM6DSV16BX Driver
 *
 * Philipp Schilk
 * PBL D-ITET ETHZ
 */

/*! \file lsm6dsv16bx.h
    \brief Main driver header.
*/

#ifndef LSM6DSV16BX_H_
#define LSM6DSV16BX_H_

#include "lsm6dsv16bx_emb_enums.h"
#include "lsm6dsv16bx_enums.h"
#include <stdbool.h>
#include <stdint.h>

// ======== General Definitions ================================================

/**
 * @brief Driver error codes
 */
typedef enum {
  E_LSM6DSV16BX_SUCCESS = 0,            //!< Success
  E_LSM6DSV16BX_NULLPTR_ERR = (1 << 0), //!< Nullpointer error
  E_LSM6DSV16BX_COM_ERR = (1 << 1),     //!< Communication error
  E_LSM6DSV16BX_CONFIG_ERR = (1 << 2),  //!< Configuration error
  E_LSM6DSV16BX_ERR = (1 << 3),         //!< Other error
} lsm6dsv16bx_err_t;

#define LSM6DSV16BX_I2C_ADR_7B_LOW  (0x6A) //!< I2C Adr. when SD0 is low
#define LSM6DSV16BX_I2C_ADR_7B_HIGH (0x6B) //!< I2C Adr. when SD0 is high

struct lsm6dsv16bx_sample {
  enum lsm6dsv16bx_tag_sensor tag;

  uint8_t tag_cnt;
  bool is_xyz;
  union {
    struct { // Filled when data is gyroscope or accel.
      int16_t x;
      int16_t y;
      int16_t z;
    }; // Filled if any other tag is seen.
    uint8_t raw[6];
  };
};

struct lsm6dsv16bx_fifo_status {
  uint16_t fifo_fill;
  bool fifo_above_wtm;
  bool fifo_overflowing;
  bool fifo_overflow_latched;
  bool fifo_full;
};

// ======== Configuration ======================================================

/** @brief Global Device Configuration */
struct lsm6dsv16bx_global_conf {

  /** @brief Disable I2C/I3C Interface. */
  bool disable_i2c_i3c;

  /** @brief SPI serial interface mode selection. */
  enum lsm6dsv16bx_sim spi_mode;

  /** @brief Enable internal pull-up on SDO pin */
  bool sdo_pu_en;

  /** @brief Enable internal pull-up on SDO pin */
  bool sda_pu_en;

  /** @brief Disable internal pull-up on TDM WCLK pin */
  bool tdm_wclk_pu_disable;

  /** @brief Enable internal pull-up on TDM OUT pin */
  bool tdm_out_pu_enable;

  /** @brief FIFO Operating mode. */
  enum lsm6dsv16bx_fifo_mode fifo_mode;

  /** @brief FIFO Watermark threshold (0-0xFF), in sensor readings (tag + 3x int16) */
  uint8_t fifo_wtm;

  /** @brief Sensing chain FIFO stop values memorization at threshold level. */
  bool fifo_stop_on_wtm;

  /** @brief Enable 'ODR Changed' virtual sensor readings to be placed into FIFO. */
  bool fifo_enable_odr_change;

  /** @brief Enable timestamp counter */
  bool ts_en;

  /**
   * @brief Selects decimation for timestamp batching in FIFO.
   * Write rate is the maximum rate between the accelerometer and gyroscope BDR divided by decimation decoder.
   */
  enum lsm6dsv16bx_dec_ts_batch fifo_ts_batch_rate;
};

/** @brief Accelerometer Configuration */
struct lsm6dsv16bx_xl_conf {

  /** @brief Accelerometer mode */
  enum lsm6dsv16bx_op_mode_xl mode;

  /**
   * @brief Output rate
   * @note Sample rates only available in certain accelerometer modes.
   */
  enum lsm6dsv16bx_odr_xl odr;

  /** @brief Accelerometer full-scale range. */
  enum lsm6dsv16bx_fs_xl fs_xl;

  /**
   * @brief Filter 2 configuration
   * @note Second filter is controlled by hp_slope_xl_en, lpf2_xl_en, and  hp_lpf2_xl_bw
   *
   * First LP filter is always enabled and has cutoff ODR/2 in high-performance mode,
   * 3100Hz in low-power 1-mean mode, 912Hz in low-power 2-mean mode, and 431Hz in low-power
   * 8-mean mode.
   *
   * The second filter's configuration is as follows:
   *
   * | **HP_SLOPE_XL_EN** | **LPF2_XL_EN** | **HP_LPF2_XL_BW_[2:0]** | **Bandwidth** | **Filter Type** |
   * |--------------------|----------------|-------------------------|---------------|-----------------|
   * | 0                  | 0              | X                       | ODR/2(1)      | LP              |
   * | 0                  | 1              | 0                       | ODR/4         | LP              |
   * | 0                  | 1              | 1                       | ODR/10        | LP              |
   * | 0                  | 1              | 2                       | ODR/20        | LP              |
   * | 0                  | 1              | 3                       | ODR/45        | LP              |
   * | 0                  | 1              | 4                       | ODR/100       | LP              |
   * | 0                  | 1              | 5                       | ODR/200       | LP              |
   * | 0                  | 1              | 6                       | ODR/400       | LP              |
   * | 0                  | 1              | 7                       | ODR/800       | LP              |
   * | 1                  | X              | 0                       | SLOPE ODR/4   | HP (SLOPE)      |
   * | 1                  | X              | 1                       | ODR/10        | HP              |
   * | 1                  | X              | 10                      | ODR/20        | HP              |
   * | 1                  | X              | 11                      | ODR/45        | HP              |
   * | 1                  | X              | 100                     | ODR/100       | HP              |
   * | 1                  | X              | 101                     | ODR/200       | HP              |
   * | 1                  | X              | 110                     | ODR/400       | HP              |
   * | 1                  | X              | 111                     | ODR/800       | HP              |
   *
   */
  bool hp_slope_xl_en;

  /**
   * @brief Filter 2 configuration
   * @note Second filter is controlled by hp_slope_xl_en, lpf2_xl_en, and  hp_lpf2_xl_bw
   * See hp_slope_xl_en for detail.
   */
  bool lpf2_xl_en;

  /**
   * @brief Filter 2 configuration
   * @note Second filter is controlled by hp_slope_xl_en, lpf2_xl_en, and  hp_lpf2_xl_bw
   * See hp_slope_xl_en for detail.
   */
  uint8_t hp_lpf2_xl_bw;

  /**
   * @brief Enable the subtractionn of a user offset from the accelerometer's readings.
   * @note Offset only enabled if filter 2 is a low-pass filter (hp_slope_xl_en=0).
   */
  bool offset_enable;

  /** @brief Weight with which the user offset is applied. */
  enum lsm6dsv16bx_usr_off_w offset_weight;

  /**
   * @brief Offset subtracted from x channel (if enabled, -128 to 127)
   * @note Weight of offset depends on offset_weight.
   */
  int8_t offset_x;

  /**
   * @brief Offset subtracted from y channel (if enabled, -128 to 127)
   * @note Weight of offset depends on offset_weight.
   */
  int8_t offset_y;

  /**
   * @brief Offset subtracted from z channel (if enabled, -128 to 127)
   * @note Weight of offset depends on offset_weight.
   */
  int8_t offset_z;

  /** @brief Batch data rate (write frequency in FIFO) for accelerometer data. */
  enum lsm6dsv16bx_bdr_gy_xl batch_rate;
};

/** @brief Gyroscope Configuration */
struct lsm6dsv16bx_g_conf {

  /** @brief Gyroscope mode */
  enum lsm6dsv16bx_op_mode_g mode;

  /**
   * @brief Output rate
   * @note Sample rates only available in certain gyroscope modes.
   */
  enum lsm6dsv16bx_odr_g odr;

  /** @brief Gyroscope full-scale range. */
  enum lsm6dsv16bx_fs_g fs;

  /** @brief Enable the gyroscope's digital LPF1 filter. */
  bool lpf1_en;

  /**
   * @brief Gyroscope LFP1 Bandwidth selection
   * @note Bandwidth depends on ODR rate.
   */
  enum lsm6dsv16bx_lpf1_g_bw lpf1_bw;

  /** @brief Batch data rate (write frequency in FIFO) for gyroscope data. */
  enum lsm6dsv16bx_bdr_gy_xl batch_rate;
};

/** @brief QVAR Configuration */
struct lsm6dsv16bx_qvar_conf {
  /**
   * @brief Enable QVAR functionality.
   * @note QVAR requires the Accelerometer to be in high-performance mode & active.
   */
  bool qvar_en;

  /** @brief QVAR Input Impedance */
  enum lsm6dsv16bx_ah_qvar_c_zin zin;

  /** @brief Enable QVAR1/AH1 pin */
  bool pin1_en;

  /** @brief Enable QVAR2/AH2 pin */
  bool pin2_en;

  /** @brief Swap QVAR input electrodes */
  bool swap_input;

  /**
   * @brief Enable QVAR/AH High-pass filter
   * see @ref lsm6dsv16bx_config_qvar::lpf_en for details.
   */
  bool hpf_en;

  /**
   * @brief Enable QVAR/AH notch/low-pass filter
   * @note Halfs QVAR ODR to 120Hz if enabled.
   * | AH_QVAR_LPF | AH_QVAR_HPF | AH / Qvar ODR (typ.) | AH / Qvar bandwidth (typ.) [low, high] |
   * |-------------|-------------|----------------------|----------------------------------------|
   * | 0           | 0           | 240 Hz               | [0 Hz, 318 Hz]                         |
   * | 0           | 1           | 240 Hz               | [0.15 Hz, 318 Hz]                      |
   * | 1           | 0           | 120 Hz               | [0 Hz, 14.8 Hz]                        |
   * | 1           | 1           | 120 Hz               | [0.08 Hz, 14.8 Hz]                     |
   */
  bool lpf_en;

  /** @brief Enable QVAR batching to FIFO */
  bool fifo_batch_en;
};

/** @brief Interrupt Configuration */
struct lsm6dsv16bx_interrupt_conf {
  /** @brief Enable 'pulsed' drdy signal instead of latched drdy signal. */
  enum lsm6dsv16bx_drdy_pulsed drdy_pulse;

  /** @brief Push-pull/open-drain selection on INT1 and INT2 pins. */
  enum lsm6dsv16bx_pp_od int_pin_drive;

  /** @brief INT1/INT2 active level. */
  enum lsm6dsv16bx_h_lactive int_pin_active_level;

  /**
   * @brief  Enables FIFO full flag interrupt on INT1 pin.
   * It can be also used to trigger an IBI when the MIPI I3C® interface is used.
   */
  bool int1_en_fifo_full;

  /**
   * @brief  Enables FIFO overrun interrupt on INT1 pin.
   * It can be also used to trigger an IBI when the MIPI I3C® interface is used.
   */
  bool int1_en_fifo_ovr;

  /**
   * @brief  Enables FIFO threshold interrupt on INT1 pin.
   * It can be also used to trigger an IBI when the MIPI I3C® interface is used.
   */
  bool int1_en_fifo_th;

  /**
   * @brief  Enables gyroscope data-ready interrupt on INT1 pin.
   * It can be also used to trigger an IBI when the MIPI I3C® interface is used.
   */
  bool int1_en_drdy_g;

  /**
   * @brief  Enables accelerometer data-ready interrupt on INT1 pin. i
   * It can be also used to trigger an IBI when the MIPI I3C® interface is used.
   */
  bool int1_en_drdy_xl;

  /** @brief Enables FIFO full flag interrupt on INT2 pin. */
  bool int2_en_fifo_full;

  /** @brief Enables FIFO overrun interrupt on INT2 pin. */
  bool int2_en_fifo_ovr;

  /** @brief Enables FIFO threshold interrupt on INT2 pin. */
  bool int2_en_fifo_th;

  /** @brief Enables Gyroscope data-ready interrupt on INT2 pin. */
  bool int2_en_drdy_g;

  /** @brief Enables Accelerometer data-ready interrupt on INT2 pin. */
  bool int2_en_drdy_xl;

  /** @brief Enables QVAR/AH data-ready interrupt on INT2 pin. */
  bool int2_en_drdy_qvar_ah;
};

/** @brief TDM Configuration */
struct lsm6dsv16bx_tdm_conf {

  /** @brief Enables TDM delayed configuration. */
  bool tdm_delay_en;

  /** @brief TDM BCLK sampling edge selection. */
  enum lsm6dsv16bx_tdm_bclk_edge_sel tdm_bclk_edge;

  /** @brief Selection of TDM slot for transmission. */
  enum lsm6dsv16bx_tdm_slot_sel tdm_slot;

  /**
   * @brief TDM word clock frequency selection
   *
   * | TDM_WCLK_BCLK_SEL | TDM_WCLK |  WCLK  | BCLK     |
   * |-------------------|----------|--------|----------|
   * | 0                 | 1        | 16 kHz | 2048 kHz |
   * | 1                 | 0        | 8 kHz  | 2048 kHz |
   *
   */
  uint8_t tdm_wclk;

  /**
   * @brief Selection of cross association between WCLK and BCLK frequencies
   * @note see tdm_wclk for details;
   */
  bool tdm_wclk_bclk_sel;

  /** @brief Selects the order of transmission of the TDM axes. */
  enum lsm6dsv16bx_tdm_axes_ord_sel axes_ord;

  /** @brief have TDM outputs exception code (0x8000) until data is settled. */
  bool tdm_data_mask;

  /** @brief TDM channel accelerometer full-scale selection */
  enum lsm6dsv16bx_tdm_fs_xl tdm_fs_xl;

  /**
   * @brief Enables accelerometer X-axis elaboration and transmission (acts on both UI and TDM side).
   * @warning Has side-effects if disabled.
   * Disabling of any axis is not compatible with the free-fall, 4D/6D,
   * SFLP features and could impact the behavior and performance of the other advanced functions also.
   */
  bool tdm_xl_x_en;

  /**
   * @brief Enables accelerometer Y-axis elaboration and transmission (acts on both UI and TDM side).
   * @warning Has side-effects if disabled.
   * Disabling of any axis is not compatible with the free-fall, 4D/6D,
   * SFLP features and could impact the behavior and performance of the other advanced functions also.
   */
  bool tdm_xl_y_en;

  /**
   * @brief Enables accelerometer Z-axis elaboration and transmission (acts on both UI and TDM side).
   * @warning Has side-effects if disabled.
   * Disabling of any axis is not compatible with the free-fall, 4D/6D,
   * SFLP features and could impact the behavior and performance of the other advanced functions also.
   */
  bool tdm_xl_z_en;
};

struct lsm6dsv16bx_sflp_conf {
  /** @brief enable the sensor fusion low power block*/
  bool sflp_en;

  /** @brief enable the batching of sflp game rotation vector to the fifo*/
  bool sflp_game_fifo_en;

  /** @brief enable the batching of sflp gravity vector to the fifo*/
  bool sflp_grav_fifo_en;

  /** @brief enable the batching of sflp gyro bias to the fifo*/
  bool sflp_gyro_bias_fifo_en;

  /** @brief select sflp odr rate*/
  enum lsm6dsv16bx_emb_sflp_game_odr sflp_odr;
};

// ======== Handle Definition ==================================================

/**
 * @brief Device Handle struct.
 * Represents a single physical device. Holds the hardware-specific interface functions,
 * and device configuration.
 */
struct lsm6dsv16bx_h {
  // === Interface function pointers. Required. ===
  /**
   * @brief Device-specific read-register functions
   * @warning Required!
   *
   * @param reg_adr Register address at which to start reading.
   * @param n Number of registers to read.
   * @param buf Buffer to store results.
   * @return @ref E_LSM6DSV6BX_SUCCESS if read was successful, otherwise @ref E_LSM6DSV6BX_COM_ERR.
   */
  lsm6dsv16bx_err_t (*read_regs)(uint8_t reg_adr, uint32_t n, uint8_t *buf);

  /**
   * @brief Device-specific write-register functions
   * @warning Required!
   *
   * @param reg_adr Register address at which to start writing.
   * @param n Number of registers to write.
   * @param buf Buffer of data to hold.
   * @return @ref E_LSM6DSV6BX_SUCCESS if write was successful, otherwise @ref E_LSM6DSV6BX_COM_ERR.
   */
  lsm6dsv16bx_err_t (*write_regs)(uint8_t reg_adr, uint32_t n, const uint8_t *buf);

  // === Interface function pointers. Optional. ===

  /**
   * @brief Pointer to logging function.
   * Called by the driver to log status and error messages, with an optional integer
   * variable to log. Note that the string does not contain any formatting specifiers,
   * and should be logged as follows (if has_int_arg is true):
   *
   * printf("%s: %s %i", is_err ? "ERR" : "LOG", msg, arg);
   *
   * @param msg the log message
   * @param is_err indicates if this is an error message
   * @param has_int_arg indicates if this message is accompanied by an integer variable to log.
   * @param arg the integer variable to log if has_int_arg is true.
   */
  void (*log)(char *msg, bool is_err, bool has_int_arg, uint32_t arg);

  uint8_t regs[0x76]; //!< For internal use.
};

// ======== Function Prototypes ================================================

/**
 * @brief Reset the device.
 *
 * @param h Device-specific handle struct.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_reset(struct lsm6dsv16bx_h *h);

/**
 * @brief Initialize the device.
 * Validates the driver handle, Tests the connection to the device, and resets the device.
 * Also applies global configuration just as @ref lsm6dsv16bx_global_config would do.
 *
 * @note This function should be called before any other driver functions are called.
 *
 * @param h Device-specific handle struct.
 * @param h Global config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_init(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_global_conf *c);

/**
 * @brief Apply global configuration.
 *
 * @param h Device-specific handle struct.
 * @param c Global config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_global_config(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_global_conf *c);

/**
 * @brief Apply Accelerometer configuration.
 *
 * @param h Device-specific handle struct.
 * @param c Accelerometer config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_config_xl(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_xl_conf *c);

/**
 * @brief Apply Gyroscope configuration.
 *
 * @param h Device-specific handle struct.
 * @param c Gyroscope config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_config_g(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_g_conf *c);

/**
 * @brief Apply QVAR configuration.
 *
 * @param h Device-specific handle struct.
 * @param c QVAR config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_config_qvar(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_qvar_conf *c);

/**
 * @brief Apply Interrupt configuration.
 *
 * @param h Device-specific handle struct.
 * @param c Interrupt config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_config_interrupt(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_interrupt_conf *c);

/**
 * @brief Apply TDM configuration.
 *
 * @param h Device-specific handle struct.
 * @param c TDM config to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_config_tdm(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_tdm_conf *c);

/**
 * @brief Configure sflp block.
 *
 * @param h Device-specific handle struct.
 * @param c SFLP configuration to apply.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
*/
lsm6dsv16bx_err_t lsm6dsv16bx_config_sflp(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_sflp_conf *c);

/**
 * @brief Flush FIFO
 *
 * @param h Device-specific handle struct.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_fifo_flush(struct lsm6dsv16bx_h *h);

/**
 * @brief Get current FIFO status.
 *
 * @param h Device-specific handle struct.
 * @param s Pointer at which to store FIFO status.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_fifo_get_status(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_fifo_status *s);

/**
 * @brief Read next item in FIFO.
 *
 * @param h Device-specific handle struct.
 * @param s Pointer at which to store data read from fifo.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
lsm6dsv16bx_err_t lsm6dsv16bx_fifo_read(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_sample *s);

/**
 * @brief TODO
 *
 * @param h Device-specific handle struct.
 * @return @ref E_LSM6DSV6BX_SUCCESS if successful, otherwise an error code from @ref lsm6dsv16bx_err_t.
 */
// lsm6dsv16bx_err_t lsm6dsv16bx_read_freq_finetune(struct lsm6dsv16bx_h *h); // TODO

#endif /* LSM6DSV16BX_H_ */
