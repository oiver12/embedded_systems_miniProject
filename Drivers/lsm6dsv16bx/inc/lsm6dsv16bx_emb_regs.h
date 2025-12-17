/*!
 * \file lsm6dsv16bx_emb_regs.h
 * \brief LSM6DSV16BX_EMB Registers.
 * \note Do not edit: Generated using Reginald.
 */

#ifndef LSM6DSV16BX_EMB_REGS_H_
#define LSM6DSV16BX_EMB_REGS_H_

#include "lsm6dsv16bx_emb_enums.h"
#include <stdint.h>

// ==== Register Addresses =====================================================
#define LSM6DSV16BX_EMB_REG_PAGE_SEL  (0x2U) //!< PAGE_SEL Address (Enable advanced features dedicated page (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_EN_A (0x4U) //!< FUNC_EN_A Address (Enable embedded functions register (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_EN_B (0x5U) //!< FUNC_EN_B Address (Enable embedded functions register (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS                                                                           \
  (0x7U) //!< FUNC_EXEC_STATUS Address (Embedded functions execution status register (R))
#define LSM6DSV16BX_EMB_REG_PAGE_ADDRESS (0x8U)  //!< PAGE_ADDRESS Address
#define LSM6DSV16BX_EMB_REG_PAGE_VALUE   (0x9U)  //!< PAGE_VALUE Address
#define LSM6DSV16BX_EMB_REG_FUNC_INT1    (0xAU)  //!< FUNC_INT1 Address (INT1 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_FSM_INT1     (0xBU)  //!< FSM_INT1 Address (INT1 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_MLC_INT1     (0xDU)  //!< MLC_INT1 Address (INT1 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_INT2    (0xEU)  //!< FUNC_INT2 Address (INT2 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_FSM_INT2     (0xFU)  //!< FSM_INT2 Address (INT2 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_MLC_INT2     (0x11U) //!< MLC_INT2 Address (INT2 pin control register (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_STATUS  (0x12U) //!< FUNC_STATUS Address (Embedded function status register (R))
#define LSM6DSV16BX_EMB_REG_FSM_STATUS   (0x13U) //!< FSM_STATUS Address (FSM status register (R))
#define LSM6DSV16BX_EMB_REG_MLC_STATUS   (0x15U) //!< MLC_STATUS Address (MLC status register (R))
#define LSM6DSV16BX_EMB_REG_PAGE_RW      (0x17U) //!< PAGE_RW Address
#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A                                                                             \
  (0x44U) //!< FUNC_FIFO_EN_A Address (Embedded functions FIFO configuration register A (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B                                                                             \
  (0x45U) //!< FUNC_FIFO_EN_B Address (Embedded functions FIFO configuration register B (R/W))
#define LSM6DSV16BX_EMB_REG_FSM_ENABLE         (0x46U) //!< FSM_ENABLE Address
#define LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_L (0x48U) //!< FSM_LONG_COUNTER_L Address
#define LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_H (0x49U) //!< FSM_LONG_COUNTER_H Address
#define LSM6DSV16BX_EMB_REG_INT_ACK_MASK       (0x4BU) //!< INT_ACK_MASK Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS1          (0x4CU) //!< FSM_OUTS1 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS2          (0x4DU) //!< FSM_OUTS2 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS3          (0x4EU) //!< FSM_OUTS3 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS4          (0x4FU) //!< FSM_OUTS4 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS5          (0x50U) //!< FSM_OUTS5 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS6          (0x51U) //!< FSM_OUTS6 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS7          (0x52U) //!< FSM_OUTS7 Address
#define LSM6DSV16BX_EMB_REG_FSM_OUTS8          (0x53U) //!< FSM_OUTS8 Address
#define LSM6DSV16BX_EMB_REG_SFLP_ODR                                                                                   \
  (0x5EU) //!< SFLP_ODR Address (Sensor fusion low-power output data rate configuration register (R/W))
#define LSM6DSV16BX_EMB_REG_FSM_ODR        (0x5FU) //!< FSM_ODR Address
#define LSM6DSV16BX_EMB_REG_MLC_ODR        (0x60U) //!< MLC_ODR Address
#define LSM6DSV16BX_EMB_REG_STEP_COUNTER_L (0x62U) //!< STEP_COUNTER_L Address
#define LSM6DSV16BX_EMB_REG_STEP_COUNTER_H (0x63U) //!< STEP_COUNTER_H Address
#define LSM6DSV16BX_EMB_REG_FUNC_SRC       (0x64U) //!< FUNC_SRC Address
#define LSM6DSV16BX_EMB_REG_FUNC_INIT_A                                                                                \
  (0x66U) //!< FUNC_INIT_A Address (Embedded functions initialization register A (R/W))
#define LSM6DSV16BX_EMB_REG_FUNC_INIT_B                                                                                \
  (0x67U) //!< FUNC_INIT_B Address (Embedded functions initialization register B (R/W))
#define LSM6DSV16BX_EMB_REG_MLC1_SRC (0x70U) //!< MLC1_SRC Address
#define LSM6DSV16BX_EMB_REG_MLC2_SRC (0x71U) //!< MLC2_SRC Address
#define LSM6DSV16BX_EMB_REG_MLC3_SRC (0x72U) //!< MLC3_SRC Address
#define LSM6DSV16BX_EMB_REG_MLC4_SRC (0x73U) //!< MLC4_SRC Address

// ==== PAGE_SEL ===============================================================

#define LSM6DSV16BX_EMB_REG_PAGE_SEL__RESETVAL (0x1U) //!< PAGE_SEL Reset Value

#define LSM6DSV16BX_EMB_REG_PAGE_SEL__ALWAYSWRITE_MASK (0xFU) //!< PAGE_SEL Always Write Mask
#define LSM6DSV16BX_EMB_REG_PAGE_SEL__ALWAYSWRITE_VAL  (0x1U) //!< PAGE_SEL Always Write Value

/**
 * @brief PAGE_SEL Register Struct
 * Address: 0x2.
 * Use \ref LSM6DSV16BX_EMB_PAGE_SEL_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Enable advanced features dedicated page (R/W)
 */
struct lsm6dsv16bx_emb_reg_page_sel {
  uint8_t page_sel : 4;
};

// ==== FUNC_EN_A ==============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_EN_A__RESETVAL (0x0U) //!< FUNC_EN_A Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_EN_A__ALWAYSWRITE_MASK (0x45U) //!< FUNC_EN_A Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_EN_A__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_EN_A Always Write Value

/**
 * @brief FUNC_EN_A Register Struct
 * Address: 0x4.
 * Use \ref LSM6DSV16BX_EMB_FUNC_EN_A_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Enable embedded functions register (R/W)
 */
struct lsm6dsv16bx_emb_reg_func_en_a {
  enum lsm6dsv16bx_emb_enable sflp_game_en : 1;
  enum lsm6dsv16bx_emb_enable pedo_en : 1;
  enum lsm6dsv16bx_emb_enable tilt_en : 1;
  enum lsm6dsv16bx_emb_enable sign_motion_en : 1;
  enum lsm6dsv16bx_emb_enable mlc_before_fsm_en : 1;
};

// ==== FUNC_EN_B ==============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_EN_B__RESETVAL (0x0U) //!< FUNC_EN_B Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_EN_B__ALWAYSWRITE_MASK (0xE6U) //!< FUNC_EN_B Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_EN_B__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_EN_B Always Write Value

/**
 * @brief FUNC_EN_B Register Struct
 * Address: 0x5.
 * Use \ref LSM6DSV16BX_EMB_FUNC_EN_B_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Enable embedded functions register (R/W)
 * Enable embedded functions register (R/W)
 * @warning MLC_BEFORE_FSM_EN bit in the EMB_FUNC_EN_A (04h) register must be set to 0 when using MLC_EN.
 * @warning FIFO_COMPR_EN is active when the FIFO_COMPR_RT_EN bit of FIFO_CTRL2 (08h) is set to 1.
 */
struct lsm6dsv16bx_emb_reg_func_en_b {
  enum lsm6dsv16bx_emb_enable fsm_en : 1;
  enum lsm6dsv16bx_emb_enable fifo_compr_en : 1;
  enum lsm6dsv16bx_emb_enable mlc_en : 1;
};

// ==== FUNC_EXEC_STATUS =======================================================

#define LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__RESETVAL (0x0U) //!< FUNC_EXEC_STATUS Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__ALWAYSWRITE_MASK (0xFCU) //!< FUNC_EXEC_STATUS Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_EXEC_STATUS Always Write Value

/**
 * @brief FUNC_EXEC_STATUS Register Struct
 * Address: 0x7.
 * Use \ref LSM6DSV16BX_EMB_FUNC_EXEC_STATUS_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded functions execution status register (R)
 */
struct lsm6dsv16bx_emb_reg_func_exec_status {
  enum lsm6dsv16bx_emb_enable emb_func_endop : 1;
  enum lsm6dsv16bx_emb_enable emb_func_exec_ovr : 1;
};

// ==== PAGE_ADDRESS ===========================================================

#define LSM6DSV16BX_EMB_REG_PAGE_ADDRESS__RESETVAL (0x0U) //!< PAGE_ADDRESS Reset Value

// ==== PAGE_VALUE =============================================================

#define LSM6DSV16BX_EMB_REG_PAGE_VALUE__RESETVAL (0x0U) //!< PAGE_VALUE Reset Value

// ==== FUNC_INT1 ==============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_INT1__RESETVAL (0x0U) //!< FUNC_INT1 Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_INT1__ALWAYSWRITE_MASK (0x47U) //!< FUNC_INT1 Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_INT1__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_INT1 Always Write Value

/**
 * @brief FUNC_INT1 Register Struct
 * Address: 0xA.
 * Use \ref LSM6DSV16BX_EMB_FUNC_INT1_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT1 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT1. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_func_int1 {
  enum lsm6dsv16bx_emb_enable int1_step_detector : 1;
  enum lsm6dsv16bx_emb_enable int1_tilt : 1;
  enum lsm6dsv16bx_emb_enable int1_sig_mot : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm_lc : 1;
};

// ==== FSM_INT1 ===============================================================

#define LSM6DSV16BX_EMB_REG_FSM_INT1__RESETVAL (0x0U) //!< FSM_INT1 Reset Value

/**
 * @brief FSM_INT1 Register Struct
 * Address: 0xB.
 * Use \ref LSM6DSV16BX_EMB_FSM_INT1_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT1 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT1. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_fsm_int1 {
  enum lsm6dsv16bx_emb_enable int1_fsm1 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm2 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm3 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm4 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm5 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm6 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm7 : 1;
  enum lsm6dsv16bx_emb_enable int1_fsm8 : 1;
};

// ==== MLC_INT1 ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC_INT1__RESETVAL (0x0U) //!< MLC_INT1 Reset Value

#define LSM6DSV16BX_EMB_REG_MLC_INT1__ALWAYSWRITE_MASK (0xF0U) //!< MLC_INT1 Always Write Mask
#define LSM6DSV16BX_EMB_REG_MLC_INT1__ALWAYSWRITE_VAL  (0x0U)  //!< MLC_INT1 Always Write Value

/**
 * @brief MLC_INT1 Register Struct
 * Address: 0xD.
 * Use \ref LSM6DSV16BX_EMB_MLC_INT1_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT1 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT1. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_mlc_int1 {
  enum lsm6dsv16bx_emb_enable int1_mlc1 : 1;
  enum lsm6dsv16bx_emb_enable int1_mlc2 : 1;
  enum lsm6dsv16bx_emb_enable int1_mlc3 : 1;
  enum lsm6dsv16bx_emb_enable int1_mlc4 : 1;
};

// ==== FUNC_INT2 ==============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_INT2__RESETVAL (0x0U) //!< FUNC_INT2 Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_INT2__ALWAYSWRITE_MASK (0x47U) //!< FUNC_INT2 Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_INT2__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_INT2 Always Write Value

/**
 * @brief FUNC_INT2 Register Struct
 * Address: 0xE.
 * Use \ref LSM6DSV16BX_EMB_FUNC_INT2_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT2 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT2. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_func_int2 {
  enum lsm6dsv16bx_emb_enable int2_step_detector : 1;
  enum lsm6dsv16bx_emb_enable int2_tilt : 1;
  enum lsm6dsv16bx_emb_enable int2_sig_mot : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm_lc : 1;
};

// ==== FSM_INT2 ===============================================================

#define LSM6DSV16BX_EMB_REG_FSM_INT2__RESETVAL (0x0U) //!< FSM_INT2 Reset Value

/**
 * @brief FSM_INT2 Register Struct
 * Address: 0xF.
 * Use \ref LSM6DSV16BX_EMB_FSM_INT2_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT2 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT2. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_fsm_int2 {
  enum lsm6dsv16bx_emb_enable int2_fsm1 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm2 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm3 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm4 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm5 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm6 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm7 : 1;
  enum lsm6dsv16bx_emb_enable int2_fsm8 : 1;
};

// ==== MLC_INT2 ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC_INT2__RESETVAL (0x0U) //!< MLC_INT2 Reset Value

#define LSM6DSV16BX_EMB_REG_MLC_INT2__ALWAYSWRITE_MASK (0xF0U) //!< MLC_INT2 Always Write Mask
#define LSM6DSV16BX_EMB_REG_MLC_INT2__ALWAYSWRITE_VAL  (0x0U)  //!< MLC_INT2 Always Write Value

/**
 * @brief MLC_INT2 Register Struct
 * Address: 0x11.
 * Use \ref LSM6DSV16BX_EMB_MLC_INT2_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * INT2 pin control register (R/W)
 * Each bit in this register enables a signal to be carried over INT2. The pin's output supplies the OR combination of the selected signals.
 */
struct lsm6dsv16bx_emb_reg_mlc_int2 {
  enum lsm6dsv16bx_emb_enable int2_mlc1 : 1;
  enum lsm6dsv16bx_emb_enable int2_mlc2 : 1;
  enum lsm6dsv16bx_emb_enable int2_mlc3 : 1;
  enum lsm6dsv16bx_emb_enable int2_mlc4 : 1;
};

// ==== FUNC_STATUS ============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_STATUS__RESETVAL (0x0U) //!< FUNC_STATUS Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_STATUS__ALWAYSWRITE_MASK (0x47U) //!< FUNC_STATUS Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_STATUS__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_STATUS Always Write Value

/**
 * @brief FUNC_STATUS Register Struct
 * Address: 0x12.
 * Use \ref LSM6DSV16BX_EMB_FUNC_STATUS_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded function status register (R)
 */
struct lsm6dsv16bx_emb_reg_func_status {
  enum lsm6dsv16bx_emb_enable is_fsm_lc : 1;
  enum lsm6dsv16bx_emb_enable is_tilt : 1;
  enum lsm6dsv16bx_emb_enable is_sigmot : 1;
};

// ==== FSM_STATUS =============================================================

#define LSM6DSV16BX_EMB_REG_FSM_STATUS__RESETVAL (0x0U) //!< FSM_STATUS Reset Value

/**
 * @brief FSM_STATUS Register Struct
 * Address: 0x13.
 * Use \ref LSM6DSV16BX_EMB_FSM_STATUS_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * FSM status register (R)
 */
struct lsm6dsv16bx_emb_reg_fsm_status {
  enum lsm6dsv16bx_emb_enable is_fsm1 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm2 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm3 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm4 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm5 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm6 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm7 : 1;
  enum lsm6dsv16bx_emb_enable is_fsm8 : 1;
};

// ==== MLC_STATUS =============================================================

#define LSM6DSV16BX_EMB_REG_MLC_STATUS__RESETVAL (0x0U) //!< MLC_STATUS Reset Value

#define LSM6DSV16BX_EMB_REG_MLC_STATUS__ALWAYSWRITE_MASK (0xF0U) //!< MLC_STATUS Always Write Mask
#define LSM6DSV16BX_EMB_REG_MLC_STATUS__ALWAYSWRITE_VAL  (0x0U)  //!< MLC_STATUS Always Write Value

/**
 * @brief MLC_STATUS Register Struct
 * Address: 0x15.
 * Use \ref LSM6DSV16BX_EMB_MLC_STATUS_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * MLC status register (R)
 */
struct lsm6dsv16bx_emb_reg_mlc_status {
  enum lsm6dsv16bx_emb_enable is_mlc1 : 1;
  enum lsm6dsv16bx_emb_enable is_mlc2 : 1;
  enum lsm6dsv16bx_emb_enable is_mlc3 : 1;
  enum lsm6dsv16bx_emb_enable is_mlc4 : 1;
};

// ==== PAGE_RW ================================================================

#define LSM6DSV16BX_EMB_REG_PAGE_RW__RESETVAL (0x0U) //!< PAGE_RW Reset Value

#define LSM6DSV16BX_EMB_REG_PAGE_RW__ALWAYSWRITE_MASK (0x1FU) //!< PAGE_RW Always Write Mask
#define LSM6DSV16BX_EMB_REG_PAGE_RW__ALWAYSWRITE_VAL  (0x0U)  //!< PAGE_RW Always Write Value

/**
 * @brief PAGE_RW Register Struct
 * Address: 0x17.
 * Use \ref LSM6DSV16BX_EMB_PAGE_RW_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Enable read and write mode of advanced features dedicated page (R/W)
 */
struct lsm6dsv16bx_emb_reg_page_rw {
  /** @brief Enables reads to the selected advanced features dedicated page. Default value 0. */
  enum lsm6dsv16bx_emb_enable page_read : 1;
  /** @brief Enables writes to the selected advanced features dedicated page. Default value 0. */
  enum lsm6dsv16bx_emb_enable page_write : 1;
  /** @brief Latched interrupt mode for embedded functions. Default value 0. */
  enum lsm6dsv16bx_emb_enable emb_func_lir : 1;
};

// ==== FUNC_FIFO_EN_A =========================================================

#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__RESETVAL (0x0U) //!< FUNC_FIFO_EN_A Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__ALWAYSWRITE_MASK (0xDU) //!< FUNC_FIFO_EN_A Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__ALWAYSWRITE_VAL  (0x0U) //!< FUNC_FIFO_EN_A Always Write Value

/**
 * @brief FUNC_FIFO_EN_A Register Struct
 * Address: 0x44.
 * Use \ref LSM6DSV16BX_EMB_FUNC_FIFO_EN_A_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded functions FIFO configuration register A (R/W)
 * Enables batching embedded functions results in the FIFO
 */
struct lsm6dsv16bx_emb_reg_func_fifo_en_a {
  enum lsm6dsv16bx_emb_enable sflp_game_fifo_en : 1;
  enum lsm6dsv16bx_emb_enable slfp_gravity_fifo_en : 1;
  enum lsm6dsv16bx_emb_enable slfp_gbias_fifo_en : 1;
  enum lsm6dsv16bx_emb_enable step_counter_fifo_en : 1;
  enum lsm6dsv16bx_emb_enable mlc_fifo_en : 1;
};

// ==== FUNC_FIFO_EN_B =========================================================

#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__RESETVAL (0x0U) //!< FUNC_FIFO_EN_B Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__ALWAYSWRITE_MASK (0xFDU) //!< FUNC_FIFO_EN_B Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_FIFO_EN_B Always Write Value

/**
 * @brief FUNC_FIFO_EN_B Register Struct
 * Address: 0x45.
 * Use \ref LSM6DSV16BX_EMB_FUNC_FIFO_EN_B_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded functions FIFO configuration register B (R/W)
 */
struct lsm6dsv16bx_emb_reg_func_fifo_en_b {
  enum lsm6dsv16bx_emb_enable mlc_filter_feature_fifo_en : 1;
};

// ==== FSM_ENABLE =============================================================

#define LSM6DSV16BX_EMB_REG_FSM_ENABLE__RESETVAL (0x0U) //!< FSM_ENABLE Reset Value

// ==== FSM_LONG_COUNTER_L =====================================================

#define LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_L__RESETVAL (0x0U) //!< FSM_LONG_COUNTER_L Reset Value

// ==== FSM_LONG_COUNTER_H =====================================================

#define LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_H__RESETVAL (0x0U) //!< FSM_LONG_COUNTER_H Reset Value

// ==== INT_ACK_MASK ===========================================================

#define LSM6DSV16BX_EMB_REG_INT_ACK_MASK__RESETVAL (0x0U) //!< INT_ACK_MASK Reset Value

// ==== FSM_OUTS1 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS1__RESETVAL (0x0U) //!< FSM_OUTS1 Reset Value

// ==== FSM_OUTS2 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS2__RESETVAL (0x0U) //!< FSM_OUTS2 Reset Value

// ==== FSM_OUTS3 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS3__RESETVAL (0x0U) //!< FSM_OUTS3 Reset Value

// ==== FSM_OUTS4 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS4__RESETVAL (0x0U) //!< FSM_OUTS4 Reset Value

// ==== FSM_OUTS5 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS5__RESETVAL (0x0U) //!< FSM_OUTS5 Reset Value

// ==== FSM_OUTS6 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS6__RESETVAL (0x0U) //!< FSM_OUTS6 Reset Value

// ==== FSM_OUTS7 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS7__RESETVAL (0x0U) //!< FSM_OUTS7 Reset Value

// ==== FSM_OUTS8 ==============================================================

#define LSM6DSV16BX_EMB_REG_FSM_OUTS8__RESETVAL (0x0U) //!< FSM_OUTS8 Reset Value

// ==== SFLP_ODR ===============================================================

#define LSM6DSV16BX_EMB_REG_SFLP_ODR__RESETVAL (0x0U) //!< SFLP_ODR Reset Value

#define LSM6DSV16BX_EMB_REG_SFLP_ODR__ALWAYSWRITE_MASK (0xC7U) //!< SFLP_ODR Always Write Mask
#define LSM6DSV16BX_EMB_REG_SFLP_ODR__ALWAYSWRITE_VAL  (0x43U) //!< SFLP_ODR Always Write Value

/**
 * @brief SFLP_ODR Register Struct
 * Address: 0x5E.
 * Use \ref LSM6DSV16BX_EMB_SFLP_ODR_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Sensor fusion low-power output data rate configuration register (R/W)
 */
struct lsm6dsv16bx_emb_reg_sflp_odr {
  enum lsm6dsv16bx_emb_sflp_game_odr sflp_game_odr : 3;
};

// ==== FSM_ODR ================================================================

#define LSM6DSV16BX_EMB_REG_FSM_ODR__RESETVAL (0x0U) //!< FSM_ODR Reset Value

// ==== MLC_ODR ================================================================

#define LSM6DSV16BX_EMB_REG_MLC_ODR__RESETVAL (0x0U) //!< MLC_ODR Reset Value

// ==== STEP_COUNTER_L =========================================================

#define LSM6DSV16BX_EMB_REG_STEP_COUNTER_L__RESETVAL (0x0U) //!< STEP_COUNTER_L Reset Value

// ==== STEP_COUNTER_H =========================================================

#define LSM6DSV16BX_EMB_REG_STEP_COUNTER_H__RESETVAL (0x0U) //!< STEP_COUNTER_H Reset Value

// ==== FUNC_SRC ===============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_SRC__RESETVAL (0x0U) //!< FUNC_SRC Reset Value

// ==== FUNC_INIT_A ============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_INIT_A__RESETVAL (0x0U) //!< FUNC_INIT_A Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_INIT_A__ALWAYSWRITE_MASK (0x45U) //!< FUNC_INIT_A Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_INIT_A__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_INIT_A Always Write Value

/**
 * @brief FUNC_INIT_A Register Struct
 * Address: 0x66.
 * Use \ref LSM6DSV16BX_EMB_FUNC_INIT_A_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded functions initialization register A (R/W)
 */
struct lsm6dsv16bx_emb_reg_func_init_a {
  /** @brief SFLP game algorithm initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable sflp_game_init : 1;
  /** @brief Pedometer step counter/detector algorithm initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable step_det_init : 1;
  /** @brief Tilt algorithm initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable tilt_init : 1;
  /** @brief Significant motion algorithm initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable sig_mot_init : 1;
  /** @brief Machine learning core initialization request (MLC executed before FSM). Default value 0 */
  enum lsm6dsv16bx_emb_enable mlc_before_fsm_init : 1;
};

// ==== FUNC_INIT_B ============================================================

#define LSM6DSV16BX_EMB_REG_FUNC_INIT_B__RESETVAL (0x0U) //!< FUNC_INIT_B Reset Value

#define LSM6DSV16BX_EMB_REG_FUNC_INIT_B__ALWAYSWRITE_MASK (0xE6U) //!< FUNC_INIT_B Always Write Mask
#define LSM6DSV16BX_EMB_REG_FUNC_INIT_B__ALWAYSWRITE_VAL  (0x0U)  //!< FUNC_INIT_B Always Write Value

/**
 * @brief FUNC_INIT_B Register Struct
 * Address: 0x67.
 * Use \ref LSM6DSV16BX_EMB_FUNC_INIT_B_FUNCS or \ref LSM6DSV16BX_EMB_GENERICFUNCS to convert this struct to and from it's packed binary form.
 * Embedded functions initialization register B (R/W)
 */
struct lsm6dsv16bx_emb_reg_func_init_b {
  /** @brief Finite state machine initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable fsm_init : 1;
  /** @brief FIFO compression initialization request. Default value 0 */
  enum lsm6dsv16bx_emb_enable fifo_compr_init : 1;
};

// ==== MLC1_SRC ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC1_SRC__RESETVAL (0x0U) //!< MLC1_SRC Reset Value

// ==== MLC2_SRC ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC2_SRC__RESETVAL (0x0U) //!< MLC2_SRC Reset Value

// ==== MLC3_SRC ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC3_SRC__RESETVAL (0x0U) //!< MLC3_SRC Reset Value

// ==== MLC4_SRC ===============================================================

#define LSM6DSV16BX_EMB_REG_MLC4_SRC__RESETVAL (0x0U) //!< MLC4_SRC Reset Value

#endif /* LSM6DSV16BX_EMB_REGS_H_ */
