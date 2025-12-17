/*!
 * \file lsm6dsv16bx_emb_reg_utils.h
 * \brief LSM6DSV16BX_EMB Registers Utilities.
 * \note Do not edit: Generated using Reginald.
 */

#ifndef LSM6DSV16BX_EMB_REG_UTILS_H_
#define LSM6DSV16BX_EMB_REG_UTILS_H_

#include "lsm6dsv16bx_emb_enums.h"
#include "lsm6dsv16bx_emb_regs.h"
#include <stdint.h>

/**
 * @brief Lookup a register's reset value
 * @param adr register address
 * @param val buffer to store reset value. invalid if function returns 0.
 * @return 1 if a register exists at this address and has a resetval, 0 otherwise.
 */
static inline int lsm6dsv16bx_emb_lookup_resetval(uint8_t adr, uint8_t *val) {
  switch (adr) {
    case LSM6DSV16BX_EMB_REG_PAGE_SEL:
      *val = LSM6DSV16BX_EMB_REG_PAGE_SEL__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_EN_A:
      *val = LSM6DSV16BX_EMB_REG_FUNC_EN_A__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_EN_B:
      *val = LSM6DSV16BX_EMB_REG_FUNC_EN_B__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS:
      *val = LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_PAGE_ADDRESS:
      *val = LSM6DSV16BX_EMB_REG_PAGE_ADDRESS__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_PAGE_VALUE:
      *val = LSM6DSV16BX_EMB_REG_PAGE_VALUE__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_INT1:
      *val = LSM6DSV16BX_EMB_REG_FUNC_INT1__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_INT1:
      *val = LSM6DSV16BX_EMB_REG_FSM_INT1__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC_INT1:
      *val = LSM6DSV16BX_EMB_REG_MLC_INT1__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_INT2:
      *val = LSM6DSV16BX_EMB_REG_FUNC_INT2__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_INT2:
      *val = LSM6DSV16BX_EMB_REG_FSM_INT2__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC_INT2:
      *val = LSM6DSV16BX_EMB_REG_MLC_INT2__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_STATUS:
      *val = LSM6DSV16BX_EMB_REG_FUNC_STATUS__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_STATUS:
      *val = LSM6DSV16BX_EMB_REG_FSM_STATUS__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC_STATUS:
      *val = LSM6DSV16BX_EMB_REG_MLC_STATUS__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_PAGE_RW:
      *val = LSM6DSV16BX_EMB_REG_PAGE_RW__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A:
      *val = LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B:
      *val = LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_ENABLE:
      *val = LSM6DSV16BX_EMB_REG_FSM_ENABLE__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_L:
      *val = LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_L__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_H:
      *val = LSM6DSV16BX_EMB_REG_FSM_LONG_COUNTER_H__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_INT_ACK_MASK:
      *val = LSM6DSV16BX_EMB_REG_INT_ACK_MASK__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS1:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS1__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS2:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS2__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS3:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS3__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS4:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS4__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS5:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS5__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS6:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS6__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS7:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS7__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_OUTS8:
      *val = LSM6DSV16BX_EMB_REG_FSM_OUTS8__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_SFLP_ODR:
      *val = LSM6DSV16BX_EMB_REG_SFLP_ODR__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FSM_ODR:
      *val = LSM6DSV16BX_EMB_REG_FSM_ODR__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC_ODR:
      *val = LSM6DSV16BX_EMB_REG_MLC_ODR__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_STEP_COUNTER_L:
      *val = LSM6DSV16BX_EMB_REG_STEP_COUNTER_L__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_STEP_COUNTER_H:
      *val = LSM6DSV16BX_EMB_REG_STEP_COUNTER_H__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_SRC:
      *val = LSM6DSV16BX_EMB_REG_FUNC_SRC__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_INIT_A:
      *val = LSM6DSV16BX_EMB_REG_FUNC_INIT_A__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_FUNC_INIT_B:
      *val = LSM6DSV16BX_EMB_REG_FUNC_INIT_B__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC1_SRC:
      *val = LSM6DSV16BX_EMB_REG_MLC1_SRC__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC2_SRC:
      *val = LSM6DSV16BX_EMB_REG_MLC2_SRC__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC3_SRC:
      *val = LSM6DSV16BX_EMB_REG_MLC3_SRC__RESETVAL;
      return 1;
    case LSM6DSV16BX_EMB_REG_MLC4_SRC:
      *val = LSM6DSV16BX_EMB_REG_MLC4_SRC__RESETVAL;
      return 1;
    default:
      return 0;
  }
}

/**
 * \defgroup LSM6DSV16BX_EMB_GENERICFUNCS Generic register modify/pack/unpack utilities.
 * @{
 */

// Disable clang-format for this section, since _Generic formatting is buggy up to v14 and
// v15 is too new to require.
// clang-format off

/**
 * @brief Modify a register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @note This is a generic macro that picks the correct function based on _struct_ptr_'s type.
 * @param _struct_ptr_ struct holding register fields
 * @param _val_ current binary register representation
 * @return packed register representation
 */
#define LSM6DSV16BX_EMB_MODIFY(_struct_ptr_, _val_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_emb_reg_page_sel* : lsm6dsv16bx_emb_modify_page_sel,  \
    struct lsm6dsv16bx_emb_reg_func_en_a* : lsm6dsv16bx_emb_modify_func_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_en_b* : lsm6dsv16bx_emb_modify_func_en_b,  \
    struct lsm6dsv16bx_emb_reg_func_exec_status* : lsm6dsv16bx_emb_modify_func_exec_status,  \
    struct lsm6dsv16bx_emb_reg_func_int1* : lsm6dsv16bx_emb_modify_func_int1,  \
    struct lsm6dsv16bx_emb_reg_fsm_int1* : lsm6dsv16bx_emb_modify_fsm_int1,  \
    struct lsm6dsv16bx_emb_reg_mlc_int1* : lsm6dsv16bx_emb_modify_mlc_int1,  \
    struct lsm6dsv16bx_emb_reg_func_int2* : lsm6dsv16bx_emb_modify_func_int2,  \
    struct lsm6dsv16bx_emb_reg_fsm_int2* : lsm6dsv16bx_emb_modify_fsm_int2,  \
    struct lsm6dsv16bx_emb_reg_mlc_int2* : lsm6dsv16bx_emb_modify_mlc_int2,  \
    struct lsm6dsv16bx_emb_reg_func_status* : lsm6dsv16bx_emb_modify_func_status,  \
    struct lsm6dsv16bx_emb_reg_fsm_status* : lsm6dsv16bx_emb_modify_fsm_status,  \
    struct lsm6dsv16bx_emb_reg_mlc_status* : lsm6dsv16bx_emb_modify_mlc_status,  \
    struct lsm6dsv16bx_emb_reg_page_rw* : lsm6dsv16bx_emb_modify_page_rw,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_a* : lsm6dsv16bx_emb_modify_func_fifo_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_b* : lsm6dsv16bx_emb_modify_func_fifo_en_b,  \
    struct lsm6dsv16bx_emb_reg_sflp_odr* : lsm6dsv16bx_emb_modify_sflp_odr,  \
    struct lsm6dsv16bx_emb_reg_func_init_a* : lsm6dsv16bx_emb_modify_func_init_a,  \
    struct lsm6dsv16bx_emb_reg_func_init_b* : lsm6dsv16bx_emb_modify_func_init_b  \
  )(_struct_ptr_, _val_)

/**
 * @brief Pack a register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @note This is a generic macro that picks the correct function based on _struct_ptr_'s type.
 * @param _struct_ptr_r struct holding register fields
 * @return packed register representation
 */
#define LSM6DSV16BX_EMB_PACK(_struct_ptr_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_emb_reg_page_sel* : lsm6dsv16bx_emb_pack_page_sel,  \
    struct lsm6dsv16bx_emb_reg_func_en_a* : lsm6dsv16bx_emb_pack_func_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_en_b* : lsm6dsv16bx_emb_pack_func_en_b,  \
    struct lsm6dsv16bx_emb_reg_func_exec_status* : lsm6dsv16bx_emb_pack_func_exec_status,  \
    struct lsm6dsv16bx_emb_reg_func_int1* : lsm6dsv16bx_emb_pack_func_int1,  \
    struct lsm6dsv16bx_emb_reg_fsm_int1* : lsm6dsv16bx_emb_pack_fsm_int1,  \
    struct lsm6dsv16bx_emb_reg_mlc_int1* : lsm6dsv16bx_emb_pack_mlc_int1,  \
    struct lsm6dsv16bx_emb_reg_func_int2* : lsm6dsv16bx_emb_pack_func_int2,  \
    struct lsm6dsv16bx_emb_reg_fsm_int2* : lsm6dsv16bx_emb_pack_fsm_int2,  \
    struct lsm6dsv16bx_emb_reg_mlc_int2* : lsm6dsv16bx_emb_pack_mlc_int2,  \
    struct lsm6dsv16bx_emb_reg_func_status* : lsm6dsv16bx_emb_pack_func_status,  \
    struct lsm6dsv16bx_emb_reg_fsm_status* : lsm6dsv16bx_emb_pack_fsm_status,  \
    struct lsm6dsv16bx_emb_reg_mlc_status* : lsm6dsv16bx_emb_pack_mlc_status,  \
    struct lsm6dsv16bx_emb_reg_page_rw* : lsm6dsv16bx_emb_pack_page_rw,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_a* : lsm6dsv16bx_emb_pack_func_fifo_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_b* : lsm6dsv16bx_emb_pack_func_fifo_en_b,  \
    struct lsm6dsv16bx_emb_reg_sflp_odr* : lsm6dsv16bx_emb_pack_sflp_odr,  \
    struct lsm6dsv16bx_emb_reg_func_init_a* : lsm6dsv16bx_emb_pack_func_init_a,  \
    struct lsm6dsv16bx_emb_reg_func_init_b* : lsm6dsv16bx_emb_pack_func_init_b  \
  )(_struct_ptr_)

/**
 * @brief Unpack a register's binary representation into seperate fields
 * @note This is a generic macro that picks the correct function based on _struct_ptr_'s type.
 * @param _struct_ptr_ buffer to store the unpacked fields
 * @param _val_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK(_struct_ptr_, _val_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_emb_reg_page_sel* : lsm6dsv16bx_emb_unpack_page_sel,  \
    struct lsm6dsv16bx_emb_reg_func_en_a* : lsm6dsv16bx_emb_unpack_func_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_en_b* : lsm6dsv16bx_emb_unpack_func_en_b,  \
    struct lsm6dsv16bx_emb_reg_func_exec_status* : lsm6dsv16bx_emb_unpack_func_exec_status,  \
    struct lsm6dsv16bx_emb_reg_func_int1* : lsm6dsv16bx_emb_unpack_func_int1,  \
    struct lsm6dsv16bx_emb_reg_fsm_int1* : lsm6dsv16bx_emb_unpack_fsm_int1,  \
    struct lsm6dsv16bx_emb_reg_mlc_int1* : lsm6dsv16bx_emb_unpack_mlc_int1,  \
    struct lsm6dsv16bx_emb_reg_func_int2* : lsm6dsv16bx_emb_unpack_func_int2,  \
    struct lsm6dsv16bx_emb_reg_fsm_int2* : lsm6dsv16bx_emb_unpack_fsm_int2,  \
    struct lsm6dsv16bx_emb_reg_mlc_int2* : lsm6dsv16bx_emb_unpack_mlc_int2,  \
    struct lsm6dsv16bx_emb_reg_func_status* : lsm6dsv16bx_emb_unpack_func_status,  \
    struct lsm6dsv16bx_emb_reg_fsm_status* : lsm6dsv16bx_emb_unpack_fsm_status,  \
    struct lsm6dsv16bx_emb_reg_mlc_status* : lsm6dsv16bx_emb_unpack_mlc_status,  \
    struct lsm6dsv16bx_emb_reg_page_rw* : lsm6dsv16bx_emb_unpack_page_rw,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_a* : lsm6dsv16bx_emb_unpack_func_fifo_en_a,  \
    struct lsm6dsv16bx_emb_reg_func_fifo_en_b* : lsm6dsv16bx_emb_unpack_func_fifo_en_b,  \
    struct lsm6dsv16bx_emb_reg_sflp_odr* : lsm6dsv16bx_emb_unpack_sflp_odr,  \
    struct lsm6dsv16bx_emb_reg_func_init_a* : lsm6dsv16bx_emb_unpack_func_init_a,  \
    struct lsm6dsv16bx_emb_reg_func_init_b* : lsm6dsv16bx_emb_unpack_func_init_b  \
  )(_struct_ptr_, _val_)

// clang-format on

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_PAGE_SEL_FUNCS PAGE_SEL register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'PAGE_SEL' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_page_sel(const struct lsm6dsv16bx_emb_reg_page_sel *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_PAGE_SEL__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_PAGE_SEL__ALWAYSWRITE_VAL;
  val = (val & ~0xF0U) | (uint8_t)((r->page_sel & 0xFU) << 4U);
  return val;
}

/**
 * @brief Pack the 'PAGE_SEL' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_page_sel(const struct lsm6dsv16bx_emb_reg_page_sel *r) {
  return lsm6dsv16bx_emb_modify_page_sel(r, 0);
}

/**
 * @brief Unpack the 'PAGE_SEL' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_page_sel(struct lsm6dsv16bx_emb_reg_page_sel *r, uint8_t val) {
  r->page_sel = (uint8_t)((val & 0xF0U) >> 4U);
}

/**
 * @brief Unpack the 'PAGE_SEL' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_page_sel() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_page_sel reg = LSM6DSV16BX_EMB_UNPACK_PAGE_SEL(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_PAGE_SEL(_VAL_)                                                                         \
  { .page_sel = (uint8_t)(((_VAL_)&0xF0U) >> 4U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_EN_A_FUNCS FUNC_EN_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_EN_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_en_a(const struct lsm6dsv16bx_emb_reg_func_en_a *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_EN_A__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_EN_A__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->sflp_game_en & 0x1U) << 1U);
  val = (val & ~0x8U) | (uint8_t)((r->pedo_en & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->tilt_en & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->sign_motion_en & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->mlc_before_fsm_en & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_EN_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_en_a(const struct lsm6dsv16bx_emb_reg_func_en_a *r) {
  return lsm6dsv16bx_emb_modify_func_en_a(r, 0);
}

/**
 * @brief Unpack the 'FUNC_EN_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_en_a(struct lsm6dsv16bx_emb_reg_func_en_a *r, uint8_t val) {
  r->sflp_game_en = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->pedo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->tilt_en = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->sign_motion_en = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->mlc_before_fsm_en = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_EN_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_en_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_en_a reg = LSM6DSV16BX_EMB_UNPACK_FUNC_EN_A(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_EN_A(_VAL_)                                                                        \
  {                                                                                                                    \
    .sflp_game_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                               \
    .pedo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                    \
    .tilt_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                   \
    .sign_motion_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                            \
    .mlc_before_fsm_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                         \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_EN_B_FUNCS FUNC_EN_B register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_EN_B' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_en_b(const struct lsm6dsv16bx_emb_reg_func_en_b *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_EN_B__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_EN_B__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->fsm_en & 0x1U) << 0U);
  val = (val & ~0x8U) | (uint8_t)((r->fifo_compr_en & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->mlc_en & 0x1U) << 4U);
  return val;
}

/**
 * @brief Pack the 'FUNC_EN_B' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_en_b(const struct lsm6dsv16bx_emb_reg_func_en_b *r) {
  return lsm6dsv16bx_emb_modify_func_en_b(r, 0);
}

/**
 * @brief Unpack the 'FUNC_EN_B' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_en_b(struct lsm6dsv16bx_emb_reg_func_en_b *r, uint8_t val) {
  r->fsm_en = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->fifo_compr_en = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->mlc_en = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
}

/**
 * @brief Unpack the 'FUNC_EN_B' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_en_b() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_en_b reg = LSM6DSV16BX_EMB_UNPACK_FUNC_EN_B(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_EN_B(_VAL_)                                                                        \
  {                                                                                                                    \
    .fsm_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                     \
    .fifo_compr_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                              \
    .mlc_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                    \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_EXEC_STATUS_FUNCS FUNC_EXEC_STATUS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_EXEC_STATUS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_exec_status(const struct lsm6dsv16bx_emb_reg_func_exec_status *r,
                                                              uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_EXEC_STATUS__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->emb_func_endop & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->emb_func_exec_ovr & 0x1U) << 1U);
  return val;
}

/**
 * @brief Pack the 'FUNC_EXEC_STATUS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_exec_status(const struct lsm6dsv16bx_emb_reg_func_exec_status *r) {
  return lsm6dsv16bx_emb_modify_func_exec_status(r, 0);
}

/**
 * @brief Unpack the 'FUNC_EXEC_STATUS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_exec_status(struct lsm6dsv16bx_emb_reg_func_exec_status *r,
                                                           uint8_t val) {
  r->emb_func_endop = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->emb_func_exec_ovr = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
}

/**
 * @brief Unpack the 'FUNC_EXEC_STATUS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_exec_status() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_exec_status reg = LSM6DSV16BX_EMB_UNPACK_FUNC_EXEC_STATUS(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_EXEC_STATUS(_VAL_)                                                                 \
  {                                                                                                                    \
    .emb_func_endop = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                             \
    .emb_func_exec_ovr = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                          \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_INT1_FUNCS FUNC_INT1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_INT1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_int1(const struct lsm6dsv16bx_emb_reg_func_int1 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_INT1__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_INT1__ALWAYSWRITE_VAL;
  val = (val & ~0x8U) | (uint8_t)((r->int1_step_detector & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int1_tilt & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int1_sig_mot & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->int1_fsm_lc & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_INT1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_int1(const struct lsm6dsv16bx_emb_reg_func_int1 *r) {
  return lsm6dsv16bx_emb_modify_func_int1(r, 0);
}

/**
 * @brief Unpack the 'FUNC_INT1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_int1(struct lsm6dsv16bx_emb_reg_func_int1 *r, uint8_t val) {
  r->int1_step_detector = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->int1_tilt = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->int1_sig_mot = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->int1_fsm_lc = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_INT1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_int1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_int1 reg = LSM6DSV16BX_EMB_UNPACK_FUNC_INT1(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_INT1(_VAL_)                                                                        \
  {                                                                                                                    \
    .int1_step_detector = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                         \
    .int1_tilt = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                 \
    .int1_sig_mot = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                              \
    .int1_fsm_lc = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FSM_INT1_FUNCS FSM_INT1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FSM_INT1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_fsm_int1(const struct lsm6dsv16bx_emb_reg_fsm_int1 *r, uint8_t val) {
  val = (val & ~0x1U) | (uint8_t)((r->int1_fsm1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int1_fsm2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int1_fsm3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int1_fsm4 & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int1_fsm5 & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int1_fsm6 & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int1_fsm7 & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->int1_fsm8 & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FSM_INT1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_fsm_int1(const struct lsm6dsv16bx_emb_reg_fsm_int1 *r) {
  return lsm6dsv16bx_emb_modify_fsm_int1(r, 0);
}

/**
 * @brief Unpack the 'FSM_INT1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_fsm_int1(struct lsm6dsv16bx_emb_reg_fsm_int1 *r, uint8_t val) {
  r->int1_fsm1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->int1_fsm2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->int1_fsm3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->int1_fsm4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->int1_fsm5 = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->int1_fsm6 = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->int1_fsm7 = (enum lsm6dsv16bx_emb_enable)((val & 0x40U) >> 6U);
  r->int1_fsm8 = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FSM_INT1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_fsm_int1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_fsm_int1 reg = LSM6DSV16BX_EMB_UNPACK_FSM_INT1(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FSM_INT1(_VAL_)                                                                         \
  {                                                                                                                    \
    .int1_fsm1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                  \
    .int1_fsm2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                  \
    .int1_fsm3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                  \
    .int1_fsm4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                  \
    .int1_fsm5 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                 \
    .int1_fsm6 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                                 \
    .int1_fsm7 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x40U) >> 6U),                                                 \
    .int1_fsm8 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                                 \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_MLC_INT1_FUNCS MLC_INT1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MLC_INT1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_mlc_int1(const struct lsm6dsv16bx_emb_reg_mlc_int1 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_MLC_INT1__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_MLC_INT1__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->int1_mlc1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int1_mlc2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int1_mlc3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int1_mlc4 & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'MLC_INT1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_mlc_int1(const struct lsm6dsv16bx_emb_reg_mlc_int1 *r) {
  return lsm6dsv16bx_emb_modify_mlc_int1(r, 0);
}

/**
 * @brief Unpack the 'MLC_INT1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_mlc_int1(struct lsm6dsv16bx_emb_reg_mlc_int1 *r, uint8_t val) {
  r->int1_mlc1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->int1_mlc2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->int1_mlc3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->int1_mlc4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'MLC_INT1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_mlc_int1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_mlc_int1 reg = LSM6DSV16BX_EMB_UNPACK_MLC_INT1(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_MLC_INT1(_VAL_)                                                                         \
  {                                                                                                                    \
    .int1_mlc1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                  \
    .int1_mlc2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                  \
    .int1_mlc3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                  \
    .int1_mlc4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_INT2_FUNCS FUNC_INT2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_INT2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_int2(const struct lsm6dsv16bx_emb_reg_func_int2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_INT2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_INT2__ALWAYSWRITE_VAL;
  val = (val & ~0x8U) | (uint8_t)((r->int2_step_detector & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int2_tilt & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int2_sig_mot & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->int2_fsm_lc & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_INT2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_int2(const struct lsm6dsv16bx_emb_reg_func_int2 *r) {
  return lsm6dsv16bx_emb_modify_func_int2(r, 0);
}

/**
 * @brief Unpack the 'FUNC_INT2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_int2(struct lsm6dsv16bx_emb_reg_func_int2 *r, uint8_t val) {
  r->int2_step_detector = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->int2_tilt = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->int2_sig_mot = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->int2_fsm_lc = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_INT2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_int2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_int2 reg = LSM6DSV16BX_EMB_UNPACK_FUNC_INT2(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_INT2(_VAL_)                                                                        \
  {                                                                                                                    \
    .int2_step_detector = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                         \
    .int2_tilt = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                 \
    .int2_sig_mot = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                              \
    .int2_fsm_lc = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FSM_INT2_FUNCS FSM_INT2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FSM_INT2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_fsm_int2(const struct lsm6dsv16bx_emb_reg_fsm_int2 *r, uint8_t val) {
  val = (val & ~0x1U) | (uint8_t)((r->int2_fsm1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int2_fsm2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int2_fsm3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int2_fsm4 & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int2_fsm5 & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int2_fsm6 & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int2_fsm7 & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->int2_fsm8 & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FSM_INT2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_fsm_int2(const struct lsm6dsv16bx_emb_reg_fsm_int2 *r) {
  return lsm6dsv16bx_emb_modify_fsm_int2(r, 0);
}

/**
 * @brief Unpack the 'FSM_INT2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_fsm_int2(struct lsm6dsv16bx_emb_reg_fsm_int2 *r, uint8_t val) {
  r->int2_fsm1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->int2_fsm2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->int2_fsm3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->int2_fsm4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->int2_fsm5 = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->int2_fsm6 = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->int2_fsm7 = (enum lsm6dsv16bx_emb_enable)((val & 0x40U) >> 6U);
  r->int2_fsm8 = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FSM_INT2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_fsm_int2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_fsm_int2 reg = LSM6DSV16BX_EMB_UNPACK_FSM_INT2(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FSM_INT2(_VAL_)                                                                         \
  {                                                                                                                    \
    .int2_fsm1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                  \
    .int2_fsm2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                  \
    .int2_fsm3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                  \
    .int2_fsm4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                  \
    .int2_fsm5 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                 \
    .int2_fsm6 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                                 \
    .int2_fsm7 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x40U) >> 6U),                                                 \
    .int2_fsm8 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                                 \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_MLC_INT2_FUNCS MLC_INT2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MLC_INT2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_mlc_int2(const struct lsm6dsv16bx_emb_reg_mlc_int2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_MLC_INT2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_MLC_INT2__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->int2_mlc1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int2_mlc2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int2_mlc3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int2_mlc4 & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'MLC_INT2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_mlc_int2(const struct lsm6dsv16bx_emb_reg_mlc_int2 *r) {
  return lsm6dsv16bx_emb_modify_mlc_int2(r, 0);
}

/**
 * @brief Unpack the 'MLC_INT2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_mlc_int2(struct lsm6dsv16bx_emb_reg_mlc_int2 *r, uint8_t val) {
  r->int2_mlc1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->int2_mlc2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->int2_mlc3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->int2_mlc4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'MLC_INT2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_mlc_int2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_mlc_int2 reg = LSM6DSV16BX_EMB_UNPACK_MLC_INT2(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_MLC_INT2(_VAL_)                                                                         \
  {                                                                                                                    \
    .int2_mlc1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                  \
    .int2_mlc2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                  \
    .int2_mlc3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                  \
    .int2_mlc4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_STATUS_FUNCS FUNC_STATUS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_STATUS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_status(const struct lsm6dsv16bx_emb_reg_func_status *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_STATUS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_STATUS__ALWAYSWRITE_VAL;
  val = (val & ~0x80U) | (uint8_t)((r->is_fsm_lc & 0x1U) << 7U);
  val = (val & ~0x10U) | (uint8_t)((r->is_tilt & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->is_sigmot & 0x1U) << 5U);
  return val;
}

/**
 * @brief Pack the 'FUNC_STATUS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_status(const struct lsm6dsv16bx_emb_reg_func_status *r) {
  return lsm6dsv16bx_emb_modify_func_status(r, 0);
}

/**
 * @brief Unpack the 'FUNC_STATUS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_status(struct lsm6dsv16bx_emb_reg_func_status *r, uint8_t val) {
  r->is_fsm_lc = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
  r->is_tilt = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->is_sigmot = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
}

/**
 * @brief Unpack the 'FUNC_STATUS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_status() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_status reg = LSM6DSV16BX_EMB_UNPACK_FUNC_STATUS(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_STATUS(_VAL_)                                                                      \
  {                                                                                                                    \
    .is_fsm_lc = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                                 \
    .is_tilt = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                   \
    .is_sigmot = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                                 \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FSM_STATUS_FUNCS FSM_STATUS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FSM_STATUS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_fsm_status(const struct lsm6dsv16bx_emb_reg_fsm_status *r, uint8_t val) {
  val = (val & ~0x1U) | (uint8_t)((r->is_fsm1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->is_fsm2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->is_fsm3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->is_fsm4 & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->is_fsm5 & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->is_fsm6 & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->is_fsm7 & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->is_fsm8 & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FSM_STATUS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_fsm_status(const struct lsm6dsv16bx_emb_reg_fsm_status *r) {
  return lsm6dsv16bx_emb_modify_fsm_status(r, 0);
}

/**
 * @brief Unpack the 'FSM_STATUS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_fsm_status(struct lsm6dsv16bx_emb_reg_fsm_status *r, uint8_t val) {
  r->is_fsm1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->is_fsm2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->is_fsm3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->is_fsm4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->is_fsm5 = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->is_fsm6 = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->is_fsm7 = (enum lsm6dsv16bx_emb_enable)((val & 0x40U) >> 6U);
  r->is_fsm8 = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FSM_STATUS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_fsm_status() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_fsm_status reg = LSM6DSV16BX_EMB_UNPACK_FSM_STATUS(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FSM_STATUS(_VAL_)                                                                       \
  {                                                                                                                    \
    .is_fsm1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                    \
    .is_fsm2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                    \
    .is_fsm3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                    \
    .is_fsm4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                    \
    .is_fsm5 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                   \
    .is_fsm6 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                                   \
    .is_fsm7 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x40U) >> 6U),                                                   \
    .is_fsm8 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                                   \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_MLC_STATUS_FUNCS MLC_STATUS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MLC_STATUS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_mlc_status(const struct lsm6dsv16bx_emb_reg_mlc_status *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_MLC_STATUS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_MLC_STATUS__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->is_mlc1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->is_mlc2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->is_mlc3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->is_mlc4 & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'MLC_STATUS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_mlc_status(const struct lsm6dsv16bx_emb_reg_mlc_status *r) {
  return lsm6dsv16bx_emb_modify_mlc_status(r, 0);
}

/**
 * @brief Unpack the 'MLC_STATUS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_mlc_status(struct lsm6dsv16bx_emb_reg_mlc_status *r, uint8_t val) {
  r->is_mlc1 = (enum lsm6dsv16bx_emb_enable)((val & 0x1U) >> 0U);
  r->is_mlc2 = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->is_mlc3 = (enum lsm6dsv16bx_emb_enable)((val & 0x4U) >> 2U);
  r->is_mlc4 = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'MLC_STATUS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_mlc_status() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_mlc_status reg = LSM6DSV16BX_EMB_UNPACK_MLC_STATUS(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_MLC_STATUS(_VAL_)                                                                       \
  {                                                                                                                    \
    .is_mlc1 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x1U) >> 0U),                                                    \
    .is_mlc2 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                                    \
    .is_mlc3 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x4U) >> 2U),                                                    \
    .is_mlc4 = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                                    \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_PAGE_RW_FUNCS PAGE_RW register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'PAGE_RW' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_page_rw(const struct lsm6dsv16bx_emb_reg_page_rw *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_PAGE_RW__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_PAGE_RW__ALWAYSWRITE_VAL;
  val = (val & ~0x20U) | (uint8_t)((r->page_read & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->page_write & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->emb_func_lir & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'PAGE_RW' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_page_rw(const struct lsm6dsv16bx_emb_reg_page_rw *r) {
  return lsm6dsv16bx_emb_modify_page_rw(r, 0);
}

/**
 * @brief Unpack the 'PAGE_RW' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_page_rw(struct lsm6dsv16bx_emb_reg_page_rw *r, uint8_t val) {
  r->page_read = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->page_write = (enum lsm6dsv16bx_emb_enable)((val & 0x40U) >> 6U);
  r->emb_func_lir = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'PAGE_RW' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_page_rw() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_page_rw reg = LSM6DSV16BX_EMB_UNPACK_PAGE_RW(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_PAGE_RW(_VAL_)                                                                          \
  {                                                                                                                    \
    .page_read = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                                 \
    .page_write = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x40U) >> 6U),                                                \
    .emb_func_lir = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                              \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_FIFO_EN_A_FUNCS FUNC_FIFO_EN_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_FIFO_EN_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_fifo_en_a(const struct lsm6dsv16bx_emb_reg_func_fifo_en_a *r,
                                                            uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->sflp_game_fifo_en & 0x1U) << 1U);
  val = (val & ~0x10U) | (uint8_t)((r->slfp_gravity_fifo_en & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->slfp_gbias_fifo_en & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->step_counter_fifo_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->mlc_fifo_en & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_FIFO_EN_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_fifo_en_a(const struct lsm6dsv16bx_emb_reg_func_fifo_en_a *r) {
  return lsm6dsv16bx_emb_modify_func_fifo_en_a(r, 0);
}

/**
 * @brief Unpack the 'FUNC_FIFO_EN_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_fifo_en_a(struct lsm6dsv16bx_emb_reg_func_fifo_en_a *r, uint8_t val) {
  r->sflp_game_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->slfp_gravity_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->slfp_gbias_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->step_counter_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x40U) >> 6U);
  r->mlc_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_FIFO_EN_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_fifo_en_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_fifo_en_a reg = LSM6DSV16BX_EMB_UNPACK_FUNC_FIFO_EN_A(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_FIFO_EN_A(_VAL_)                                                                   \
  {                                                                                                                    \
    .sflp_game_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                          \
    .slfp_gravity_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                      \
    .slfp_gbias_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                        \
    .step_counter_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x40U) >> 6U),                                      \
    .mlc_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_FIFO_EN_B_FUNCS FUNC_FIFO_EN_B register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_FIFO_EN_B' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_fifo_en_b(const struct lsm6dsv16bx_emb_reg_func_fifo_en_b *r,
                                                            uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_B__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->mlc_filter_feature_fifo_en & 0x1U) << 1U);
  return val;
}

/**
 * @brief Pack the 'FUNC_FIFO_EN_B' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_fifo_en_b(const struct lsm6dsv16bx_emb_reg_func_fifo_en_b *r) {
  return lsm6dsv16bx_emb_modify_func_fifo_en_b(r, 0);
}

/**
 * @brief Unpack the 'FUNC_FIFO_EN_B' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_fifo_en_b(struct lsm6dsv16bx_emb_reg_func_fifo_en_b *r, uint8_t val) {
  r->mlc_filter_feature_fifo_en = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
}

/**
 * @brief Unpack the 'FUNC_FIFO_EN_B' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_fifo_en_b() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_fifo_en_b reg = LSM6DSV16BX_EMB_UNPACK_FUNC_FIFO_EN_B(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_FIFO_EN_B(_VAL_)                                                                   \
  { .mlc_filter_feature_fifo_en = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_SFLP_ODR_FUNCS SFLP_ODR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'SFLP_ODR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_sflp_odr(const struct lsm6dsv16bx_emb_reg_sflp_odr *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_SFLP_ODR__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_SFLP_ODR__ALWAYSWRITE_VAL;
  val = (val & ~0x38U) | (uint8_t)((r->sflp_game_odr & 0x7U) << 3U);
  return val;
}

/**
 * @brief Pack the 'SFLP_ODR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_sflp_odr(const struct lsm6dsv16bx_emb_reg_sflp_odr *r) {
  return lsm6dsv16bx_emb_modify_sflp_odr(r, 0);
}

/**
 * @brief Unpack the 'SFLP_ODR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_sflp_odr(struct lsm6dsv16bx_emb_reg_sflp_odr *r, uint8_t val) {
  r->sflp_game_odr = (enum lsm6dsv16bx_emb_sflp_game_odr)((val & 0x38U) >> 3U);
}

/**
 * @brief Unpack the 'SFLP_ODR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_sflp_odr() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_sflp_odr reg = LSM6DSV16BX_EMB_UNPACK_SFLP_ODR(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_SFLP_ODR(_VAL_)                                                                         \
  { .sflp_game_odr = (enum lsm6dsv16bx_emb_sflp_game_odr)(((_VAL_)&0x38U) >> 3U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_INIT_A_FUNCS FUNC_INIT_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_INIT_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_init_a(const struct lsm6dsv16bx_emb_reg_func_init_a *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_INIT_A__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_INIT_A__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->sflp_game_init & 0x1U) << 1U);
  val = (val & ~0x8U) | (uint8_t)((r->step_det_init & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->tilt_init & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->sig_mot_init & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->mlc_before_fsm_init & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_INIT_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_init_a(const struct lsm6dsv16bx_emb_reg_func_init_a *r) {
  return lsm6dsv16bx_emb_modify_func_init_a(r, 0);
}

/**
 * @brief Unpack the 'FUNC_INIT_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_init_a(struct lsm6dsv16bx_emb_reg_func_init_a *r, uint8_t val) {
  r->sflp_game_init = (enum lsm6dsv16bx_emb_enable)((val & 0x2U) >> 1U);
  r->step_det_init = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
  r->tilt_init = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->sig_mot_init = (enum lsm6dsv16bx_emb_enable)((val & 0x20U) >> 5U);
  r->mlc_before_fsm_init = (enum lsm6dsv16bx_emb_enable)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_INIT_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_init_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_init_a reg = LSM6DSV16BX_EMB_UNPACK_FUNC_INIT_A(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_INIT_A(_VAL_)                                                                      \
  {                                                                                                                    \
    .sflp_game_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x2U) >> 1U),                                             \
    .step_det_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                              \
    .tilt_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                 \
    .sig_mot_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x20U) >> 5U),                                              \
    .mlc_before_fsm_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x80U) >> 7U),                                       \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_INIT_B_FUNCS FUNC_INIT_B register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_INIT_B' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_modify_func_init_b(const struct lsm6dsv16bx_emb_reg_func_init_b *r, uint8_t val) {
  val &= ~LSM6DSV16BX_EMB_REG_FUNC_INIT_B__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_EMB_REG_FUNC_INIT_B__ALWAYSWRITE_VAL;
  val = (val & ~0x10U) | (uint8_t)((r->fsm_init & 0x1U) << 4U);
  val = (val & ~0x8U) | (uint8_t)((r->fifo_compr_init & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'FUNC_INIT_B' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_emb_pack_func_init_b(const struct lsm6dsv16bx_emb_reg_func_init_b *r) {
  return lsm6dsv16bx_emb_modify_func_init_b(r, 0);
}

/**
 * @brief Unpack the 'FUNC_INIT_B' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_emb_unpack_func_init_b(struct lsm6dsv16bx_emb_reg_func_init_b *r, uint8_t val) {
  r->fsm_init = (enum lsm6dsv16bx_emb_enable)((val & 0x10U) >> 4U);
  r->fifo_compr_init = (enum lsm6dsv16bx_emb_enable)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'FUNC_INIT_B' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_emb_unpack_func_init_b() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_emb_reg_func_init_b reg = LSM6DSV16BX_EMB_UNPACK_FUNC_INIT_B(0xAB);`
 *
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_EMB_UNPACK_FUNC_INIT_B(_VAL_)                                                                      \
  {                                                                                                                    \
    .fsm_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x10U) >> 4U),                                                  \
    .fifo_compr_init = (enum lsm6dsv16bx_emb_enable)(((_VAL_)&0x8U) >> 3U),                                            \
  }

/** @} */

#endif /* LSM6DSV16BX_EMB_REG_UTILS_H_ */
