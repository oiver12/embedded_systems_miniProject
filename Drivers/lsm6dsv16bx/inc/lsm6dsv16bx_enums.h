/*!
 * \file lsm6dsv16bx_enums.h
 * \brief LSM6DSV16BX Register Enums.
 * \note Do not edit: Generated using Reginald.
 */

#ifndef LSM6DSV16BX_ENUMS_H_
#define LSM6DSV16BX_ENUMS_H_

// ==== Shared Enums ===========================================================

/** @brief Batch data rate (write frequency in FIFO) for accelerometer/gyroscope data. */
enum lsm6dsv16bx_bdr_gy_xl {
  /** @brief 1.875 Hz */
  LSM6DSV16BX_BDR_GY_XL_1HZ875 = 0x1U,
  /** @brief 7.5 Hz */
  LSM6DSV16BX_BDR_GY_XL_7HZ5 = 0x2U,
  /** @brief 15 Hz */
  LSM6DSV16BX_BDR_GY_XL_15HZ = 0x3U,
  /** @brief 30 Hz */
  LSM6DSV16BX_BDR_GY_XL_30HZ = 0x4U,
  /** @brief 60 Hz */
  LSM6DSV16BX_BDR_GY_XL_60HZ = 0x5U,
  /** @brief 120 Hz */
  LSM6DSV16BX_BDR_GY_XL_120HZ = 0x6U,
  /** @brief 240 Hz */
  LSM6DSV16BX_BDR_GY_XL_240HZ = 0x7U,
  /** @brief 480 Hz */
  LSM6DSV16BX_BDR_GY_XL_480HZ = 0x8U,
  /** @brief 960 Hz */
  LSM6DSV16BX_BDR_GY_XL_960HZ = 0x9U,
  /** @brief 1.92 kHz */
  LSM6DSV16BX_BDR_GY_XL_1920HZ = 0xAU,
  /** @brief 3.84 kHz */
  LSM6DSV16BX_BDR_GY_XL_3840HZ = 0xBU,
  /** @brief 7.68 kHz */
  LSM6DSV16BX_BDR_GY_XL_7680HZ = 0xCU,
};

// ==== IF_CFG Enums ===========================================================

/** @brief SPI serial interface mode selection. */
enum lsm6dsv16bx_sim {
  /** @brief 4-wire interface. */
  LSM6DSV16BX_SIM_4WIRE = 0x0U,
  /** @brief 3-wire interface. */
  LSM6DSV16BX_SIM_3WIRE = 0x1U,
};

/** @brief Push-pull/open-drain selection on INT1 and INT2 pins. */
enum lsm6dsv16bx_pp_od {
  /** @brief Push-pull mode. */
  LSM6DSV16BX_PP_OD_PUSH_PULL = 0x0U,
  /** @brief Open-drain mode. */
  LSM6DSV16BX_PP_OD_OPEN_DRAIN = 0x1U,
};

/** @brief INT1/INT2 active level. */
enum lsm6dsv16bx_h_lactive {
  /** @brief Interrupt output pins active high. */
  LSM6DSV16BX_H_LACTIVE_HIGH = 0x0U,
  /** @brief Interrupt output pins active low. */
  LSM6DSV16BX_H_LACTIVE_LOW = 0x1U,
};

// ==== FIFO_CTRL4 Enums =======================================================

/** @brief FIFO Operating mode. */
enum lsm6dsv16bx_fifo_mode {
  /** @brief Disabled and flushed. */
  LSM6DSV16BX_FIFO_MODE_BYPASS = 0x0U,
  /** @brief FIFO enabled. Stop collection when FIFO full. */
  LSM6DSV16BX_FIFO_MODE_FIFO = 0x1U,
  /** @brief FIFO enabled. If the FIFO is full, new samples overwrite the older ones. */
  LSM6DSV16BX_FIFO_MODE_CONTINOUS = 0x6U,
};

/**
 * @brief Selects decimation for timestamp batching in FIFO.
 * Write rate is the maximum rate between the accelerometer and gyroscope BDR divided by decimation decoder.
 */
enum lsm6dsv16bx_dec_ts_batch {
  /** @brief Timestamp not batched in FIFO */
  LSM6DSV16BX_DEC_TS_BATCH_FALSE = 0x0U,
  /** @brief Decimation 1. Timestamp freq = max(BDR_XL[Hz],BDR_GY[Hz]) [Hz]; */
  LSM6DSV16BX_DEC_TS_BATCH_DEC1 = 0x1U,
  /** @brief Decimation 8. Timestamp freq = max(BDR_XL[Hz],BDR_GY[Hz])/8 [Hz]; */
  LSM6DSV16BX_DEC_TS_BATCH_DEC8 = 0x2U,
  /** @brief Decimation 32. Timestamp freq = max(BDR_XL[Hz],BDR_GY[Hz])/32 [Hz]) */
  LSM6DSV16BX_DEC_TS_BATCH_DEC32 = 0x3U,
};

// ==== CTRL1 Enums ============================================================

enum lsm6dsv16bx_odr_xl {
  /** @brief Power-down */
  LSM6DSV16BX_ODR_XL_POWER_DOWN = 0x0U,
  /** @brief 1.875 Hz (Available in low-power mode) */
  LSM6DSV16BX_ODR_XL_1HZ875 = 0x1U,
  /** @brief 7.5 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_7HZ5 = 0x2U,
  /** @brief 15 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_XL_15HZ = 0x3U,
  /** @brief 30 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_XL_30HZ = 0x4U,
  /** @brief 60 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_XL_60HZ = 0x5U,
  /** @brief 120 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_XL_120HZ = 0x6U,
  /** @brief 240 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_XL_240HZ = 0x7U,
  /** @brief 480 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_480HZ = 0x8U,
  /** @brief 960 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_960HZ = 0x9U,
  /** @brief 1.92 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_1920HZ = 0xAU,
  /** @brief 3.84 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_3840HZ = 0xBU,
  /** @brief 7.68 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_XL_7680HZ = 0xCU,
};

enum lsm6dsv16bx_op_mode_xl {
  /** @brief High-performance mode. */
  LSM6DSV16BX_OP_MODE_XL_HIGH_PERF = 0x0U,
  /** @brief High-performance mode + TDM. */
  LSM6DSV16BX_OP_MODE_XL_HIGH_PERF_TDM = 0x2U,
  /** @brief Low-power mode with 2-mean averaging. */
  LSM6DSV16BX_OP_MODE_XL_LOW_PWR_2MEAN = 0x4U,
  /** @brief Low-power mode with 4-mean averaging. */
  LSM6DSV16BX_OP_MODE_XL_LOW_PWR_4MEAN = 0x5U,
  /** @brief Low-power mode with 8-mean averaging. */
  LSM6DSV16BX_OP_MODE_XL_LOW_PWR_8MEAN = 0x6U,
};

// ==== CTRL2 Enums ============================================================

enum lsm6dsv16bx_odr_g {
  /** @brief Power-down */
  LSM6DSV16BX_ODR_G_POWER_DOWN = 0x0U,
  /** @brief 7.5 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_7HZ5 = 0x2U,
  /** @brief 15 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_G_15HZ = 0x3U,
  /** @brief 30 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_G_30HZ = 0x4U,
  /** @brief 60 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_G_60HZ = 0x5U,
  /** @brief 120 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_G_120HZ = 0x6U,
  /** @brief 240 Hz (Available in low-power, high-performance mode) */
  LSM6DSV16BX_ODR_G_240HZ = 0x7U,
  /** @brief 480 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_480HZ = 0x8U,
  /** @brief 960 Hz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_960HZ = 0x9U,
  /** @brief 1.92 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_1920HZ = 0xAU,
  /** @brief 3.84 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_3840HZ = 0xBU,
  /** @brief 7.68 kHz (Available in high-performance mode) */
  LSM6DSV16BX_ODR_G_7680HZ = 0xCU,
};

enum lsm6dsv16bx_op_mode_g {
  /** @brief High-performance mode. */
  LSM6DSV16BX_OP_MODE_G_HIGH_PERF = 0x0U,
  /** @brief Low-power mode. */
  LSM6DSV16BX_OP_MODE_G_LOW_PWR = 0x5U,
  /** @brief Sleep mode. */
  LSM6DSV16BX_OP_MODE_G_SLEEP = 0x4U,
};

// ==== CTRL4 Enums ============================================================

enum lsm6dsv16bx_drdy_pulsed {
  /** @brief DRDY pulse 75us long */
  LSM6DSV16BX_DRDY_PULSED_PULSED = 0x1U,
  /** @brief DRDY high until output register MSB read. */
  LSM6DSV16BX_DRDY_PULSED_LATCHED = 0x0U,
};

// ==== CTRL6 Enums ============================================================

/** @brief Gyroscope full-scale range. */
enum lsm6dsv16bx_fs_g {
  /** @brief ±125 dps */
  LSM6DSV16BX_FS_G_125DPS = 0x0U,
  /** @brief ±250 dps */
  LSM6DSV16BX_FS_G_250DPS = 0x1U,
  /** @brief ±500 dps */
  LSM6DSV16BX_FS_G_500DPS = 0x2U,
  /** @brief ±1000 dps */
  LSM6DSV16BX_FS_G_1000DPS = 0x3U,
  /** @brief ±2000 dps */
  LSM6DSV16BX_FS_G_2000DPS = 0x4U,
  /** @brief ±4000 dps */
  LSM6DSV16BX_FS_G_4000DPS = 0xCU,
};

/**
 * @brief Gyroscope LFP1 Bandwidth selection
 * Filter bandwith in Hz at given LPF1_G_BW settings / sample rates:
 * | **LPF1_G_BW** | **ODR=60Hz** | **ODR=120Hz** | **ODR=240Hz** | **ODR=480Hz** | **ODR=960Hz** | **ODR=1.9200kHz** | **ODR=3.8400kHz** | **ODR=7.6800kHz** |
 * |---------------|--------------|---------------|---------------|---------------|---------------|-------------------|-------------------|-------------------|
 * | 0             | N.A.         | N.A.          | N.A.          | 174           | 353           | 273               | 280               | 282               |
 * | 1             | N.A.         | N.A.          | N.A.          | 157           | 194           | 209               | 211               | 212               |
 * | 2             | N.A.         | N.A.          | N.A.          | 131           | 148           | 154               | 156               | 156               |
 * | 3             | N.A.         | N.A.          | N.A.          | 186           | 313           | 405               | 428               | 434               |
 * | 4             | N.A.         | N.A.          | 78            | 94            | 99            | 101               | 102               | 102               |
 * | 5             | N.A.         | 43            | 53            | 57            | 58            | 58                | 58                | 58                |
 * | 6             | 18.0         | 24.2          | 27.3          | 28.4          | 28.7          | 28.8              | N.A.              | N.A.              |
 * | 7             | 12.1         | 13.7          | 14.2          | 14.3          | 14.4          | 14.4              | N.A.              | N.A.              |
 */
enum lsm6dsv16bx_lpf1_g_bw {
  /** @brief LPF1 setting 0 */
  LSM6DSV16BX_LPF1_G_BW_0 = 0x0U,
  /** @brief LPF1 setting 1 */
  LSM6DSV16BX_LPF1_G_BW_1 = 0x1U,
  /** @brief LPF1 setting 2 */
  LSM6DSV16BX_LPF1_G_BW_2 = 0x2U,
  /** @brief LPF1 setting 3 */
  LSM6DSV16BX_LPF1_G_BW_3 = 0x3U,
  /** @brief LPF1 setting 4 */
  LSM6DSV16BX_LPF1_G_BW_4 = 0x4U,
  /** @brief LPF1 setting 5 */
  LSM6DSV16BX_LPF1_G_BW_5 = 0x5U,
  /** @brief LPF1 setting 6 */
  LSM6DSV16BX_LPF1_G_BW_6 = 0x6U,
  /** @brief LPF1 setting 7 */
  LSM6DSV16BX_LPF1_G_BW_7 = 0x7U,
};

// ==== CTRL7 Enums ============================================================

/** @brief QVAR Input Impedance */
enum lsm6dsv16bx_ah_qvar_c_zin {
  /** @brief 2.4GΩ */
  LSM6DSV16BX_AH_QVAR_C_ZIN_2400M = 0x0U,
  /** @brief 730MΩ; */
  LSM6DSV16BX_AH_QVAR_C_ZIN_730M = 0x1U,
  /** @brief 300MΩ; */
  LSM6DSV16BX_AH_QVAR_C_ZIN_300M = 0x2U,
  /** @brief 235MΩ */
  LSM6DSV16BX_AH_QVAR_C_ZIN_235M = 0x3U,
};

// ==== CTRL8 Enums ============================================================

/** @brief Accelerometer full-scale range. */
enum lsm6dsv16bx_fs_xl {
  /** @brief ±2 g */
  LSM6DSV16BX_FS_XL_2G = 0x0U,
  /** @brief ±4 g */
  LSM6DSV16BX_FS_XL_4G = 0x1U,
  /** @brief ±8 g */
  LSM6DSV16BX_FS_XL_8G = 0x2U,
  /** @brief ±16 g */
  LSM6DSV16BX_FS_XL_16G = 0x3U,
};

// ==== CTRL9 Enums ============================================================

/** @brief Weight with which the user offset is applied. */
enum lsm6dsv16bx_usr_off_w {
  /** @brief Offset has a weight of 2^-10g/LSB */
  LSM6DSV16BX_USR_OFF_W_2_NEG10 = 0x0U,
  /** @brief Offset has a weight of 2^-6g/LSB */
  LSM6DSV16BX_USR_OFF_W_2_NEG6 = 0x1U,
};

// ==== TDM_CFG0 Enums =========================================================

/** @brief Selection of TDM slot for transmission. */
enum lsm6dsv16bx_tdm_slot_sel {
  /** @brief Transmission during slot 1, 2, and 3. */
  LSM6DSV16BX_TDM_SLOT_SEL_SLOT123 = 0x0U,
  /** @brief Transmission during slot 4, 5, and 6. */
  LSM6DSV16BX_TDM_SLOT_SEL_SLOT456 = 0x1U,
};

/** @brief TDM BCLK sampling edge selection. */
enum lsm6dsv16bx_tdm_bclk_edge_sel {
  /** @brief Sampling of BCLK falling edge. */
  LSM6DSV16BX_TDM_BCLK_EDGE_SEL_RISING = 0x0U,
  /** @brief Sampling of BCLK rising edge. */
  LSM6DSV16BX_TDM_BCLK_EDGE_SEL_FALLING = 0x1U,
};

// ==== TDM_CFG1 Enums =========================================================

/** @brief Selects the order of transmission of the TDM axes. */
enum lsm6dsv16bx_tdm_axes_ord_sel {
  /** @brief Axes transmitted in Z-Y-X order. */
  LSM6DSV16BX_TDM_AXES_ORD_SEL_ZYX = 0x0U,
  /** @brief Axes transmitted in X-Z-Y order. */
  LSM6DSV16BX_TDM_AXES_ORD_SEL_XZY = 0x1U,
  /** @brief Axes transmitted in X-Y-Z order. */
  LSM6DSV16BX_TDM_AXES_ORD_SEL_XYZ = 0x2U,
};

// ==== TDM_CFG2 Enums =========================================================

/** @brief TDM channel accelerometer full-scale selection */
enum lsm6dsv16bx_tdm_fs_xl {
  /** @brief ±2 g */
  LSM6DSV16BX_TDM_FS_XL_2G = 0x0U,
  /** @brief ±4 g */
  LSM6DSV16BX_TDM_FS_XL_4G = 0x1U,
  /** @brief ±8 g */
  LSM6DSV16BX_TDM_FS_XL_8G = 0x2U,
};

// ==== FIFO_DATA_OUT_TAG Enums ================================================

enum lsm6dsv16bx_tag_sensor {
  LSM6DSV16BX_TAG_SENSOR_FIFO_EMPTY = 0x0U,
  LSM6DSV16BX_TAG_SENSOR_GY_NC = 0x1U,
  LSM6DSV16BX_TAG_SENSOR_XL_NC = 0x2U,
  LSM6DSV16BX_TAG_SENSOR_TEMPERATURE = 0x3U,
  LSM6DSV16BX_TAG_SENSOR_TIMESTAMP = 0x4U,
  LSM6DSV16BX_TAG_SENSOR_CFG_CHANGE = 0x5U,
  LSM6DSV16BX_TAG_SENSOR_XL_NC_T_2 = 0x6U,
  LSM6DSV16BX_TAG_SENSOR_XL_NC_T_1 = 0x7U,
  LSM6DSV16BX_TAG_SENSOR_XL_2XC = 0x8U,
  LSM6DSV16BX_TAG_SENSOR_XL_3XC = 0x9U,
  LSM6DSV16BX_TAG_SENSOR_GY_NC_T_2 = 0xAU,
  LSM6DSV16BX_TAG_SENSOR_GY_NC_T_1 = 0xBU,
  LSM6DSV16BX_TAG_SENSOR_GY_2XC = 0xCU,
  LSM6DSV16BX_TAG_SENSOR_GY_3XC = 0xDU,
  LSM6DSV16BX_TAG_SENSOR_STEP_COUNTER = 0x12U,
  LSM6DSV16BX_TAG_SENSOR_SFLP_GAME_ROTATION_VECTOR = 0x13U,
  LSM6DSV16BX_TAG_SENSOR_SFLP_GYROSCOPE_BIAS = 0x16U,
  LSM6DSV16BX_TAG_SENSOR_SFLP_GRAVITY_VECTOR = 0x17U,
  LSM6DSV16BX_TAG_SENSOR_MLC_RESULT = 0x1AU,
  LSM6DSV16BX_TAG_SENSOR_MLC_FILTER = 0x1BU,
  LSM6DSV16BX_TAG_SENSOR_MLC_FEATURE = 0x1CU,
  LSM6DSV16BX_TAG_SENSOR_XL_DUAL_CORE = 0x1DU,
  LSM6DSV16BX_TAG_SENSOR_AH_QVAR = 0x1FU,
};

#endif /* LSM6DSV16BX_ENUMS_H_ */
