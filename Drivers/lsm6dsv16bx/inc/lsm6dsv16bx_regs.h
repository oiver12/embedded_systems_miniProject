/*!
 * \file lsm6dsv16bx_regs.h
 * \brief LSM6DSV16BX Registers.
 * \note Do not edit: Generated using Reginald.
 */

#ifndef LSM6DSV16BX_REGS_H_
#define LSM6DSV16BX_REGS_H_

#include "lsm6dsv16bx_enums.h"
#include <stdint.h>

// ==== Register Addresses =====================================================
#define LSM6DSV16BX_REG_FUNC_CFG_ACCESS          (0x1U)  //!< FUNC_CFG_ACCESS Address
#define LSM6DSV16BX_REG_PIN_CTRL                 (0x2U)  //!< PIN_CTRL Address
#define LSM6DSV16BX_REG_IF_CFG                   (0x3U)  //!< IF_CFG Address
#define LSM6DSV16BX_REG_FIFO_CTRL1               (0x7U)  //!< FIFO_CTRL1 Address
#define LSM6DSV16BX_REG_FIFO_CTRL2               (0x8U)  //!< FIFO_CTRL2 Address
#define LSM6DSV16BX_REG_FIFO_CTRL3               (0x9U)  //!< FIFO_CTRL3 Address
#define LSM6DSV16BX_REG_FIFO_CTRL4               (0xAU)  //!< FIFO_CTRL4 Address`
#define LSM6DSV16BX_REG_COUNTER_BDR_REG1         (0xBU)  //!< COUNTER_BDR_REG1 Address
#define LSM6DSV16BX_REG_COUNTER_BDR_REG2         (0xCU)  //!< COUNTER_BDR_REG2 Address
#define LSM6DSV16BX_REG_INT1_CTRL                (0xDU)  //!< INT1_CTRL Address
#define LSM6DSV16BX_REG_INT2_CTRL                (0xEU)  //!< INT2_CTRL Address
#define LSM6DSV16BX_REG_WHO_AM_I                 (0xFU)  //!< WHO_AM_I Address
#define LSM6DSV16BX_REG_CTRL1                    (0x10U) //!< CTRL1 Address
#define LSM6DSV16BX_REG_CTRL2                    (0x11U) //!< CTRL2 Address
#define LSM6DSV16BX_REG_CTRL3                    (0x12U) //!< CTRL3 Address
#define LSM6DSV16BX_REG_CTRL4                    (0x13U) //!< CTRL4 Address
#define LSM6DSV16BX_REG_CTRL5                    (0x14U) //!< CTRL5 Address
#define LSM6DSV16BX_REG_CTRL6                    (0x15U) //!< CTRL6 Address
#define LSM6DSV16BX_REG_CTRL7                    (0x16U) //!< CTRL7 Address
#define LSM6DSV16BX_REG_CTRL8                    (0x17U) //!< CTRL8 Address
#define LSM6DSV16BX_REG_CTRL9                    (0x18U) //!< CTRL9 Address
#define LSM6DSV16BX_REG_CTRL10                   (0x19U) //!< CTRL10 Address
#define LSM6DSV16BX_REG_CTRL_STATUS              (0x1AU) //!< CTRL_STATUS Address
#define LSM6DSV16BX_REG_FIFO_STATUS1             (0x1BU) //!< FIFO_STATUS1 Address
#define LSM6DSV16BX_REG_FIFO_STATUS2             (0x1CU) //!< FIFO_STATUS2 Address
#define LSM6DSV16BX_REG_ALL_INT_SRC              (0x1DU) //!< ALL_INT_SRC Address
#define LSM6DSV16BX_REG_STATUS_REG               (0x1EU) //!< STATUS_REG Address
#define LSM6DSV16BX_REG_OUT_TEMP_L               (0x20U) //!< OUT_TEMP_L Address
#define LSM6DSV16BX_REG_OUT_TEMP_H               (0x21U) //!< OUT_TEMP_H Address
#define LSM6DSV16BX_REG_OUTX_L_G                 (0x22U) //!< OUTX_L_G Address
#define LSM6DSV16BX_REG_OUTX_H_G                 (0x23U) //!< OUTX_H_G Address
#define LSM6DSV16BX_REG_OUTY_L_G                 (0x24U) //!< OUTY_L_G Address
#define LSM6DSV16BX_REG_OUTY_H_G                 (0x25U) //!< OUTY_H_G Address
#define LSM6DSV16BX_REG_OUTZ_L_G                 (0x26U) //!< OUTZ_L_G Address
#define LSM6DSV16BX_REG_OUTZ_H_G                 (0x27U) //!< OUTZ_H_G Address
#define LSM6DSV16BX_REG_OUTZ_L_A                 (0x28U) //!< OUTZ_L_A Address
#define LSM6DSV16BX_REG_OUTZ_H_A                 (0x29U) //!< OUTZ_H_A Address
#define LSM6DSV16BX_REG_OUTY_L_A                 (0x2AU) //!< OUTY_L_A Address
#define LSM6DSV16BX_REG_OUTY_H_A                 (0x2BU) //!< OUTY_H_A Address
#define LSM6DSV16BX_REG_OUTX_L_A                 (0x2CU) //!< OUTX_L_A Address
#define LSM6DSV16BX_REG_OUTX_H_A                 (0x2DU) //!< OUTX_H_A Address
#define LSM6DSV16BX_REG_UI_OUTZ_L_A_OIS_DUALC    (0x34U) //!< UI_OUTZ_L_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_UI_OUTZ_H_A_OIS_DUALC    (0x35U) //!< UI_OUTZ_H_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_UI_OUTY_L_A_OIS_DUALC    (0x36U) //!< UI_OUTY_L_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_UI_OUTY_H_A_OIS_DUALC    (0x37U) //!< UI_OUTY_H_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_UI_OUTX_L_A_OIS_DUALC    (0x38U) //!< UI_OUTX_L_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_UI_OUTX_H_A_OIS_DUALC    (0x39U) //!< UI_OUTX_H_A_OIS_DUALC Address
#define LSM6DSV16BX_REG_AH_QVAR_OUT_L            (0x3AU) //!< AH_QVAR_OUT_L Address
#define LSM6DSV16BX_REG_AH_QVAR_OUT_H            (0x3BU) //!< AH_QVAR_OUT_H Address
#define LSM6DSV16BX_REG_TIMESTAMP0               (0x40U) //!< TIMESTAMP0 Address
#define LSM6DSV16BX_REG_TIMESTAMP1               (0x41U) //!< TIMESTAMP1 Address
#define LSM6DSV16BX_REG_TIMESTAMP2               (0x42U) //!< TIMESTAMP2 Address
#define LSM6DSV16BX_REG_TIMESTAMP3               (0x43U) //!< TIMESTAMP3 Address
#define LSM6DSV16BX_REG_WAKE_UP_SRC              (0x45U) //!< WAKE_UP_SRC Address
#define LSM6DSV16BX_REG_TAP_SRC                  (0x46U) //!< TAP_SRC Address
#define LSM6DSV16BX_REG_D6D_SRC                  (0x47U) //!< D6D_SRC Address
#define LSM6DSV16BX_REG_EMB_FUNC_STATUS_MAINPAGE (0x49U) //!< EMB_FUNC_STATUS_MAINPAGE Address
#define LSM6DSV16BX_REG_FSM_STATUS_MAINPAGE      (0x4AU) //!< FSM_STATUS_MAINPAGE Address
#define LSM6DSV16BX_REG_MLC_STATUS_MAINPAGE      (0x4BU) //!< MLC_STATUS_MAINPAGE Address
#define LSM6DSV16BX_REG_INTERNAL_FREQ_FINE       (0x4FU) //!< INTERNAL_FREQ_FINE Address
#define LSM6DSV16BX_REG_FUNC_EN                  (0x50U) //!< FUNC_EN Address
#define LSM6DSV16BX_REG_INACTIVITY_DUR           (0x54U) //!< INACTIVITY_DUR Address
#define LSM6DSV16BX_REG_INACTIVITY_THS           (0x55U) //!< INACTIVITY_THS Address
#define LSM6DSV16BX_REG_TAP_CFG0                 (0x56U) //!< TAP_CFG0 Address
#define LSM6DSV16BX_REG_TAP_CFG1                 (0x57U) //!< TAP_CFG1 Address
#define LSM6DSV16BX_REG_TAP_CFG2                 (0x58U) //!< TAP_CFG2 Address
#define LSM6DSV16BX_REG_TAP_THS_6D               (0x59U) //!< TAP_THS_6D Address
#define LSM6DSV16BX_REG_TAP_DUR                  (0x5AU) //!< TAP_DUR Address
#define LSM6DSV16BX_REG_WAKE_UP_THS              (0x5BU) //!< WAKE_UP_THS Address
#define LSM6DSV16BX_REG_WAKE_UP_DUR              (0x5CU) //!< WAKE_UP_DUR Address
#define LSM6DSV16BX_REG_FREE_FALL                (0x5DU) //!< FREE_FALL Address
#define LSM6DSV16BX_REG_MD1_CFG                  (0x5EU) //!< MD1_CFG Address
#define LSM6DSV16BX_REG_MD2_CFG                  (0x5FU) //!< MD2_CFG Address
#define LSM6DSV16BX_REG_EMB_FUNC_CFG             (0x63U) //!< EMB_FUNC_CFG Address
#define LSM6DSV16BX_REG_TDM_CFG0                 (0x6CU) //!< TDM_CFG0 Address
#define LSM6DSV16BX_REG_TDM_CFG1                 (0x6DU) //!< TDM_CFG1 Address
#define LSM6DSV16BX_REG_TDM_CFG2                 (0x6EU) //!< TDM_CFG2 Address
#define LSM6DSV16BX_REG_Z_OFS_USR                (0x73U) //!< Z_OFS_USR Address
#define LSM6DSV16BX_REG_Y_OFS_USR                (0x74U) //!< Y_OFS_USR Address
#define LSM6DSV16BX_REG_X_OFS_USR                (0x75U) //!< X_OFS_USR Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG        (0x78U) //!< FIFO_DATA_OUT_TAG Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_0     (0x79U) //!< FIFO_DATA_OUT_BYTE_0 Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_1     (0x7AU) //!< FIFO_DATA_OUT_BYTE_1 Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_2     (0x7BU) //!< FIFO_DATA_OUT_BYTE_2 Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_3     (0x7CU) //!< FIFO_DATA_OUT_BYTE_3 Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_4     (0x7DU) //!< FIFO_DATA_OUT_BYTE_4 Address
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_BYTE_5     (0x7EU) //!< FIFO_DATA_OUT_BYTE_5 Address

// ==== FUNC_CFG_ACCESS ========================================================

#define LSM6DSV16BX_REG_FUNC_CFG_ACCESS__RESETVAL (0x0U) //!< FUNC_CFG_ACCESS Reset Value

#define LSM6DSV16BX_REG_FUNC_CFG_ACCESS__ALWAYSWRITE_MASK (0x73U) //!< FUNC_CFG_ACCESS Always Write Mask
#define LSM6DSV16BX_REG_FUNC_CFG_ACCESS__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_CFG_ACCESS Always Write Value

/**
 * @brief FUNC_CFG_ACCESS Register Struct
 * Address: 0x1.
 * Use \ref LSM6DSV16BX_FUNC_CFG_ACCESS_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_func_cfg_access {
  uint8_t sw_por : 1;
  uint8_t fsm_wr_ctrl_en : 1;
  uint8_t emb_func_reg_access : 1;
};

// ==== PIN_CTRL ===============================================================

#define LSM6DSV16BX_REG_PIN_CTRL__RESETVAL (0x23U) //!< PIN_CTRL Reset Value

#define LSM6DSV16BX_REG_PIN_CTRL__ALWAYSWRITE_MASK (0x1FU) //!< PIN_CTRL Always Write Mask
#define LSM6DSV16BX_REG_PIN_CTRL__ALWAYSWRITE_VAL  (0x3U)  //!< PIN_CTRL Always Write Value

/**
 * @brief PIN_CTRL Register Struct
 * Address: 0x2.
 * Use \ref LSM6DSV16BX_PIN_CTRL_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_pin_ctrl {
  uint8_t ibhr_por_en : 1;
  uint8_t sdo_pu_en : 1;
  uint8_t tdm_wclk_pu_dis : 1;
};

// ==== IF_CFG =================================================================

#define LSM6DSV16BX_REG_IF_CFG__RESETVAL (0x0U) //!< IF_CFG Reset Value

#define LSM6DSV16BX_REG_IF_CFG__ALWAYSWRITE_MASK (0x2U) //!< IF_CFG Always Write Mask
#define LSM6DSV16BX_REG_IF_CFG__ALWAYSWRITE_VAL  (0x0U) //!< IF_CFG Always Write Value

/**
 * @brief IF_CFG Register Struct
 * Address: 0x3.
 * Use \ref LSM6DSV16BX_IF_CFG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_if_cfg {
  uint8_t i2c_i3c_disable : 1;
  /** @brief SPI serial interface mode selection. */
  enum lsm6dsv16bx_sim sim : 1;
  /** @brief Push-pull/open-drain selection on INT1 and INT2 pins. */
  enum lsm6dsv16bx_pp_od pp_od : 1;
  /** @brief INT1/INT2 active level. */
  enum lsm6dsv16bx_h_lactive h_lactive : 1;
  uint8_t asf_ctrl : 1;
  uint8_t tdm_out_pu_en : 1;
  uint8_t sda_pu_en : 1;
};

// ==== FIFO_CTRL1 =============================================================

#define LSM6DSV16BX_REG_FIFO_CTRL1__RESETVAL (0x0U) //!< FIFO_CTRL1 Reset Value

/**
 * @brief FIFO_CTRL1 Register Struct
 * Address: 0x7.
 * Use \ref LSM6DSV16BX_FIFO_CTRL1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_ctrl1 {
  uint8_t wtm : 8;
};

// ==== FIFO_CTRL2 =============================================================

#define LSM6DSV16BX_REG_FIFO_CTRL2__RESETVAL (0x0U) //!< FIFO_CTRL2 Reset Value

#define LSM6DSV16BX_REG_FIFO_CTRL2__ALWAYSWRITE_MASK (0x28U) //!< FIFO_CTRL2 Always Write Mask
#define LSM6DSV16BX_REG_FIFO_CTRL2__ALWAYSWRITE_VAL  (0x0U)  //!< FIFO_CTRL2 Always Write Value

/**
 * @brief FIFO_CTRL2 Register Struct
 * Address: 0x8.
 * Use \ref LSM6DSV16BX_FIFO_CTRL2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_ctrl2 {
  uint8_t xl_dualc_batch_from_fsm : 1;
  uint8_t uncompr_rate : 2;
  uint8_t odr_chg_en : 1;
  uint8_t fifo_compr_rt_en : 1;
  uint8_t stop_on_wtm : 1;
};

// ==== FIFO_CTRL3 =============================================================

#define LSM6DSV16BX_REG_FIFO_CTRL3__RESETVAL (0x0U) //!< FIFO_CTRL3 Reset Value

/**
 * @brief FIFO_CTRL3 Register Struct
 * Address: 0x9.
 * Use \ref LSM6DSV16BX_FIFO_CTRL3_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_ctrl3 {
  enum lsm6dsv16bx_bdr_gy_xl bdr_xl : 4;
  enum lsm6dsv16bx_bdr_gy_xl bdr_gy : 4;
};

// ==== FIFO_CTRL4 =============================================================

#define LSM6DSV16BX_REG_FIFO_CTRL4__RESETVAL (0x0U) //!< FIFO_CTRL4 Reset Value

#define LSM6DSV16BX_REG_FIFO_CTRL4__ALWAYSWRITE_MASK (0x8U) //!< FIFO_CTRL4 Always Write Mask
#define LSM6DSV16BX_REG_FIFO_CTRL4__ALWAYSWRITE_VAL  (0x0U) //!< FIFO_CTRL4 Always Write Value

/**
 * @brief FIFO_CTRL4 Register Struct
 * Address: 0xA.
 * Use \ref LSM6DSV16BX_FIFO_CTRL4_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_ctrl4 {
  /** @brief FIFO Operating mode. */
  enum lsm6dsv16bx_fifo_mode fifo_mode : 3;
  uint8_t odr_t_batch : 2;
  /**
   * @brief Selects decimation for timestamp batching in FIFO.
   * Write rate is the maximum rate between the accelerometer and gyroscope BDR divided by decimation decoder.
   */
  enum lsm6dsv16bx_dec_ts_batch dec_ts_batch : 2;
};

// ==== COUNTER_BDR_REG1 =======================================================

#define LSM6DSV16BX_REG_COUNTER_BDR_REG1__RESETVAL (0x0U) //!< COUNTER_BDR_REG1 Reset Value

#define LSM6DSV16BX_REG_COUNTER_BDR_REG1__ALWAYSWRITE_MASK (0x98U) //!< COUNTER_BDR_REG1 Always Write Mask
#define LSM6DSV16BX_REG_COUNTER_BDR_REG1__ALWAYSWRITE_VAL  (0x0U)  //!< COUNTER_BDR_REG1 Always Write Value

/**
 * @brief COUNTER_BDR_REG1 Register Struct
 * Address: 0xB.
 * Use \ref LSM6DSV16BX_COUNTER_BDR_REG1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_counter_bdr_reg1 {
  uint8_t cnt_bdr_th : 2;
  uint8_t ah_qvar_batch_en : 1;
  uint8_t trig_counter_bdr : 2;
};

// ==== COUNTER_BDR_REG2 =======================================================

#define LSM6DSV16BX_REG_COUNTER_BDR_REG2__RESETVAL (0x0U) //!< COUNTER_BDR_REG2 Reset Value

/**
 * @brief COUNTER_BDR_REG2 Register Struct
 * Address: 0xC.
 * Use \ref LSM6DSV16BX_COUNTER_BDR_REG2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_counter_bdr_reg2 {
  uint8_t cnt_bdr_th : 8;
};

// ==== INT1_CTRL ==============================================================

#define LSM6DSV16BX_REG_INT1_CTRL__RESETVAL (0x0U) //!< INT1_CTRL Reset Value

#define LSM6DSV16BX_REG_INT1_CTRL__ALWAYSWRITE_MASK (0x84U) //!< INT1_CTRL Always Write Mask
#define LSM6DSV16BX_REG_INT1_CTRL__ALWAYSWRITE_VAL  (0x0U)  //!< INT1_CTRL Always Write Value

/**
 * @brief INT1_CTRL Register Struct
 * Address: 0xD.
 * Use \ref LSM6DSV16BX_INT1_CTRL_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_int1_ctrl {
  uint8_t int1_drdy_xl : 1;
  uint8_t int1_drdy_g : 1;
  uint8_t int1_fifo_th : 1;
  uint8_t int1_fifo_ovr : 1;
  uint8_t int1_fifo_full : 1;
  uint8_t int1_cnt_bdr : 1;
};

// ==== INT2_CTRL ==============================================================

#define LSM6DSV16BX_REG_INT2_CTRL__RESETVAL (0x0U) //!< INT2_CTRL Reset Value

#define LSM6DSV16BX_REG_INT2_CTRL__ALWAYSWRITE_MASK (0x4U) //!< INT2_CTRL Always Write Mask
#define LSM6DSV16BX_REG_INT2_CTRL__ALWAYSWRITE_VAL  (0x0U) //!< INT2_CTRL Always Write Value

/**
 * @brief INT2_CTRL Register Struct
 * Address: 0xE.
 * Use \ref LSM6DSV16BX_INT2_CTRL_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_int2_ctrl {
  uint8_t int2_drdy_xl : 1;
  uint8_t int2_drdy_g : 1;
  uint8_t int2_fifo_th : 1;
  uint8_t int2_fifo_ovr : 1;
  uint8_t int2_fifo_full : 1;
  uint8_t int2_cnt_bdr : 1;
  uint8_t int2_emb_func_endop : 1;
};

// ==== WHO_AM_I ===============================================================

#define LSM6DSV16BX_REG_WHO_AM_I__RESETVAL (0x71U) //!< WHO_AM_I Reset Value

/**
 * @brief WHO_AM_I Register Struct
 * Address: 0xF.
 * Use \ref LSM6DSV16BX_WHO_AM_I_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_who_am_i {
  uint8_t id : 8;
};

// ==== CTRL1 ==================================================================

#define LSM6DSV16BX_REG_CTRL1__RESETVAL (0x0U) //!< CTRL1 Reset Value

#define LSM6DSV16BX_REG_CTRL1__ALWAYSWRITE_MASK (0x80U) //!< CTRL1 Always Write Mask
#define LSM6DSV16BX_REG_CTRL1__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL1 Always Write Value

/**
 * @brief CTRL1 Register Struct
 * Address: 0x10.
 * Use \ref LSM6DSV16BX_CTRL1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl1 {
  enum lsm6dsv16bx_odr_xl odr_xl : 4;
  enum lsm6dsv16bx_op_mode_xl op_mode_xl : 3;
};

// ==== CTRL2 ==================================================================

#define LSM6DSV16BX_REG_CTRL2__RESETVAL (0x0U) //!< CTRL2 Reset Value

#define LSM6DSV16BX_REG_CTRL2__ALWAYSWRITE_MASK (0x80U) //!< CTRL2 Always Write Mask
#define LSM6DSV16BX_REG_CTRL2__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL2 Always Write Value

/**
 * @brief CTRL2 Register Struct
 * Address: 0x11.
 * Use \ref LSM6DSV16BX_CTRL2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl2 {
  enum lsm6dsv16bx_odr_g odr_g : 4;
  enum lsm6dsv16bx_op_mode_g op_mode_g : 3;
};

// ==== CTRL3 ==================================================================

#define LSM6DSV16BX_REG_CTRL3__RESETVAL (0x44U) //!< CTRL3 Reset Value

#define LSM6DSV16BX_REG_CTRL3__ALWAYSWRITE_MASK (0x3AU) //!< CTRL3 Always Write Mask
#define LSM6DSV16BX_REG_CTRL3__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL3 Always Write Value

/**
 * @brief CTRL3 Register Struct
 * Address: 0x12.
 * Use \ref LSM6DSV16BX_CTRL3_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl3 {
  uint8_t sw_reset : 1;
  uint8_t if_inc : 1;
  uint8_t bdu : 1;
  uint8_t boot : 1;
};

// ==== CTRL4 ==================================================================

#define LSM6DSV16BX_REG_CTRL4__RESETVAL (0x0U) //!< CTRL4 Reset Value

#define LSM6DSV16BX_REG_CTRL4__ALWAYSWRITE_MASK (0xE1U) //!< CTRL4 Always Write Mask
#define LSM6DSV16BX_REG_CTRL4__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL4 Always Write Value

/**
 * @brief CTRL4 Register Struct
 * Address: 0x13.
 * Use \ref LSM6DSV16BX_CTRL4_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl4 {
  enum lsm6dsv16bx_drdy_pulsed drdy_pulsed : 1;
  uint8_t int2_drdy_temp : 1;
  uint8_t drdy_mask : 1;
  uint8_t int2_on_int1 : 1;
};

// ==== CTRL5 ==================================================================

#define LSM6DSV16BX_REG_CTRL5__RESETVAL (0x0U) //!< CTRL5 Reset Value

#define LSM6DSV16BX_REG_CTRL5__ALWAYSWRITE_MASK (0xF8U) //!< CTRL5 Always Write Mask
#define LSM6DSV16BX_REG_CTRL5__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL5 Always Write Value

/**
 * @brief CTRL5 Register Struct
 * Address: 0x14.
 * Use \ref LSM6DSV16BX_CTRL5_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl5 {
  uint8_t int_en_i3c : 1;
  uint8_t bus_act_sel : 2;
};

// ==== CTRL6 ==================================================================

#define LSM6DSV16BX_REG_CTRL6__RESETVAL (0x0U) //!< CTRL6 Reset Value

#define LSM6DSV16BX_REG_CTRL6__ALWAYSWRITE_MASK (0x80U) //!< CTRL6 Always Write Mask
#define LSM6DSV16BX_REG_CTRL6__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL6 Always Write Value

/**
 * @brief CTRL6 Register Struct
 * Address: 0x15.
 * Use \ref LSM6DSV16BX_CTRL6_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl6 {
  /** @brief Gyroscope full-scale range. */
  enum lsm6dsv16bx_fs_g fs_g : 4;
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
  enum lsm6dsv16bx_lpf1_g_bw lpf1_g_bw : 3;
};

// ==== CTRL7 ==================================================================

#define LSM6DSV16BX_REG_CTRL7__RESETVAL (0x0U) //!< CTRL7 Reset Value

#define LSM6DSV16BX_REG_CTRL7__ALWAYSWRITE_MASK (0x2U) //!< CTRL7 Always Write Mask
#define LSM6DSV16BX_REG_CTRL7__ALWAYSWRITE_VAL  (0x0U) //!< CTRL7 Always Write Value

/**
 * @brief CTRL7 Register Struct
 * Address: 0x16.
 * Use \ref LSM6DSV16BX_CTRL7_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl7 {
  uint8_t lpf1_g_en : 1;
  uint8_t ah_qvar2_en : 1;
  uint8_t ah_qvar1_en : 1;
  /** @brief QVAR Input Impedance */
  enum lsm6dsv16bx_ah_qvar_c_zin ah_qvar_c_zin : 2;
  uint8_t int2_drdy_ah_qvar : 1;
  uint8_t ah_qvar_en : 1;
};

// ==== CTRL8 ==================================================================

#define LSM6DSV16BX_REG_CTRL8__RESETVAL (0x0U) //!< CTRL8 Reset Value

#define LSM6DSV16BX_REG_CTRL8__ALWAYSWRITE_MASK (0x4U) //!< CTRL8 Always Write Mask
#define LSM6DSV16BX_REG_CTRL8__ALWAYSWRITE_VAL  (0x0U) //!< CTRL8 Always Write Value

/**
 * @brief CTRL8 Register Struct
 * Address: 0x17.
 * Use \ref LSM6DSV16BX_CTRL8_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl8 {
  /** @brief Accelerometer full-scale range. */
  enum lsm6dsv16bx_fs_xl fs_xl : 2;
  uint8_t xl_dualc_en : 1;
  uint8_t ah_qvar_hpf : 1;
  uint8_t hp_lpf2_xl_bw : 3;
};

// ==== CTRL9 ==================================================================

#define LSM6DSV16BX_REG_CTRL9__RESETVAL (0x0U) //!< CTRL9 Reset Value

#define LSM6DSV16BX_REG_CTRL9__ALWAYSWRITE_MASK (0x4U) //!< CTRL9 Always Write Mask
#define LSM6DSV16BX_REG_CTRL9__ALWAYSWRITE_VAL  (0x0U) //!< CTRL9 Always Write Value

/**
 * @brief CTRL9 Register Struct
 * Address: 0x18.
 * Use \ref LSM6DSV16BX_CTRL9_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl9 {
  uint8_t usr_off_on_out : 1;
  /** @brief Weight with which the user offset is applied. */
  enum lsm6dsv16bx_usr_off_w usr_off_w : 1;
  uint8_t lpf2_xl_en : 1;
  uint8_t hp_slope_xl_en : 1;
  uint8_t xl_fastsettl_mode : 1;
  uint8_t hp_ref_mode_xl : 1;
  uint8_t ah_qvar_lpf : 1;
};

// ==== CTRL10 =================================================================

#define LSM6DSV16BX_REG_CTRL10__RESETVAL (0x0U) //!< CTRL10 Reset Value

#define LSM6DSV16BX_REG_CTRL10__ALWAYSWRITE_MASK (0x80U) //!< CTRL10 Always Write Mask
#define LSM6DSV16BX_REG_CTRL10__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL10 Always Write Value

/**
 * @brief CTRL10 Register Struct
 * Address: 0x19.
 * Use \ref LSM6DSV16BX_CTRL10_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl10 {
  uint8_t st_xl : 2;
  uint8_t st_g : 2;
  uint8_t xl_st_offset : 1;
  uint8_t ah_qvar_sw : 1;
  uint8_t emb_func_debug : 1;
};

// ==== CTRL_STATUS ============================================================

#define LSM6DSV16BX_REG_CTRL_STATUS__ALWAYSWRITE_MASK (0xFBU) //!< CTRL_STATUS Always Write Mask
#define LSM6DSV16BX_REG_CTRL_STATUS__ALWAYSWRITE_VAL  (0x0U)  //!< CTRL_STATUS Always Write Value

/**
 * @brief CTRL_STATUS Register Struct
 * Address: 0x1A.
 * Use \ref LSM6DSV16BX_CTRL_STATUS_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ctrl_status {
  uint8_t fsm_wr_ctrl_status : 1;
};

// ==== FIFO_STATUS1 ===========================================================

/**
 * @brief FIFO_STATUS1 Register Struct
 * Address: 0x1B.
 * Use \ref LSM6DSV16BX_FIFO_STATUS1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_status1 {
  uint8_t diff_fifo : 8;
};

// ==== FIFO_STATUS2 ===========================================================

#define LSM6DSV16BX_REG_FIFO_STATUS2__ALWAYSWRITE_MASK (0x6U) //!< FIFO_STATUS2 Always Write Mask
#define LSM6DSV16BX_REG_FIFO_STATUS2__ALWAYSWRITE_VAL  (0x0U) //!< FIFO_STATUS2 Always Write Value

/**
 * @brief FIFO_STATUS2 Register Struct
 * Address: 0x1C.
 * Use \ref LSM6DSV16BX_FIFO_STATUS2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_status2 {
  uint8_t diff_fifo : 1;
  uint8_t fifo_ovr_latched : 1;
  uint8_t counter_bdr_ia : 1;
  uint8_t fifo_full_ia : 1;
  uint8_t fifo_ovr_ia : 1;
  uint8_t fifo_wtm_ia : 1;
};

// ==== ALL_INT_SRC ============================================================

#define LSM6DSV16BX_REG_ALL_INT_SRC__ALWAYSWRITE_MASK (0x48U) //!< ALL_INT_SRC Always Write Mask
#define LSM6DSV16BX_REG_ALL_INT_SRC__ALWAYSWRITE_VAL  (0x0U)  //!< ALL_INT_SRC Always Write Value

/**
 * @brief ALL_INT_SRC Register Struct
 * Address: 0x1D.
 * Use \ref LSM6DSV16BX_ALL_INT_SRC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_all_int_src {
  uint8_t ff_ia : 1;
  uint8_t wu_ia : 1;
  uint8_t tap_ia : 1;
  uint8_t d6d_ia : 1;
  uint8_t sleep_change_ia : 1;
  uint8_t emb_func_ia : 1;
};

// ==== STATUS_REG =============================================================

#define LSM6DSV16BX_REG_STATUS_REG__ALWAYSWRITE_MASK (0x70U) //!< STATUS_REG Always Write Mask
#define LSM6DSV16BX_REG_STATUS_REG__ALWAYSWRITE_VAL  (0x0U)  //!< STATUS_REG Always Write Value

/**
 * @brief STATUS_REG Register Struct
 * Address: 0x1E.
 * Use \ref LSM6DSV16BX_STATUS_REG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_status_reg {
  uint8_t xlda : 1;
  uint8_t gda : 1;
  uint8_t tda : 1;
  uint8_t ah_qvarda : 1;
  uint8_t timestamp_endcount : 1;
};

// ==== OUT_TEMP_L =============================================================

/**
 * @brief OUT_TEMP_L Register Struct
 * Address: 0x20.
 * Use \ref LSM6DSV16BX_OUT_TEMP_L_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_out_temp_l {
  uint8_t temp : 8;
};

// ==== OUT_TEMP_H =============================================================

/**
 * @brief OUT_TEMP_H Register Struct
 * Address: 0x21.
 * Use \ref LSM6DSV16BX_OUT_TEMP_H_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_out_temp_h {
  uint8_t temp : 8;
};

// ==== OUTX_L_G ===============================================================

/**
 * @brief OUTX_L_G Register Struct
 * Address: 0x22.
 * Use \ref LSM6DSV16BX_OUTX_L_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outx_l_g {
  uint8_t outx_g : 8;
};

// ==== OUTX_H_G ===============================================================

/**
 * @brief OUTX_H_G Register Struct
 * Address: 0x23.
 * Use \ref LSM6DSV16BX_OUTX_H_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outx_h_g {
  uint8_t outx_g : 8;
};

// ==== OUTY_L_G ===============================================================

/**
 * @brief OUTY_L_G Register Struct
 * Address: 0x24.
 * Use \ref LSM6DSV16BX_OUTY_L_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outy_l_g {
  uint8_t outy_g : 8;
};

// ==== OUTY_H_G ===============================================================

/**
 * @brief OUTY_H_G Register Struct
 * Address: 0x25.
 * Use \ref LSM6DSV16BX_OUTY_H_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outy_h_g {
  uint8_t outy_g : 8;
};

// ==== OUTZ_L_G ===============================================================

/**
 * @brief OUTZ_L_G Register Struct
 * Address: 0x26.
 * Use \ref LSM6DSV16BX_OUTZ_L_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outz_l_g {
  uint8_t outz_g : 8;
};

// ==== OUTZ_H_G ===============================================================

/**
 * @brief OUTZ_H_G Register Struct
 * Address: 0x27.
 * Use \ref LSM6DSV16BX_OUTZ_H_G_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outz_h_g {
  uint8_t outz_g : 8;
};

// ==== OUTZ_L_A ===============================================================

/**
 * @brief OUTZ_L_A Register Struct
 * Address: 0x28.
 * Use \ref LSM6DSV16BX_OUTZ_L_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outz_l_a {
  uint8_t outz_a : 8;
};

// ==== OUTZ_H_A ===============================================================

/**
 * @brief OUTZ_H_A Register Struct
 * Address: 0x29.
 * Use \ref LSM6DSV16BX_OUTZ_H_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outz_h_a {
  uint8_t outz_a : 8;
};

// ==== OUTY_L_A ===============================================================

/**
 * @brief OUTY_L_A Register Struct
 * Address: 0x2A.
 * Use \ref LSM6DSV16BX_OUTY_L_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outy_l_a {
  uint8_t outy_a : 8;
};

// ==== OUTY_H_A ===============================================================

/**
 * @brief OUTY_H_A Register Struct
 * Address: 0x2B.
 * Use \ref LSM6DSV16BX_OUTY_H_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outy_h_a {
  uint8_t outy_a : 8;
};

// ==== OUTX_L_A ===============================================================

/**
 * @brief OUTX_L_A Register Struct
 * Address: 0x2C.
 * Use \ref LSM6DSV16BX_OUTX_L_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outx_l_a {
  uint8_t outx_a : 8;
};

// ==== OUTX_H_A ===============================================================

/**
 * @brief OUTX_H_A Register Struct
 * Address: 0x2D.
 * Use \ref LSM6DSV16BX_OUTX_H_A_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_outx_h_a {
  uint8_t outx_a : 8;
};

// ==== UI_OUTZ_L_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTZ_L_A_OIS_DUALC Register Struct
 * Address: 0x34.
 * Use \ref LSM6DSV16BX_UI_OUTZ_L_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc {
  uint8_t ui_outz_a_ois_dualc : 8;
};

// ==== UI_OUTZ_H_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTZ_H_A_OIS_DUALC Register Struct
 * Address: 0x35.
 * Use \ref LSM6DSV16BX_UI_OUTZ_H_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc {
  uint8_t ui_outz_a_ois_dualc : 8;
};

// ==== UI_OUTY_L_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTY_L_A_OIS_DUALC Register Struct
 * Address: 0x36.
 * Use \ref LSM6DSV16BX_UI_OUTY_L_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc {
  uint8_t ui_outy_a_ois_dualc : 8;
};

// ==== UI_OUTY_H_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTY_H_A_OIS_DUALC Register Struct
 * Address: 0x37.
 * Use \ref LSM6DSV16BX_UI_OUTY_H_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc {
  uint8_t ui_outy_a_ois_dualc : 8;
};

// ==== UI_OUTX_L_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTX_L_A_OIS_DUALC Register Struct
 * Address: 0x38.
 * Use \ref LSM6DSV16BX_UI_OUTX_L_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc {
  uint8_t ui_outx_a_ois_dualc : 8;
};

// ==== UI_OUTX_H_A_OIS_DUALC ==================================================

/**
 * @brief UI_OUTX_H_A_OIS_DUALC Register Struct
 * Address: 0x39.
 * Use \ref LSM6DSV16BX_UI_OUTX_H_A_OIS_DUALC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc {
  uint8_t ui_outx_a_ois_dualc : 8;
};

// ==== AH_QVAR_OUT_L ==========================================================

/**
 * @brief AH_QVAR_OUT_L Register Struct
 * Address: 0x3A.
 * Use \ref LSM6DSV16BX_AH_QVAR_OUT_L_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ah_qvar_out_l {
  uint8_t ah_qvar : 8;
};

// ==== AH_QVAR_OUT_H ==========================================================

/**
 * @brief AH_QVAR_OUT_H Register Struct
 * Address: 0x3B.
 * Use \ref LSM6DSV16BX_AH_QVAR_OUT_H_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_ah_qvar_out_h {
  uint8_t ah_qvar : 8;
};

// ==== TIMESTAMP0 =============================================================

/**
 * @brief TIMESTAMP0 Register Struct
 * Address: 0x40.
 * Use \ref LSM6DSV16BX_TIMESTAMP0_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_timestamp0 {
  uint8_t timestamp : 8;
};

// ==== TIMESTAMP1 =============================================================

/**
 * @brief TIMESTAMP1 Register Struct
 * Address: 0x41.
 * Use \ref LSM6DSV16BX_TIMESTAMP1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_timestamp1 {
  uint8_t timestamp : 8;
};

// ==== TIMESTAMP2 =============================================================

/**
 * @brief TIMESTAMP2 Register Struct
 * Address: 0x42.
 * Use \ref LSM6DSV16BX_TIMESTAMP2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_timestamp2 {
  uint8_t timestamp : 8;
};

// ==== TIMESTAMP3 =============================================================

/**
 * @brief TIMESTAMP3 Register Struct
 * Address: 0x43.
 * Use \ref LSM6DSV16BX_TIMESTAMP3_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_timestamp3 {
  uint8_t timestamp : 8;
};

// ==== WAKE_UP_SRC ============================================================

#define LSM6DSV16BX_REG_WAKE_UP_SRC__ALWAYSWRITE_MASK (0x80U) //!< WAKE_UP_SRC Always Write Mask
#define LSM6DSV16BX_REG_WAKE_UP_SRC__ALWAYSWRITE_VAL  (0x0U)  //!< WAKE_UP_SRC Always Write Value

/**
 * @brief WAKE_UP_SRC Register Struct
 * Address: 0x45.
 * Use \ref LSM6DSV16BX_WAKE_UP_SRC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_wake_up_src {
  uint8_t x_wu : 1;
  uint8_t y_wu : 1;
  uint8_t z_wu : 1;
  uint8_t wu_ia : 1;
  uint8_t sleep_state : 1;
  uint8_t ff_ia : 1;
  uint8_t sleep_change_ia : 1;
};

// ==== TAP_SRC ================================================================

#define LSM6DSV16BX_REG_TAP_SRC__ALWAYSWRITE_MASK (0x10U) //!< TAP_SRC Always Write Mask
#define LSM6DSV16BX_REG_TAP_SRC__ALWAYSWRITE_VAL  (0x0U)  //!< TAP_SRC Always Write Value

/**
 * @brief TAP_SRC Register Struct
 * Address: 0x46.
 * Use \ref LSM6DSV16BX_TAP_SRC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_src {
  uint8_t x_tap : 1;
  uint8_t y_tap : 1;
  uint8_t z_tap : 1;
  uint8_t tap_sign : 1;
  uint8_t double_tap : 1;
  uint8_t single_tap : 1;
  uint8_t tap_ia : 1;
};

// ==== D6D_SRC ================================================================

#define LSM6DSV16BX_REG_D6D_SRC__ALWAYSWRITE_MASK (0x80U) //!< D6D_SRC Always Write Mask
#define LSM6DSV16BX_REG_D6D_SRC__ALWAYSWRITE_VAL  (0x0U)  //!< D6D_SRC Always Write Value

/**
 * @brief D6D_SRC Register Struct
 * Address: 0x47.
 * Use \ref LSM6DSV16BX_D6D_SRC_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_d6d_src {
  uint8_t zl : 1;
  uint8_t zh : 1;
  uint8_t yl : 1;
  uint8_t yh : 1;
  uint8_t xl : 1;
  uint8_t xh : 1;
  uint8_t d6d_ia : 1;
};

// ==== EMB_FUNC_STATUS_MAINPAGE ===============================================

#define LSM6DSV16BX_REG_EMB_FUNC_STATUS_MAINPAGE__ALWAYSWRITE_MASK                                                     \
  (0x47U) //!< EMB_FUNC_STATUS_MAINPAGE Always Write Mask
#define LSM6DSV16BX_REG_EMB_FUNC_STATUS_MAINPAGE__ALWAYSWRITE_VAL                                                      \
  (0x0U) //!< EMB_FUNC_STATUS_MAINPAGE Always Write Value

/**
 * @brief EMB_FUNC_STATUS_MAINPAGE Register Struct
 * Address: 0x49.
 * Use \ref LSM6DSV16BX_EMB_FUNC_STATUS_MAINPAGE_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_emb_func_status_mainpage {
  uint8_t is_step_det : 1;
  uint8_t is_tilt : 1;
  uint8_t is_sigmot : 1;
  uint8_t is_fsm_lc : 1;
};

// ==== FSM_STATUS_MAINPAGE ====================================================

/**
 * @brief FSM_STATUS_MAINPAGE Register Struct
 * Address: 0x4A.
 * Use \ref LSM6DSV16BX_FSM_STATUS_MAINPAGE_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fsm_status_mainpage {
  uint8_t is_fsm1 : 1;
  uint8_t is_fsm2 : 1;
  uint8_t is_fsm3 : 1;
  uint8_t is_fsm4 : 1;
  uint8_t is_fsm5 : 1;
  uint8_t is_fsm6 : 1;
  uint8_t is_fsm7 : 1;
  uint8_t is_fsm8 : 1;
};

// ==== MLC_STATUS_MAINPAGE ====================================================

#define LSM6DSV16BX_REG_MLC_STATUS_MAINPAGE__ALWAYSWRITE_MASK (0xF0U) //!< MLC_STATUS_MAINPAGE Always Write Mask
#define LSM6DSV16BX_REG_MLC_STATUS_MAINPAGE__ALWAYSWRITE_VAL  (0x0U)  //!< MLC_STATUS_MAINPAGE Always Write Value

/**
 * @brief MLC_STATUS_MAINPAGE Register Struct
 * Address: 0x4B.
 * Use \ref LSM6DSV16BX_MLC_STATUS_MAINPAGE_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_mlc_status_mainpage {
  uint8_t is_mlc1 : 1;
  uint8_t is_mlc2 : 1;
  uint8_t is_mlc3 : 1;
  uint8_t is_mlc4 : 1;
};

// ==== INTERNAL_FREQ_FINE =====================================================

/**
 * @brief INTERNAL_FREQ_FINE Register Struct
 * Address: 0x4F.
 * Use \ref LSM6DSV16BX_INTERNAL_FREQ_FINE_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_internal_freq_fine {
  uint8_t freq_fine : 8;
};

// ==== FUNC_EN ================================================================

#define LSM6DSV16BX_REG_FUNC_EN__RESETVAL (0x0U) //!< FUNC_EN Reset Value

#define LSM6DSV16BX_REG_FUNC_EN__ALWAYSWRITE_MASK (0x34U) //!< FUNC_EN Always Write Mask
#define LSM6DSV16BX_REG_FUNC_EN__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_EN Always Write Value

/**
 * @brief FUNC_EN Register Struct
 * Address: 0x50.
 * Use \ref LSM6DSV16BX_FUNC_EN_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_func_en {
  uint8_t inact_en : 2;
  uint8_t dis_rst_lir_all_int : 1;
  uint8_t timestamp_en : 1;
  uint8_t interrupts_enable : 1;
};

// ==== INACTIVITY_DUR =========================================================

#define LSM6DSV16BX_REG_INACTIVITY_DUR__RESETVAL (0x4U) //!< INACTIVITY_DUR Reset Value

/**
 * @brief INACTIVITY_DUR Register Struct
 * Address: 0x54.
 * Use \ref LSM6DSV16BX_INACTIVITY_DUR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_inactivity_dur {
  uint8_t inact_dur : 2;
  uint8_t xl_inact_odr : 2;
  uint8_t wu_inact_ths_w : 3;
  uint8_t sleep_status_on_int : 1;
};

// ==== INACTIVITY_THS =========================================================

#define LSM6DSV16BX_REG_INACTIVITY_THS__RESETVAL (0x0U) //!< INACTIVITY_THS Reset Value

#define LSM6DSV16BX_REG_INACTIVITY_THS__ALWAYSWRITE_MASK (0xC0U) //!< INACTIVITY_THS Always Write Mask
#define LSM6DSV16BX_REG_INACTIVITY_THS__ALWAYSWRITE_VAL  (0x0U)  //!< INACTIVITY_THS Always Write Value

/**
 * @brief INACTIVITY_THS Register Struct
 * Address: 0x55.
 * Use \ref LSM6DSV16BX_INACTIVITY_THS_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_inactivity_ths {
  uint8_t inact_ths : 6;
};

// ==== TAP_CFG0 ===============================================================

#define LSM6DSV16BX_REG_TAP_CFG0__RESETVAL (0x0U) //!< TAP_CFG0 Reset Value

#define LSM6DSV16BX_REG_TAP_CFG0__ALWAYSWRITE_MASK (0x80U) //!< TAP_CFG0 Always Write Mask
#define LSM6DSV16BX_REG_TAP_CFG0__ALWAYSWRITE_VAL  (0x0U)  //!< TAP_CFG0 Always Write Value

/**
 * @brief TAP_CFG0 Register Struct
 * Address: 0x56.
 * Use \ref LSM6DSV16BX_TAP_CFG0_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_cfg0 {
  uint8_t lir : 1;
  uint8_t tap_x_en : 1;
  uint8_t tap_y_en : 1;
  uint8_t tap_z_en : 1;
  uint8_t slope_fds : 1;
  uint8_t hw_func_mask_xl_settl : 1;
  uint8_t low_pass_on_6d : 1;
};

// ==== TAP_CFG1 ===============================================================

#define LSM6DSV16BX_REG_TAP_CFG1__RESETVAL (0x0U) //!< TAP_CFG1 Reset Value

/**
 * @brief TAP_CFG1 Register Struct
 * Address: 0x57.
 * Use \ref LSM6DSV16BX_TAP_CFG1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_cfg1 {
  uint8_t tap_ths_z : 5;
  uint8_t tap_priority : 3;
};

// ==== TAP_CFG2 ===============================================================

#define LSM6DSV16BX_REG_TAP_CFG2__RESETVAL (0x0U) //!< TAP_CFG2 Reset Value

#define LSM6DSV16BX_REG_TAP_CFG2__ALWAYSWRITE_MASK (0xE0U) //!< TAP_CFG2 Always Write Mask
#define LSM6DSV16BX_REG_TAP_CFG2__ALWAYSWRITE_VAL  (0x0U)  //!< TAP_CFG2 Always Write Value

/**
 * @brief TAP_CFG2 Register Struct
 * Address: 0x58.
 * Use \ref LSM6DSV16BX_TAP_CFG2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_cfg2 {
  uint8_t tap_ths_y : 5;
};

// ==== TAP_THS_6D =============================================================

#define LSM6DSV16BX_REG_TAP_THS_6D__RESETVAL (0x0U) //!< TAP_THS_6D Reset Value

#define LSM6DSV16BX_REG_TAP_THS_6D__ALWAYSWRITE_MASK (0x80U) //!< TAP_THS_6D Always Write Mask
#define LSM6DSV16BX_REG_TAP_THS_6D__ALWAYSWRITE_VAL  (0x0U)  //!< TAP_THS_6D Always Write Value

/**
 * @brief TAP_THS_6D Register Struct
 * Address: 0x59.
 * Use \ref LSM6DSV16BX_TAP_THS_6D_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_ths_6d {
  uint8_t tap_ths_x : 5;
  uint8_t sixd_ths : 2;
};

// ==== TAP_DUR ================================================================

#define LSM6DSV16BX_REG_TAP_DUR__RESETVAL (0x0U) //!< TAP_DUR Reset Value

/**
 * @brief TAP_DUR Register Struct
 * Address: 0x5A.
 * Use \ref LSM6DSV16BX_TAP_DUR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tap_dur {
  uint8_t shock : 2;
  uint8_t quiet : 2;
  uint8_t dur : 4;
};

// ==== WAKE_UP_THS ============================================================

#define LSM6DSV16BX_REG_WAKE_UP_THS__RESETVAL (0x0U) //!< WAKE_UP_THS Reset Value

/**
 * @brief WAKE_UP_THS Register Struct
 * Address: 0x5B.
 * Use \ref LSM6DSV16BX_WAKE_UP_THS_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_wake_up_ths {
  uint8_t wk_ths : 6;
  uint8_t usr_off_on_wu : 1;
  uint8_t single_double_tap : 1;
};

// ==== WAKE_UP_DUR ============================================================

#define LSM6DSV16BX_REG_WAKE_UP_DUR__RESETVAL (0x0U) //!< WAKE_UP_DUR Reset Value

#define LSM6DSV16BX_REG_WAKE_UP_DUR__ALWAYSWRITE_MASK (0x10U) //!< WAKE_UP_DUR Always Write Mask
#define LSM6DSV16BX_REG_WAKE_UP_DUR__ALWAYSWRITE_VAL  (0x0U)  //!< WAKE_UP_DUR Always Write Value

/**
 * @brief WAKE_UP_DUR Register Struct
 * Address: 0x5C.
 * Use \ref LSM6DSV16BX_WAKE_UP_DUR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_wake_up_dur {
  uint8_t sleep_dur : 4;
  uint8_t wake_dur : 2;
  uint8_t ff_dur : 1;
};

// ==== FREE_FALL ==============================================================

#define LSM6DSV16BX_REG_FREE_FALL__RESETVAL (0x0U) //!< FREE_FALL Reset Value

/**
 * @brief FREE_FALL Register Struct
 * Address: 0x5D.
 * Use \ref LSM6DSV16BX_FREE_FALL_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_free_fall {
  uint8_t ff_ths : 3;
  uint8_t ff_dur : 5;
};

// ==== MD1_CFG ================================================================

#define LSM6DSV16BX_REG_MD1_CFG__RESETVAL (0x0U) //!< MD1_CFG Reset Value

#define LSM6DSV16BX_REG_MD1_CFG__ALWAYSWRITE_MASK (0x1U) //!< MD1_CFG Always Write Mask
#define LSM6DSV16BX_REG_MD1_CFG__ALWAYSWRITE_VAL  (0x0U) //!< MD1_CFG Always Write Value

/**
 * @brief MD1_CFG Register Struct
 * Address: 0x5E.
 * Use \ref LSM6DSV16BX_MD1_CFG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_md1_cfg {
  uint8_t int1_emb_func : 1;
  uint8_t int1_6d : 1;
  uint8_t int1_double_tap : 1;
  uint8_t int1_ff : 1;
  uint8_t int1_wu : 1;
  uint8_t int1_single_tap : 1;
  uint8_t int1_sleep_change : 1;
};

// ==== MD2_CFG ================================================================

#define LSM6DSV16BX_REG_MD2_CFG__RESETVAL (0x0U) //!< MD2_CFG Reset Value

/**
 * @brief MD2_CFG Register Struct
 * Address: 0x5F.
 * Use \ref LSM6DSV16BX_MD2_CFG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_md2_cfg {
  uint8_t int2_timestamp : 1;
  uint8_t int2_emb_func : 1;
  uint8_t int2_6d : 1;
  uint8_t int2_double_tap : 1;
  uint8_t int2_ff : 1;
  uint8_t int2_wu : 1;
  uint8_t int2_single_tap : 1;
  uint8_t int2_sleep_change : 1;
};

// ==== EMB_FUNC_CFG ===========================================================

#define LSM6DSV16BX_REG_EMB_FUNC_CFG__RESETVAL (0x0U) //!< EMB_FUNC_CFG Reset Value

#define LSM6DSV16BX_REG_EMB_FUNC_CFG__ALWAYSWRITE_MASK (0xC7U) //!< EMB_FUNC_CFG Always Write Mask
#define LSM6DSV16BX_REG_EMB_FUNC_CFG__ALWAYSWRITE_VAL  (0x0U)  //!< EMB_FUNC_CFG Always Write Value

/**
 * @brief EMB_FUNC_CFG Register Struct
 * Address: 0x63.
 * Use \ref LSM6DSV16BX_EMB_FUNC_CFG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_emb_func_cfg {
  uint8_t emb_func_disable : 1;
  uint8_t emb_func_irq_mask_xl_settl : 1;
  uint8_t emb_func_irq_mask_g_settl : 1;
};

// ==== TDM_CFG0 ===============================================================

#define LSM6DSV16BX_REG_TDM_CFG0__RESETVAL (0x80U) //!< TDM_CFG0 Reset Value

#define LSM6DSV16BX_REG_TDM_CFG0__ALWAYSWRITE_MASK (0x88U) //!< TDM_CFG0 Always Write Mask
#define LSM6DSV16BX_REG_TDM_CFG0__ALWAYSWRITE_VAL  (0x80U) //!< TDM_CFG0 Always Write Value

/**
 * @brief TDM_CFG0 Register Struct
 * Address: 0x6C.
 * Use \ref LSM6DSV16BX_TDM_CFG0_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tdm_cfg0 {
  uint8_t tdm_wclk_bclk_sel : 1;
  uint8_t tdm_wclk : 2;
  /** @brief Selection of TDM slot for transmission. */
  enum lsm6dsv16bx_tdm_slot_sel tdm_slot_sel : 1;
  /** @brief TDM BCLK sampling edge selection. */
  enum lsm6dsv16bx_tdm_bclk_edge_sel tdm_bclk_edge_sel : 1;
  uint8_t tdm_delayed_cfg : 1;
};

// ==== TDM_CFG1 ===============================================================

#define LSM6DSV16BX_REG_TDM_CFG1__RESETVAL (0xE0U) //!< TDM_CFG1 Reset Value

#define LSM6DSV16BX_REG_TDM_CFG1__ALWAYSWRITE_MASK (0x7U) //!< TDM_CFG1 Always Write Mask
#define LSM6DSV16BX_REG_TDM_CFG1__ALWAYSWRITE_VAL  (0x0U) //!< TDM_CFG1 Always Write Value

/**
 * @brief TDM_CFG1 Register Struct
 * Address: 0x6D.
 * Use \ref LSM6DSV16BX_TDM_CFG1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tdm_cfg1 {
  /** @brief Selects the order of transmission of the TDM axes. */
  enum lsm6dsv16bx_tdm_axes_ord_sel tdm_axes_ord_sel : 2;
  uint8_t tdm_xl_z_en : 1;
  uint8_t tdm_xl_y_en : 1;
  uint8_t tdm_xl_x_en : 1;
};

// ==== TDM_CFG2 ===============================================================

#define LSM6DSV16BX_REG_TDM_CFG2__RESETVAL (0x1U) //!< TDM_CFG2 Reset Value

#define LSM6DSV16BX_REG_TDM_CFG2__ALWAYSWRITE_MASK (0xF4U) //!< TDM_CFG2 Always Write Mask
#define LSM6DSV16BX_REG_TDM_CFG2__ALWAYSWRITE_VAL  (0x0U)  //!< TDM_CFG2 Always Write Value

/**
 * @brief TDM_CFG2 Register Struct
 * Address: 0x6E.
 * Use \ref LSM6DSV16BX_TDM_CFG2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_tdm_cfg2 {
  /** @brief TDM channel accelerometer full-scale selection */
  enum lsm6dsv16bx_tdm_fs_xl tdm_fs_xl : 2;
  uint8_t tdm_data_mask : 1;
};

// ==== Z_OFS_USR ==============================================================

#define LSM6DSV16BX_REG_Z_OFS_USR__RESETVAL (0x0U) //!< Z_OFS_USR Reset Value

/**
 * @brief Z_OFS_USR Register Struct
 * Address: 0x73.
 * Use \ref LSM6DSV16BX_Z_OFS_USR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_z_ofs_usr {
  uint8_t z_ofs_usr : 8;
};

// ==== Y_OFS_USR ==============================================================

#define LSM6DSV16BX_REG_Y_OFS_USR__RESETVAL (0x0U) //!< Y_OFS_USR Reset Value

/**
 * @brief Y_OFS_USR Register Struct
 * Address: 0x74.
 * Use \ref LSM6DSV16BX_Y_OFS_USR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_y_ofs_usr {
  uint8_t y_ofs_usr : 8;
};

// ==== X_OFS_USR ==============================================================

#define LSM6DSV16BX_REG_X_OFS_USR__RESETVAL (0x0U) //!< X_OFS_USR Reset Value

/**
 * @brief X_OFS_USR Register Struct
 * Address: 0x75.
 * Use \ref LSM6DSV16BX_X_OFS_USR_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_x_ofs_usr {
  uint8_t x_ofs_usr : 8;
};

// ==== FIFO_DATA_OUT_TAG ======================================================

#define LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG__ALWAYSWRITE_MASK (0x1U) //!< FIFO_DATA_OUT_TAG Always Write Mask
#define LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG__ALWAYSWRITE_VAL  (0x0U) //!< FIFO_DATA_OUT_TAG Always Write Value

/**
 * @brief FIFO_DATA_OUT_TAG Register Struct
 * Address: 0x78.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_TAG_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_tag {
  uint8_t tag_cnt : 2;
  enum lsm6dsv16bx_tag_sensor tag_sensor : 5;
};

// ==== FIFO_DATA_OUT_BYTE_0 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_0 Register Struct
 * Address: 0x79.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_0_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_0 {
  uint8_t fifo_data_out : 8;
};

// ==== FIFO_DATA_OUT_BYTE_1 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_1 Register Struct
 * Address: 0x7A.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_1_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_1 {
  uint8_t fifo_data_out : 8;
};

// ==== FIFO_DATA_OUT_BYTE_2 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_2 Register Struct
 * Address: 0x7B.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_2_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_2 {
  uint8_t fifo_data_out : 8;
};

// ==== FIFO_DATA_OUT_BYTE_3 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_3 Register Struct
 * Address: 0x7C.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_3_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_3 {
  uint8_t fifo_data_out : 8;
};

// ==== FIFO_DATA_OUT_BYTE_4 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_4 Register Struct
 * Address: 0x7D.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_4_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_4 {
  uint8_t fifo_data_out : 8;
};

// ==== FIFO_DATA_OUT_BYTE_5 ===================================================

/**
 * @brief FIFO_DATA_OUT_BYTE_5 Register Struct
 * Address: 0x7E.
 * Use \ref LSM6DSV16BX_FIFO_DATA_OUT_BYTE_5_FUNCS or \ref LSM6DSV16BX_GENERICFUNCS to convert this struct to and from it's packed binary form.
 */
struct lsm6dsv16bx_reg_fifo_data_out_byte_5 {
  uint8_t fifo_data_out : 8;
};

#endif /* LSM6DSV16BX_REGS_H_ */
