/*!
 * \file lsm6dsv16bx_reg_utils.h
 * \brief LSM6DSV16BX Registers Utilities.
 * \note Do not edit: Generated using Reginald.
 */

#ifndef LSM6DSV16BX_REG_UTILS_H_
#define LSM6DSV16BX_REG_UTILS_H_

#include "lsm6dsv16bx_enums.h"
#include "lsm6dsv16bx_regs.h"
#include <stdint.h>

/**
 * @brief Lookup a register's reset value
 * @param adr register address
 * @param val buffer to store reset value. invalid if function returns 0.
 * @return 1 if a register exists at this address and has a resetval, 0 otherwise.
 */
static inline int lsm6dsv16bx_lookup_resetval(uint8_t adr, uint8_t *val) {
  switch (adr) {
    case LSM6DSV16BX_REG_FUNC_CFG_ACCESS:
      *val = LSM6DSV16BX_REG_FUNC_CFG_ACCESS__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_PIN_CTRL:
      *val = LSM6DSV16BX_REG_PIN_CTRL__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_IF_CFG:
      *val = LSM6DSV16BX_REG_IF_CFG__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FIFO_CTRL1:
      *val = LSM6DSV16BX_REG_FIFO_CTRL1__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FIFO_CTRL2:
      *val = LSM6DSV16BX_REG_FIFO_CTRL2__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FIFO_CTRL3:
      *val = LSM6DSV16BX_REG_FIFO_CTRL3__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FIFO_CTRL4:
      *val = LSM6DSV16BX_REG_FIFO_CTRL4__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_COUNTER_BDR_REG1:
      *val = LSM6DSV16BX_REG_COUNTER_BDR_REG1__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_COUNTER_BDR_REG2:
      *val = LSM6DSV16BX_REG_COUNTER_BDR_REG2__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_INT1_CTRL:
      *val = LSM6DSV16BX_REG_INT1_CTRL__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_INT2_CTRL:
      *val = LSM6DSV16BX_REG_INT2_CTRL__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_WHO_AM_I:
      *val = LSM6DSV16BX_REG_WHO_AM_I__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL1:
      *val = LSM6DSV16BX_REG_CTRL1__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL2:
      *val = LSM6DSV16BX_REG_CTRL2__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL3:
      *val = LSM6DSV16BX_REG_CTRL3__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL4:
      *val = LSM6DSV16BX_REG_CTRL4__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL5:
      *val = LSM6DSV16BX_REG_CTRL5__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL6:
      *val = LSM6DSV16BX_REG_CTRL6__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL7:
      *val = LSM6DSV16BX_REG_CTRL7__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL8:
      *val = LSM6DSV16BX_REG_CTRL8__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL9:
      *val = LSM6DSV16BX_REG_CTRL9__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_CTRL10:
      *val = LSM6DSV16BX_REG_CTRL10__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FUNC_EN:
      *val = LSM6DSV16BX_REG_FUNC_EN__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_INACTIVITY_DUR:
      *val = LSM6DSV16BX_REG_INACTIVITY_DUR__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_INACTIVITY_THS:
      *val = LSM6DSV16BX_REG_INACTIVITY_THS__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TAP_CFG0:
      *val = LSM6DSV16BX_REG_TAP_CFG0__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TAP_CFG1:
      *val = LSM6DSV16BX_REG_TAP_CFG1__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TAP_CFG2:
      *val = LSM6DSV16BX_REG_TAP_CFG2__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TAP_THS_6D:
      *val = LSM6DSV16BX_REG_TAP_THS_6D__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TAP_DUR:
      *val = LSM6DSV16BX_REG_TAP_DUR__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_WAKE_UP_THS:
      *val = LSM6DSV16BX_REG_WAKE_UP_THS__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_WAKE_UP_DUR:
      *val = LSM6DSV16BX_REG_WAKE_UP_DUR__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_FREE_FALL:
      *val = LSM6DSV16BX_REG_FREE_FALL__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_MD1_CFG:
      *val = LSM6DSV16BX_REG_MD1_CFG__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_MD2_CFG:
      *val = LSM6DSV16BX_REG_MD2_CFG__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_EMB_FUNC_CFG:
      *val = LSM6DSV16BX_REG_EMB_FUNC_CFG__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TDM_CFG0:
      *val = LSM6DSV16BX_REG_TDM_CFG0__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TDM_CFG1:
      *val = LSM6DSV16BX_REG_TDM_CFG1__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_TDM_CFG2:
      *val = LSM6DSV16BX_REG_TDM_CFG2__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_Z_OFS_USR:
      *val = LSM6DSV16BX_REG_Z_OFS_USR__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_Y_OFS_USR:
      *val = LSM6DSV16BX_REG_Y_OFS_USR__RESETVAL;
      return 1;
    case LSM6DSV16BX_REG_X_OFS_USR:
      *val = LSM6DSV16BX_REG_X_OFS_USR__RESETVAL;
      return 1;
    default:
      return 0;
  }
}

/**
 * \defgroup LSM6DSV16BX_GENERICFUNCS Generic register modify/pack/unpack utilities.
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
#define LSM6DSV16BX_MODIFY(_struct_ptr_, _val_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_reg_func_cfg_access* : lsm6dsv16bx_modify_func_cfg_access,  \
    struct lsm6dsv16bx_reg_pin_ctrl* : lsm6dsv16bx_modify_pin_ctrl,  \
    struct lsm6dsv16bx_reg_if_cfg* : lsm6dsv16bx_modify_if_cfg,  \
    struct lsm6dsv16bx_reg_fifo_ctrl1* : lsm6dsv16bx_modify_fifo_ctrl1,  \
    struct lsm6dsv16bx_reg_fifo_ctrl2* : lsm6dsv16bx_modify_fifo_ctrl2,  \
    struct lsm6dsv16bx_reg_fifo_ctrl3* : lsm6dsv16bx_modify_fifo_ctrl3,  \
    struct lsm6dsv16bx_reg_fifo_ctrl4* : lsm6dsv16bx_modify_fifo_ctrl4,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg1* : lsm6dsv16bx_modify_counter_bdr_reg1,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg2* : lsm6dsv16bx_modify_counter_bdr_reg2,  \
    struct lsm6dsv16bx_reg_int1_ctrl* : lsm6dsv16bx_modify_int1_ctrl,  \
    struct lsm6dsv16bx_reg_int2_ctrl* : lsm6dsv16bx_modify_int2_ctrl,  \
    struct lsm6dsv16bx_reg_who_am_i* : lsm6dsv16bx_modify_who_am_i,  \
    struct lsm6dsv16bx_reg_ctrl1* : lsm6dsv16bx_modify_ctrl1,  \
    struct lsm6dsv16bx_reg_ctrl2* : lsm6dsv16bx_modify_ctrl2,  \
    struct lsm6dsv16bx_reg_ctrl3* : lsm6dsv16bx_modify_ctrl3,  \
    struct lsm6dsv16bx_reg_ctrl4* : lsm6dsv16bx_modify_ctrl4,  \
    struct lsm6dsv16bx_reg_ctrl5* : lsm6dsv16bx_modify_ctrl5,  \
    struct lsm6dsv16bx_reg_ctrl6* : lsm6dsv16bx_modify_ctrl6,  \
    struct lsm6dsv16bx_reg_ctrl7* : lsm6dsv16bx_modify_ctrl7,  \
    struct lsm6dsv16bx_reg_ctrl8* : lsm6dsv16bx_modify_ctrl8,  \
    struct lsm6dsv16bx_reg_ctrl9* : lsm6dsv16bx_modify_ctrl9,  \
    struct lsm6dsv16bx_reg_ctrl10* : lsm6dsv16bx_modify_ctrl10,  \
    struct lsm6dsv16bx_reg_ctrl_status* : lsm6dsv16bx_modify_ctrl_status,  \
    struct lsm6dsv16bx_reg_fifo_status1* : lsm6dsv16bx_modify_fifo_status1,  \
    struct lsm6dsv16bx_reg_fifo_status2* : lsm6dsv16bx_modify_fifo_status2,  \
    struct lsm6dsv16bx_reg_all_int_src* : lsm6dsv16bx_modify_all_int_src,  \
    struct lsm6dsv16bx_reg_status_reg* : lsm6dsv16bx_modify_status_reg,  \
    struct lsm6dsv16bx_reg_out_temp_l* : lsm6dsv16bx_modify_out_temp_l,  \
    struct lsm6dsv16bx_reg_out_temp_h* : lsm6dsv16bx_modify_out_temp_h,  \
    struct lsm6dsv16bx_reg_outx_l_g* : lsm6dsv16bx_modify_outx_l_g,  \
    struct lsm6dsv16bx_reg_outx_h_g* : lsm6dsv16bx_modify_outx_h_g,  \
    struct lsm6dsv16bx_reg_outy_l_g* : lsm6dsv16bx_modify_outy_l_g,  \
    struct lsm6dsv16bx_reg_outy_h_g* : lsm6dsv16bx_modify_outy_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_g* : lsm6dsv16bx_modify_outz_l_g,  \
    struct lsm6dsv16bx_reg_outz_h_g* : lsm6dsv16bx_modify_outz_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_a* : lsm6dsv16bx_modify_outz_l_a,  \
    struct lsm6dsv16bx_reg_outz_h_a* : lsm6dsv16bx_modify_outz_h_a,  \
    struct lsm6dsv16bx_reg_outy_l_a* : lsm6dsv16bx_modify_outy_l_a,  \
    struct lsm6dsv16bx_reg_outy_h_a* : lsm6dsv16bx_modify_outy_h_a,  \
    struct lsm6dsv16bx_reg_outx_l_a* : lsm6dsv16bx_modify_outx_l_a,  \
    struct lsm6dsv16bx_reg_outx_h_a* : lsm6dsv16bx_modify_outx_h_a,  \
    struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc* : lsm6dsv16bx_modify_ui_outz_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc* : lsm6dsv16bx_modify_ui_outz_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc* : lsm6dsv16bx_modify_ui_outy_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc* : lsm6dsv16bx_modify_ui_outy_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc* : lsm6dsv16bx_modify_ui_outx_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc* : lsm6dsv16bx_modify_ui_outx_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_l* : lsm6dsv16bx_modify_ah_qvar_out_l,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_h* : lsm6dsv16bx_modify_ah_qvar_out_h,  \
    struct lsm6dsv16bx_reg_timestamp0* : lsm6dsv16bx_modify_timestamp0,  \
    struct lsm6dsv16bx_reg_timestamp1* : lsm6dsv16bx_modify_timestamp1,  \
    struct lsm6dsv16bx_reg_timestamp2* : lsm6dsv16bx_modify_timestamp2,  \
    struct lsm6dsv16bx_reg_timestamp3* : lsm6dsv16bx_modify_timestamp3,  \
    struct lsm6dsv16bx_reg_wake_up_src* : lsm6dsv16bx_modify_wake_up_src,  \
    struct lsm6dsv16bx_reg_tap_src* : lsm6dsv16bx_modify_tap_src,  \
    struct lsm6dsv16bx_reg_d6d_src* : lsm6dsv16bx_modify_d6d_src,  \
    struct lsm6dsv16bx_reg_emb_func_status_mainpage* : lsm6dsv16bx_modify_emb_func_status_mainpage,  \
    struct lsm6dsv16bx_reg_fsm_status_mainpage* : lsm6dsv16bx_modify_fsm_status_mainpage,  \
    struct lsm6dsv16bx_reg_mlc_status_mainpage* : lsm6dsv16bx_modify_mlc_status_mainpage,  \
    struct lsm6dsv16bx_reg_internal_freq_fine* : lsm6dsv16bx_modify_internal_freq_fine,  \
    struct lsm6dsv16bx_reg_func_en* : lsm6dsv16bx_modify_func_en,  \
    struct lsm6dsv16bx_reg_inactivity_dur* : lsm6dsv16bx_modify_inactivity_dur,  \
    struct lsm6dsv16bx_reg_inactivity_ths* : lsm6dsv16bx_modify_inactivity_ths,  \
    struct lsm6dsv16bx_reg_tap_cfg0* : lsm6dsv16bx_modify_tap_cfg0,  \
    struct lsm6dsv16bx_reg_tap_cfg1* : lsm6dsv16bx_modify_tap_cfg1,  \
    struct lsm6dsv16bx_reg_tap_cfg2* : lsm6dsv16bx_modify_tap_cfg2,  \
    struct lsm6dsv16bx_reg_tap_ths_6d* : lsm6dsv16bx_modify_tap_ths_6d,  \
    struct lsm6dsv16bx_reg_tap_dur* : lsm6dsv16bx_modify_tap_dur,  \
    struct lsm6dsv16bx_reg_wake_up_ths* : lsm6dsv16bx_modify_wake_up_ths,  \
    struct lsm6dsv16bx_reg_wake_up_dur* : lsm6dsv16bx_modify_wake_up_dur,  \
    struct lsm6dsv16bx_reg_free_fall* : lsm6dsv16bx_modify_free_fall,  \
    struct lsm6dsv16bx_reg_md1_cfg* : lsm6dsv16bx_modify_md1_cfg,  \
    struct lsm6dsv16bx_reg_md2_cfg* : lsm6dsv16bx_modify_md2_cfg,  \
    struct lsm6dsv16bx_reg_emb_func_cfg* : lsm6dsv16bx_modify_emb_func_cfg,  \
    struct lsm6dsv16bx_reg_tdm_cfg0* : lsm6dsv16bx_modify_tdm_cfg0,  \
    struct lsm6dsv16bx_reg_tdm_cfg1* : lsm6dsv16bx_modify_tdm_cfg1,  \
    struct lsm6dsv16bx_reg_tdm_cfg2* : lsm6dsv16bx_modify_tdm_cfg2,  \
    struct lsm6dsv16bx_reg_z_ofs_usr* : lsm6dsv16bx_modify_z_ofs_usr,  \
    struct lsm6dsv16bx_reg_y_ofs_usr* : lsm6dsv16bx_modify_y_ofs_usr,  \
    struct lsm6dsv16bx_reg_x_ofs_usr* : lsm6dsv16bx_modify_x_ofs_usr,  \
    struct lsm6dsv16bx_reg_fifo_data_out_tag* : lsm6dsv16bx_modify_fifo_data_out_tag,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_0* : lsm6dsv16bx_modify_fifo_data_out_byte_0,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_1* : lsm6dsv16bx_modify_fifo_data_out_byte_1,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_2* : lsm6dsv16bx_modify_fifo_data_out_byte_2,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_3* : lsm6dsv16bx_modify_fifo_data_out_byte_3,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_4* : lsm6dsv16bx_modify_fifo_data_out_byte_4,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_5* : lsm6dsv16bx_modify_fifo_data_out_byte_5  \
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
#define LSM6DSV16BX_PACK(_struct_ptr_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_reg_func_cfg_access* : lsm6dsv16bx_pack_func_cfg_access,  \
    struct lsm6dsv16bx_reg_pin_ctrl* : lsm6dsv16bx_pack_pin_ctrl,  \
    struct lsm6dsv16bx_reg_if_cfg* : lsm6dsv16bx_pack_if_cfg,  \
    struct lsm6dsv16bx_reg_fifo_ctrl1* : lsm6dsv16bx_pack_fifo_ctrl1,  \
    struct lsm6dsv16bx_reg_fifo_ctrl2* : lsm6dsv16bx_pack_fifo_ctrl2,  \
    struct lsm6dsv16bx_reg_fifo_ctrl3* : lsm6dsv16bx_pack_fifo_ctrl3,  \
    struct lsm6dsv16bx_reg_fifo_ctrl4* : lsm6dsv16bx_pack_fifo_ctrl4,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg1* : lsm6dsv16bx_pack_counter_bdr_reg1,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg2* : lsm6dsv16bx_pack_counter_bdr_reg2,  \
    struct lsm6dsv16bx_reg_int1_ctrl* : lsm6dsv16bx_pack_int1_ctrl,  \
    struct lsm6dsv16bx_reg_int2_ctrl* : lsm6dsv16bx_pack_int2_ctrl,  \
    struct lsm6dsv16bx_reg_who_am_i* : lsm6dsv16bx_pack_who_am_i,  \
    struct lsm6dsv16bx_reg_ctrl1* : lsm6dsv16bx_pack_ctrl1,  \
    struct lsm6dsv16bx_reg_ctrl2* : lsm6dsv16bx_pack_ctrl2,  \
    struct lsm6dsv16bx_reg_ctrl3* : lsm6dsv16bx_pack_ctrl3,  \
    struct lsm6dsv16bx_reg_ctrl4* : lsm6dsv16bx_pack_ctrl4,  \
    struct lsm6dsv16bx_reg_ctrl5* : lsm6dsv16bx_pack_ctrl5,  \
    struct lsm6dsv16bx_reg_ctrl6* : lsm6dsv16bx_pack_ctrl6,  \
    struct lsm6dsv16bx_reg_ctrl7* : lsm6dsv16bx_pack_ctrl7,  \
    struct lsm6dsv16bx_reg_ctrl8* : lsm6dsv16bx_pack_ctrl8,  \
    struct lsm6dsv16bx_reg_ctrl9* : lsm6dsv16bx_pack_ctrl9,  \
    struct lsm6dsv16bx_reg_ctrl10* : lsm6dsv16bx_pack_ctrl10,  \
    struct lsm6dsv16bx_reg_ctrl_status* : lsm6dsv16bx_pack_ctrl_status,  \
    struct lsm6dsv16bx_reg_fifo_status1* : lsm6dsv16bx_pack_fifo_status1,  \
    struct lsm6dsv16bx_reg_fifo_status2* : lsm6dsv16bx_pack_fifo_status2,  \
    struct lsm6dsv16bx_reg_all_int_src* : lsm6dsv16bx_pack_all_int_src,  \
    struct lsm6dsv16bx_reg_status_reg* : lsm6dsv16bx_pack_status_reg,  \
    struct lsm6dsv16bx_reg_out_temp_l* : lsm6dsv16bx_pack_out_temp_l,  \
    struct lsm6dsv16bx_reg_out_temp_h* : lsm6dsv16bx_pack_out_temp_h,  \
    struct lsm6dsv16bx_reg_outx_l_g* : lsm6dsv16bx_pack_outx_l_g,  \
    struct lsm6dsv16bx_reg_outx_h_g* : lsm6dsv16bx_pack_outx_h_g,  \
    struct lsm6dsv16bx_reg_outy_l_g* : lsm6dsv16bx_pack_outy_l_g,  \
    struct lsm6dsv16bx_reg_outy_h_g* : lsm6dsv16bx_pack_outy_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_g* : lsm6dsv16bx_pack_outz_l_g,  \
    struct lsm6dsv16bx_reg_outz_h_g* : lsm6dsv16bx_pack_outz_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_a* : lsm6dsv16bx_pack_outz_l_a,  \
    struct lsm6dsv16bx_reg_outz_h_a* : lsm6dsv16bx_pack_outz_h_a,  \
    struct lsm6dsv16bx_reg_outy_l_a* : lsm6dsv16bx_pack_outy_l_a,  \
    struct lsm6dsv16bx_reg_outy_h_a* : lsm6dsv16bx_pack_outy_h_a,  \
    struct lsm6dsv16bx_reg_outx_l_a* : lsm6dsv16bx_pack_outx_l_a,  \
    struct lsm6dsv16bx_reg_outx_h_a* : lsm6dsv16bx_pack_outx_h_a,  \
    struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc* : lsm6dsv16bx_pack_ui_outz_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc* : lsm6dsv16bx_pack_ui_outz_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc* : lsm6dsv16bx_pack_ui_outy_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc* : lsm6dsv16bx_pack_ui_outy_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc* : lsm6dsv16bx_pack_ui_outx_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc* : lsm6dsv16bx_pack_ui_outx_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_l* : lsm6dsv16bx_pack_ah_qvar_out_l,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_h* : lsm6dsv16bx_pack_ah_qvar_out_h,  \
    struct lsm6dsv16bx_reg_timestamp0* : lsm6dsv16bx_pack_timestamp0,  \
    struct lsm6dsv16bx_reg_timestamp1* : lsm6dsv16bx_pack_timestamp1,  \
    struct lsm6dsv16bx_reg_timestamp2* : lsm6dsv16bx_pack_timestamp2,  \
    struct lsm6dsv16bx_reg_timestamp3* : lsm6dsv16bx_pack_timestamp3,  \
    struct lsm6dsv16bx_reg_wake_up_src* : lsm6dsv16bx_pack_wake_up_src,  \
    struct lsm6dsv16bx_reg_tap_src* : lsm6dsv16bx_pack_tap_src,  \
    struct lsm6dsv16bx_reg_d6d_src* : lsm6dsv16bx_pack_d6d_src,  \
    struct lsm6dsv16bx_reg_emb_func_status_mainpage* : lsm6dsv16bx_pack_emb_func_status_mainpage,  \
    struct lsm6dsv16bx_reg_fsm_status_mainpage* : lsm6dsv16bx_pack_fsm_status_mainpage,  \
    struct lsm6dsv16bx_reg_mlc_status_mainpage* : lsm6dsv16bx_pack_mlc_status_mainpage,  \
    struct lsm6dsv16bx_reg_internal_freq_fine* : lsm6dsv16bx_pack_internal_freq_fine,  \
    struct lsm6dsv16bx_reg_func_en* : lsm6dsv16bx_pack_func_en,  \
    struct lsm6dsv16bx_reg_inactivity_dur* : lsm6dsv16bx_pack_inactivity_dur,  \
    struct lsm6dsv16bx_reg_inactivity_ths* : lsm6dsv16bx_pack_inactivity_ths,  \
    struct lsm6dsv16bx_reg_tap_cfg0* : lsm6dsv16bx_pack_tap_cfg0,  \
    struct lsm6dsv16bx_reg_tap_cfg1* : lsm6dsv16bx_pack_tap_cfg1,  \
    struct lsm6dsv16bx_reg_tap_cfg2* : lsm6dsv16bx_pack_tap_cfg2,  \
    struct lsm6dsv16bx_reg_tap_ths_6d* : lsm6dsv16bx_pack_tap_ths_6d,  \
    struct lsm6dsv16bx_reg_tap_dur* : lsm6dsv16bx_pack_tap_dur,  \
    struct lsm6dsv16bx_reg_wake_up_ths* : lsm6dsv16bx_pack_wake_up_ths,  \
    struct lsm6dsv16bx_reg_wake_up_dur* : lsm6dsv16bx_pack_wake_up_dur,  \
    struct lsm6dsv16bx_reg_free_fall* : lsm6dsv16bx_pack_free_fall,  \
    struct lsm6dsv16bx_reg_md1_cfg* : lsm6dsv16bx_pack_md1_cfg,  \
    struct lsm6dsv16bx_reg_md2_cfg* : lsm6dsv16bx_pack_md2_cfg,  \
    struct lsm6dsv16bx_reg_emb_func_cfg* : lsm6dsv16bx_pack_emb_func_cfg,  \
    struct lsm6dsv16bx_reg_tdm_cfg0* : lsm6dsv16bx_pack_tdm_cfg0,  \
    struct lsm6dsv16bx_reg_tdm_cfg1* : lsm6dsv16bx_pack_tdm_cfg1,  \
    struct lsm6dsv16bx_reg_tdm_cfg2* : lsm6dsv16bx_pack_tdm_cfg2,  \
    struct lsm6dsv16bx_reg_z_ofs_usr* : lsm6dsv16bx_pack_z_ofs_usr,  \
    struct lsm6dsv16bx_reg_y_ofs_usr* : lsm6dsv16bx_pack_y_ofs_usr,  \
    struct lsm6dsv16bx_reg_x_ofs_usr* : lsm6dsv16bx_pack_x_ofs_usr,  \
    struct lsm6dsv16bx_reg_fifo_data_out_tag* : lsm6dsv16bx_pack_fifo_data_out_tag,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_0* : lsm6dsv16bx_pack_fifo_data_out_byte_0,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_1* : lsm6dsv16bx_pack_fifo_data_out_byte_1,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_2* : lsm6dsv16bx_pack_fifo_data_out_byte_2,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_3* : lsm6dsv16bx_pack_fifo_data_out_byte_3,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_4* : lsm6dsv16bx_pack_fifo_data_out_byte_4,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_5* : lsm6dsv16bx_pack_fifo_data_out_byte_5  \
  )(_struct_ptr_)

/**
 * @brief Unpack a register's binary representation into seperate fields
 * @note This is a generic macro that picks the correct function based on _struct_ptr_'s type.
 * @param _struct_ptr_ buffer to store the unpacked fields
 * @param _val_ packed register representation
 */
#define LSM6DSV16BX_UNPACK(_struct_ptr_, _val_) _Generic((_struct_ptr_), \
    struct lsm6dsv16bx_reg_func_cfg_access* : lsm6dsv16bx_unpack_func_cfg_access,  \
    struct lsm6dsv16bx_reg_pin_ctrl* : lsm6dsv16bx_unpack_pin_ctrl,  \
    struct lsm6dsv16bx_reg_if_cfg* : lsm6dsv16bx_unpack_if_cfg,  \
    struct lsm6dsv16bx_reg_fifo_ctrl1* : lsm6dsv16bx_unpack_fifo_ctrl1,  \
    struct lsm6dsv16bx_reg_fifo_ctrl2* : lsm6dsv16bx_unpack_fifo_ctrl2,  \
    struct lsm6dsv16bx_reg_fifo_ctrl3* : lsm6dsv16bx_unpack_fifo_ctrl3,  \
    struct lsm6dsv16bx_reg_fifo_ctrl4* : lsm6dsv16bx_unpack_fifo_ctrl4,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg1* : lsm6dsv16bx_unpack_counter_bdr_reg1,  \
    struct lsm6dsv16bx_reg_counter_bdr_reg2* : lsm6dsv16bx_unpack_counter_bdr_reg2,  \
    struct lsm6dsv16bx_reg_int1_ctrl* : lsm6dsv16bx_unpack_int1_ctrl,  \
    struct lsm6dsv16bx_reg_int2_ctrl* : lsm6dsv16bx_unpack_int2_ctrl,  \
    struct lsm6dsv16bx_reg_who_am_i* : lsm6dsv16bx_unpack_who_am_i,  \
    struct lsm6dsv16bx_reg_ctrl1* : lsm6dsv16bx_unpack_ctrl1,  \
    struct lsm6dsv16bx_reg_ctrl2* : lsm6dsv16bx_unpack_ctrl2,  \
    struct lsm6dsv16bx_reg_ctrl3* : lsm6dsv16bx_unpack_ctrl3,  \
    struct lsm6dsv16bx_reg_ctrl4* : lsm6dsv16bx_unpack_ctrl4,  \
    struct lsm6dsv16bx_reg_ctrl5* : lsm6dsv16bx_unpack_ctrl5,  \
    struct lsm6dsv16bx_reg_ctrl6* : lsm6dsv16bx_unpack_ctrl6,  \
    struct lsm6dsv16bx_reg_ctrl7* : lsm6dsv16bx_unpack_ctrl7,  \
    struct lsm6dsv16bx_reg_ctrl8* : lsm6dsv16bx_unpack_ctrl8,  \
    struct lsm6dsv16bx_reg_ctrl9* : lsm6dsv16bx_unpack_ctrl9,  \
    struct lsm6dsv16bx_reg_ctrl10* : lsm6dsv16bx_unpack_ctrl10,  \
    struct lsm6dsv16bx_reg_ctrl_status* : lsm6dsv16bx_unpack_ctrl_status,  \
    struct lsm6dsv16bx_reg_fifo_status1* : lsm6dsv16bx_unpack_fifo_status1,  \
    struct lsm6dsv16bx_reg_fifo_status2* : lsm6dsv16bx_unpack_fifo_status2,  \
    struct lsm6dsv16bx_reg_all_int_src* : lsm6dsv16bx_unpack_all_int_src,  \
    struct lsm6dsv16bx_reg_status_reg* : lsm6dsv16bx_unpack_status_reg,  \
    struct lsm6dsv16bx_reg_out_temp_l* : lsm6dsv16bx_unpack_out_temp_l,  \
    struct lsm6dsv16bx_reg_out_temp_h* : lsm6dsv16bx_unpack_out_temp_h,  \
    struct lsm6dsv16bx_reg_outx_l_g* : lsm6dsv16bx_unpack_outx_l_g,  \
    struct lsm6dsv16bx_reg_outx_h_g* : lsm6dsv16bx_unpack_outx_h_g,  \
    struct lsm6dsv16bx_reg_outy_l_g* : lsm6dsv16bx_unpack_outy_l_g,  \
    struct lsm6dsv16bx_reg_outy_h_g* : lsm6dsv16bx_unpack_outy_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_g* : lsm6dsv16bx_unpack_outz_l_g,  \
    struct lsm6dsv16bx_reg_outz_h_g* : lsm6dsv16bx_unpack_outz_h_g,  \
    struct lsm6dsv16bx_reg_outz_l_a* : lsm6dsv16bx_unpack_outz_l_a,  \
    struct lsm6dsv16bx_reg_outz_h_a* : lsm6dsv16bx_unpack_outz_h_a,  \
    struct lsm6dsv16bx_reg_outy_l_a* : lsm6dsv16bx_unpack_outy_l_a,  \
    struct lsm6dsv16bx_reg_outy_h_a* : lsm6dsv16bx_unpack_outy_h_a,  \
    struct lsm6dsv16bx_reg_outx_l_a* : lsm6dsv16bx_unpack_outx_l_a,  \
    struct lsm6dsv16bx_reg_outx_h_a* : lsm6dsv16bx_unpack_outx_h_a,  \
    struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outz_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outz_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outy_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outy_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outx_l_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc* : lsm6dsv16bx_unpack_ui_outx_h_a_ois_dualc,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_l* : lsm6dsv16bx_unpack_ah_qvar_out_l,  \
    struct lsm6dsv16bx_reg_ah_qvar_out_h* : lsm6dsv16bx_unpack_ah_qvar_out_h,  \
    struct lsm6dsv16bx_reg_timestamp0* : lsm6dsv16bx_unpack_timestamp0,  \
    struct lsm6dsv16bx_reg_timestamp1* : lsm6dsv16bx_unpack_timestamp1,  \
    struct lsm6dsv16bx_reg_timestamp2* : lsm6dsv16bx_unpack_timestamp2,  \
    struct lsm6dsv16bx_reg_timestamp3* : lsm6dsv16bx_unpack_timestamp3,  \
    struct lsm6dsv16bx_reg_wake_up_src* : lsm6dsv16bx_unpack_wake_up_src,  \
    struct lsm6dsv16bx_reg_tap_src* : lsm6dsv16bx_unpack_tap_src,  \
    struct lsm6dsv16bx_reg_d6d_src* : lsm6dsv16bx_unpack_d6d_src,  \
    struct lsm6dsv16bx_reg_emb_func_status_mainpage* : lsm6dsv16bx_unpack_emb_func_status_mainpage,  \
    struct lsm6dsv16bx_reg_fsm_status_mainpage* : lsm6dsv16bx_unpack_fsm_status_mainpage,  \
    struct lsm6dsv16bx_reg_mlc_status_mainpage* : lsm6dsv16bx_unpack_mlc_status_mainpage,  \
    struct lsm6dsv16bx_reg_internal_freq_fine* : lsm6dsv16bx_unpack_internal_freq_fine,  \
    struct lsm6dsv16bx_reg_func_en* : lsm6dsv16bx_unpack_func_en,  \
    struct lsm6dsv16bx_reg_inactivity_dur* : lsm6dsv16bx_unpack_inactivity_dur,  \
    struct lsm6dsv16bx_reg_inactivity_ths* : lsm6dsv16bx_unpack_inactivity_ths,  \
    struct lsm6dsv16bx_reg_tap_cfg0* : lsm6dsv16bx_unpack_tap_cfg0,  \
    struct lsm6dsv16bx_reg_tap_cfg1* : lsm6dsv16bx_unpack_tap_cfg1,  \
    struct lsm6dsv16bx_reg_tap_cfg2* : lsm6dsv16bx_unpack_tap_cfg2,  \
    struct lsm6dsv16bx_reg_tap_ths_6d* : lsm6dsv16bx_unpack_tap_ths_6d,  \
    struct lsm6dsv16bx_reg_tap_dur* : lsm6dsv16bx_unpack_tap_dur,  \
    struct lsm6dsv16bx_reg_wake_up_ths* : lsm6dsv16bx_unpack_wake_up_ths,  \
    struct lsm6dsv16bx_reg_wake_up_dur* : lsm6dsv16bx_unpack_wake_up_dur,  \
    struct lsm6dsv16bx_reg_free_fall* : lsm6dsv16bx_unpack_free_fall,  \
    struct lsm6dsv16bx_reg_md1_cfg* : lsm6dsv16bx_unpack_md1_cfg,  \
    struct lsm6dsv16bx_reg_md2_cfg* : lsm6dsv16bx_unpack_md2_cfg,  \
    struct lsm6dsv16bx_reg_emb_func_cfg* : lsm6dsv16bx_unpack_emb_func_cfg,  \
    struct lsm6dsv16bx_reg_tdm_cfg0* : lsm6dsv16bx_unpack_tdm_cfg0,  \
    struct lsm6dsv16bx_reg_tdm_cfg1* : lsm6dsv16bx_unpack_tdm_cfg1,  \
    struct lsm6dsv16bx_reg_tdm_cfg2* : lsm6dsv16bx_unpack_tdm_cfg2,  \
    struct lsm6dsv16bx_reg_z_ofs_usr* : lsm6dsv16bx_unpack_z_ofs_usr,  \
    struct lsm6dsv16bx_reg_y_ofs_usr* : lsm6dsv16bx_unpack_y_ofs_usr,  \
    struct lsm6dsv16bx_reg_x_ofs_usr* : lsm6dsv16bx_unpack_x_ofs_usr,  \
    struct lsm6dsv16bx_reg_fifo_data_out_tag* : lsm6dsv16bx_unpack_fifo_data_out_tag,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_0* : lsm6dsv16bx_unpack_fifo_data_out_byte_0,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_1* : lsm6dsv16bx_unpack_fifo_data_out_byte_1,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_2* : lsm6dsv16bx_unpack_fifo_data_out_byte_2,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_3* : lsm6dsv16bx_unpack_fifo_data_out_byte_3,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_4* : lsm6dsv16bx_unpack_fifo_data_out_byte_4,  \
    struct lsm6dsv16bx_reg_fifo_data_out_byte_5* : lsm6dsv16bx_unpack_fifo_data_out_byte_5  \
  )(_struct_ptr_, _val_)

// clang-format on

/** @} */

/**
 * \defgroup LSM6DSV16BX_FUNC_CFG_ACCESS_FUNCS FUNC_CFG_ACCESS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_CFG_ACCESS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_func_cfg_access(const struct lsm6dsv16bx_reg_func_cfg_access *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FUNC_CFG_ACCESS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FUNC_CFG_ACCESS__ALWAYSWRITE_VAL;
  val = (val & ~0x4U) | (uint8_t)((r->sw_por & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->fsm_wr_ctrl_en & 0x1U) << 3U);
  val = (val & ~0x80U) | (uint8_t)((r->emb_func_reg_access & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_CFG_ACCESS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_func_cfg_access(const struct lsm6dsv16bx_reg_func_cfg_access *r) {
  return lsm6dsv16bx_modify_func_cfg_access(r, 0);
}

/**
 * @brief Unpack the 'FUNC_CFG_ACCESS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_func_cfg_access(struct lsm6dsv16bx_reg_func_cfg_access *r, uint8_t val) {
  r->sw_por = (uint8_t)((val & 0x4U) >> 2U);
  r->fsm_wr_ctrl_en = (uint8_t)((val & 0x8U) >> 3U);
  r->emb_func_reg_access = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_CFG_ACCESS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_func_cfg_access() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_func_cfg_access reg = LSM6DSV16BX_UNPACK_FUNC_CFG_ACCESS(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FUNC_CFG_ACCESS(_VAL_)                                                                      \
  {                                                                                                                    \
    .sw_por = (uint8_t)(((_VAL_)&0x4U) >> 2U), .fsm_wr_ctrl_en = (uint8_t)(((_VAL_)&0x8U) >> 3U),                      \
    .emb_func_reg_access = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                           \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_PIN_CTRL_FUNCS PIN_CTRL register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'PIN_CTRL' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_pin_ctrl(const struct lsm6dsv16bx_reg_pin_ctrl *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_PIN_CTRL__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_PIN_CTRL__ALWAYSWRITE_VAL;
  val = (val & ~0x20U) | (uint8_t)((r->ibhr_por_en & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->sdo_pu_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->tdm_wclk_pu_dis & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'PIN_CTRL' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_pin_ctrl(const struct lsm6dsv16bx_reg_pin_ctrl *r) {
  return lsm6dsv16bx_modify_pin_ctrl(r, 0);
}

/**
 * @brief Unpack the 'PIN_CTRL' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_pin_ctrl(struct lsm6dsv16bx_reg_pin_ctrl *r, uint8_t val) {
  r->ibhr_por_en = (uint8_t)((val & 0x20U) >> 5U);
  r->sdo_pu_en = (uint8_t)((val & 0x40U) >> 6U);
  r->tdm_wclk_pu_dis = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'PIN_CTRL' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_pin_ctrl() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_pin_ctrl reg = LSM6DSV16BX_UNPACK_PIN_CTRL(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_PIN_CTRL(_VAL_)                                                                             \
  {                                                                                                                    \
    .ibhr_por_en = (uint8_t)(((_VAL_)&0x20U) >> 5U), .sdo_pu_en = (uint8_t)(((_VAL_)&0x40U) >> 6U),                    \
    .tdm_wclk_pu_dis = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_IF_CFG_FUNCS IF_CFG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'IF_CFG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_if_cfg(const struct lsm6dsv16bx_reg_if_cfg *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_IF_CFG__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_IF_CFG__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->i2c_i3c_disable & 0x1U) << 0U);
  val = (val & ~0x4U) | (uint8_t)((r->sim & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->pp_od & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->h_lactive & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->asf_ctrl & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->tdm_out_pu_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->sda_pu_en & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'IF_CFG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_if_cfg(const struct lsm6dsv16bx_reg_if_cfg *r) {
  return lsm6dsv16bx_modify_if_cfg(r, 0);
}

/**
 * @brief Unpack the 'IF_CFG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_if_cfg(struct lsm6dsv16bx_reg_if_cfg *r, uint8_t val) {
  r->i2c_i3c_disable = (uint8_t)((val & 0x1U) >> 0U);
  r->sim = (enum lsm6dsv16bx_sim)((val & 0x4U) >> 2U);
  r->pp_od = (enum lsm6dsv16bx_pp_od)((val & 0x8U) >> 3U);
  r->h_lactive = (enum lsm6dsv16bx_h_lactive)((val & 0x10U) >> 4U);
  r->asf_ctrl = (uint8_t)((val & 0x20U) >> 5U);
  r->tdm_out_pu_en = (uint8_t)((val & 0x40U) >> 6U);
  r->sda_pu_en = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'IF_CFG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_if_cfg() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_if_cfg reg = LSM6DSV16BX_UNPACK_IF_CFG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_IF_CFG(_VAL_)                                                                               \
  {                                                                                                                    \
    .i2c_i3c_disable = (uint8_t)(((_VAL_)&0x1U) >> 0U), .sim = (enum lsm6dsv16bx_sim)(((_VAL_)&0x4U) >> 2U),           \
    .pp_od = (enum lsm6dsv16bx_pp_od)(((_VAL_)&0x8U) >> 3U),                                                           \
    .h_lactive = (enum lsm6dsv16bx_h_lactive)(((_VAL_)&0x10U) >> 4U), .asf_ctrl = (uint8_t)(((_VAL_)&0x20U) >> 5U),    \
    .tdm_out_pu_en = (uint8_t)(((_VAL_)&0x40U) >> 6U), .sda_pu_en = (uint8_t)(((_VAL_)&0x80U) >> 7U),                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_CTRL1_FUNCS FIFO_CTRL1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_CTRL1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_ctrl1(const struct lsm6dsv16bx_reg_fifo_ctrl1 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->wtm & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_CTRL1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_ctrl1(const struct lsm6dsv16bx_reg_fifo_ctrl1 *r) {
  return lsm6dsv16bx_modify_fifo_ctrl1(r, 0);
}

/**
 * @brief Unpack the 'FIFO_CTRL1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_ctrl1(struct lsm6dsv16bx_reg_fifo_ctrl1 *r, uint8_t val) {
  r->wtm = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_CTRL1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_ctrl1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_ctrl1 reg = LSM6DSV16BX_UNPACK_FIFO_CTRL1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_CTRL1(_VAL_)                                                                           \
  { .wtm = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_CTRL2_FUNCS FIFO_CTRL2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_CTRL2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_ctrl2(const struct lsm6dsv16bx_reg_fifo_ctrl2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FIFO_CTRL2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FIFO_CTRL2__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->xl_dualc_batch_from_fsm & 0x1U) << 0U);
  val = (val & ~0x6U) | (uint8_t)((r->uncompr_rate & 0x3U) << 1U);
  val = (val & ~0x10U) | (uint8_t)((r->odr_chg_en & 0x1U) << 4U);
  val = (val & ~0x40U) | (uint8_t)((r->fifo_compr_rt_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->stop_on_wtm & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FIFO_CTRL2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_ctrl2(const struct lsm6dsv16bx_reg_fifo_ctrl2 *r) {
  return lsm6dsv16bx_modify_fifo_ctrl2(r, 0);
}

/**
 * @brief Unpack the 'FIFO_CTRL2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_ctrl2(struct lsm6dsv16bx_reg_fifo_ctrl2 *r, uint8_t val) {
  r->xl_dualc_batch_from_fsm = (uint8_t)((val & 0x1U) >> 0U);
  r->uncompr_rate = (uint8_t)((val & 0x6U) >> 1U);
  r->odr_chg_en = (uint8_t)((val & 0x10U) >> 4U);
  r->fifo_compr_rt_en = (uint8_t)((val & 0x40U) >> 6U);
  r->stop_on_wtm = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FIFO_CTRL2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_ctrl2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_ctrl2 reg = LSM6DSV16BX_UNPACK_FIFO_CTRL2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_CTRL2(_VAL_)                                                                           \
  {                                                                                                                    \
    .xl_dualc_batch_from_fsm = (uint8_t)(((_VAL_)&0x1U) >> 0U), .uncompr_rate = (uint8_t)(((_VAL_)&0x6U) >> 1U),       \
    .odr_chg_en = (uint8_t)(((_VAL_)&0x10U) >> 4U), .fifo_compr_rt_en = (uint8_t)(((_VAL_)&0x40U) >> 6U),              \
    .stop_on_wtm = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                                   \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_CTRL3_FUNCS FIFO_CTRL3 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_CTRL3' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_ctrl3(const struct lsm6dsv16bx_reg_fifo_ctrl3 *r, uint8_t val) {
  val = (val & ~0xFU) | (uint8_t)((r->bdr_xl & 0xFU) << 0U);
  val = (val & ~0xF0U) | (uint8_t)((r->bdr_gy & 0xFU) << 4U);
  return val;
}

/**
 * @brief Pack the 'FIFO_CTRL3' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_ctrl3(const struct lsm6dsv16bx_reg_fifo_ctrl3 *r) {
  return lsm6dsv16bx_modify_fifo_ctrl3(r, 0);
}

/**
 * @brief Unpack the 'FIFO_CTRL3' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_ctrl3(struct lsm6dsv16bx_reg_fifo_ctrl3 *r, uint8_t val) {
  r->bdr_xl = (enum lsm6dsv16bx_bdr_gy_xl)((val & 0xFU) >> 0U);
  r->bdr_gy = (enum lsm6dsv16bx_bdr_gy_xl)((val & 0xF0U) >> 4U);
}

/**
 * @brief Unpack the 'FIFO_CTRL3' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_ctrl3() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_ctrl3 reg = LSM6DSV16BX_UNPACK_FIFO_CTRL3(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_CTRL3(_VAL_)                                                                           \
  {                                                                                                                    \
    .bdr_xl = (enum lsm6dsv16bx_bdr_gy_xl)(((_VAL_)&0xFU) >> 0U),                                                      \
    .bdr_gy = (enum lsm6dsv16bx_bdr_gy_xl)(((_VAL_)&0xF0U) >> 4U),                                                     \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_CTRL4_FUNCS FIFO_CTRL4 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_CTRL4' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_ctrl4(const struct lsm6dsv16bx_reg_fifo_ctrl4 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FIFO_CTRL4__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FIFO_CTRL4__ALWAYSWRITE_VAL;
  val = (val & ~0x7U) | (uint8_t)((r->fifo_mode & 0x7U) << 0U);
  val = (val & ~0x30U) | (uint8_t)((r->odr_t_batch & 0x3U) << 4U);
  val = (val & ~0xC0U) | (uint8_t)((r->dec_ts_batch & 0x3U) << 6U);
  return val;
}

/**
 * @brief Pack the 'FIFO_CTRL4' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_ctrl4(const struct lsm6dsv16bx_reg_fifo_ctrl4 *r) {
  return lsm6dsv16bx_modify_fifo_ctrl4(r, 0);
}

/**
 * @brief Unpack the 'FIFO_CTRL4' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_ctrl4(struct lsm6dsv16bx_reg_fifo_ctrl4 *r, uint8_t val) {
  r->fifo_mode = (enum lsm6dsv16bx_fifo_mode)((val & 0x7U) >> 0U);
  r->odr_t_batch = (uint8_t)((val & 0x30U) >> 4U);
  r->dec_ts_batch = (enum lsm6dsv16bx_dec_ts_batch)((val & 0xC0U) >> 6U);
}

/**
 * @brief Unpack the 'FIFO_CTRL4' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_ctrl4() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_ctrl4 reg = LSM6DSV16BX_UNPACK_FIFO_CTRL4(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_CTRL4(_VAL_)                                                                           \
  {                                                                                                                    \
    .fifo_mode = (enum lsm6dsv16bx_fifo_mode)(((_VAL_)&0x7U) >> 0U), .odr_t_batch = (uint8_t)(((_VAL_)&0x30U) >> 4U),  \
    .dec_ts_batch = (enum lsm6dsv16bx_dec_ts_batch)(((_VAL_)&0xC0U) >> 6U),                                            \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_COUNTER_BDR_REG1_FUNCS COUNTER_BDR_REG1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'COUNTER_BDR_REG1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_counter_bdr_reg1(const struct lsm6dsv16bx_reg_counter_bdr_reg1 *r,
                                                          uint8_t val) {
  val &= ~LSM6DSV16BX_REG_COUNTER_BDR_REG1__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_COUNTER_BDR_REG1__ALWAYSWRITE_VAL;
  val = (val & ~0x3U) | (uint8_t)((r->cnt_bdr_th & 0x3U) << 0U);
  val = (val & ~0x4U) | (uint8_t)((r->ah_qvar_batch_en & 0x1U) << 2U);
  val = (val & ~0x60U) | (uint8_t)((r->trig_counter_bdr & 0x3U) << 5U);
  return val;
}

/**
 * @brief Pack the 'COUNTER_BDR_REG1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_counter_bdr_reg1(const struct lsm6dsv16bx_reg_counter_bdr_reg1 *r) {
  return lsm6dsv16bx_modify_counter_bdr_reg1(r, 0);
}

/**
 * @brief Unpack the 'COUNTER_BDR_REG1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_counter_bdr_reg1(struct lsm6dsv16bx_reg_counter_bdr_reg1 *r, uint8_t val) {
  r->cnt_bdr_th = (uint8_t)((val & 0x3U) >> 0U);
  r->ah_qvar_batch_en = (uint8_t)((val & 0x4U) >> 2U);
  r->trig_counter_bdr = (uint8_t)((val & 0x60U) >> 5U);
}

/**
 * @brief Unpack the 'COUNTER_BDR_REG1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_counter_bdr_reg1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_counter_bdr_reg1 reg = LSM6DSV16BX_UNPACK_COUNTER_BDR_REG1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_COUNTER_BDR_REG1(_VAL_)                                                                     \
  {                                                                                                                    \
    .cnt_bdr_th = (uint8_t)(((_VAL_)&0x3U) >> 0U), .ah_qvar_batch_en = (uint8_t)(((_VAL_)&0x4U) >> 2U),                \
    .trig_counter_bdr = (uint8_t)(((_VAL_)&0x60U) >> 5U),                                                              \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_COUNTER_BDR_REG2_FUNCS COUNTER_BDR_REG2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'COUNTER_BDR_REG2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_counter_bdr_reg2(const struct lsm6dsv16bx_reg_counter_bdr_reg2 *r,
                                                          uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->cnt_bdr_th & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'COUNTER_BDR_REG2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_counter_bdr_reg2(const struct lsm6dsv16bx_reg_counter_bdr_reg2 *r) {
  return lsm6dsv16bx_modify_counter_bdr_reg2(r, 0);
}

/**
 * @brief Unpack the 'COUNTER_BDR_REG2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_counter_bdr_reg2(struct lsm6dsv16bx_reg_counter_bdr_reg2 *r, uint8_t val) {
  r->cnt_bdr_th = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'COUNTER_BDR_REG2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_counter_bdr_reg2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_counter_bdr_reg2 reg = LSM6DSV16BX_UNPACK_COUNTER_BDR_REG2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_COUNTER_BDR_REG2(_VAL_)                                                                     \
  { .cnt_bdr_th = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_INT1_CTRL_FUNCS INT1_CTRL register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'INT1_CTRL' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_int1_ctrl(const struct lsm6dsv16bx_reg_int1_ctrl *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_INT1_CTRL__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_INT1_CTRL__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->int1_drdy_xl & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int1_drdy_g & 0x1U) << 1U);
  val = (val & ~0x8U) | (uint8_t)((r->int1_fifo_th & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int1_fifo_ovr & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int1_fifo_full & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int1_cnt_bdr & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'INT1_CTRL' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_int1_ctrl(const struct lsm6dsv16bx_reg_int1_ctrl *r) {
  return lsm6dsv16bx_modify_int1_ctrl(r, 0);
}

/**
 * @brief Unpack the 'INT1_CTRL' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_int1_ctrl(struct lsm6dsv16bx_reg_int1_ctrl *r, uint8_t val) {
  r->int1_drdy_xl = (uint8_t)((val & 0x1U) >> 0U);
  r->int1_drdy_g = (uint8_t)((val & 0x2U) >> 1U);
  r->int1_fifo_th = (uint8_t)((val & 0x8U) >> 3U);
  r->int1_fifo_ovr = (uint8_t)((val & 0x10U) >> 4U);
  r->int1_fifo_full = (uint8_t)((val & 0x20U) >> 5U);
  r->int1_cnt_bdr = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'INT1_CTRL' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_int1_ctrl() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_int1_ctrl reg = LSM6DSV16BX_UNPACK_INT1_CTRL(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_INT1_CTRL(_VAL_)                                                                            \
  {                                                                                                                    \
    .int1_drdy_xl = (uint8_t)(((_VAL_)&0x1U) >> 0U), .int1_drdy_g = (uint8_t)(((_VAL_)&0x2U) >> 1U),                   \
    .int1_fifo_th = (uint8_t)(((_VAL_)&0x8U) >> 3U), .int1_fifo_ovr = (uint8_t)(((_VAL_)&0x10U) >> 4U),                \
    .int1_fifo_full = (uint8_t)(((_VAL_)&0x20U) >> 5U), .int1_cnt_bdr = (uint8_t)(((_VAL_)&0x40U) >> 6U),              \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_INT2_CTRL_FUNCS INT2_CTRL register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'INT2_CTRL' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_int2_ctrl(const struct lsm6dsv16bx_reg_int2_ctrl *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_INT2_CTRL__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_INT2_CTRL__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->int2_drdy_xl & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int2_drdy_g & 0x1U) << 1U);
  val = (val & ~0x8U) | (uint8_t)((r->int2_fifo_th & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int2_fifo_ovr & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int2_fifo_full & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int2_cnt_bdr & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->int2_emb_func_endop & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'INT2_CTRL' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_int2_ctrl(const struct lsm6dsv16bx_reg_int2_ctrl *r) {
  return lsm6dsv16bx_modify_int2_ctrl(r, 0);
}

/**
 * @brief Unpack the 'INT2_CTRL' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_int2_ctrl(struct lsm6dsv16bx_reg_int2_ctrl *r, uint8_t val) {
  r->int2_drdy_xl = (uint8_t)((val & 0x1U) >> 0U);
  r->int2_drdy_g = (uint8_t)((val & 0x2U) >> 1U);
  r->int2_fifo_th = (uint8_t)((val & 0x8U) >> 3U);
  r->int2_fifo_ovr = (uint8_t)((val & 0x10U) >> 4U);
  r->int2_fifo_full = (uint8_t)((val & 0x20U) >> 5U);
  r->int2_cnt_bdr = (uint8_t)((val & 0x40U) >> 6U);
  r->int2_emb_func_endop = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'INT2_CTRL' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_int2_ctrl() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_int2_ctrl reg = LSM6DSV16BX_UNPACK_INT2_CTRL(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_INT2_CTRL(_VAL_)                                                                            \
  {                                                                                                                    \
    .int2_drdy_xl = (uint8_t)(((_VAL_)&0x1U) >> 0U), .int2_drdy_g = (uint8_t)(((_VAL_)&0x2U) >> 1U),                   \
    .int2_fifo_th = (uint8_t)(((_VAL_)&0x8U) >> 3U), .int2_fifo_ovr = (uint8_t)(((_VAL_)&0x10U) >> 4U),                \
    .int2_fifo_full = (uint8_t)(((_VAL_)&0x20U) >> 5U), .int2_cnt_bdr = (uint8_t)(((_VAL_)&0x40U) >> 6U),              \
    .int2_emb_func_endop = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                           \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_WHO_AM_I_FUNCS WHO_AM_I register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'WHO_AM_I' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_who_am_i(const struct lsm6dsv16bx_reg_who_am_i *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->id & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'WHO_AM_I' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_who_am_i(const struct lsm6dsv16bx_reg_who_am_i *r) {
  return lsm6dsv16bx_modify_who_am_i(r, 0);
}

/**
 * @brief Unpack the 'WHO_AM_I' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_who_am_i(struct lsm6dsv16bx_reg_who_am_i *r, uint8_t val) {
  r->id = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'WHO_AM_I' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_who_am_i() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_who_am_i reg = LSM6DSV16BX_UNPACK_WHO_AM_I(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_WHO_AM_I(_VAL_)                                                                             \
  { .id = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL1_FUNCS CTRL1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl1(const struct lsm6dsv16bx_reg_ctrl1 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL1__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL1__ALWAYSWRITE_VAL;
  val = (val & ~0xFU) | (uint8_t)((r->odr_xl & 0xFU) << 0U);
  val = (val & ~0x70U) | (uint8_t)((r->op_mode_xl & 0x7U) << 4U);
  return val;
}

/**
 * @brief Pack the 'CTRL1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl1(const struct lsm6dsv16bx_reg_ctrl1 *r) {
  return lsm6dsv16bx_modify_ctrl1(r, 0);
}

/**
 * @brief Unpack the 'CTRL1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl1(struct lsm6dsv16bx_reg_ctrl1 *r, uint8_t val) {
  r->odr_xl = (enum lsm6dsv16bx_odr_xl)((val & 0xFU) >> 0U);
  r->op_mode_xl = (enum lsm6dsv16bx_op_mode_xl)((val & 0x70U) >> 4U);
}

/**
 * @brief Unpack the 'CTRL1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl1 reg = LSM6DSV16BX_UNPACK_CTRL1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL1(_VAL_)                                                                                \
  {                                                                                                                    \
    .odr_xl = (enum lsm6dsv16bx_odr_xl)(((_VAL_)&0xFU) >> 0U),                                                         \
    .op_mode_xl = (enum lsm6dsv16bx_op_mode_xl)(((_VAL_)&0x70U) >> 4U),                                                \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL2_FUNCS CTRL2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl2(const struct lsm6dsv16bx_reg_ctrl2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL2__ALWAYSWRITE_VAL;
  val = (val & ~0xFU) | (uint8_t)((r->odr_g & 0xFU) << 0U);
  val = (val & ~0x70U) | (uint8_t)((r->op_mode_g & 0x7U) << 4U);
  return val;
}

/**
 * @brief Pack the 'CTRL2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl2(const struct lsm6dsv16bx_reg_ctrl2 *r) {
  return lsm6dsv16bx_modify_ctrl2(r, 0);
}

/**
 * @brief Unpack the 'CTRL2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl2(struct lsm6dsv16bx_reg_ctrl2 *r, uint8_t val) {
  r->odr_g = (enum lsm6dsv16bx_odr_g)((val & 0xFU) >> 0U);
  r->op_mode_g = (enum lsm6dsv16bx_op_mode_g)((val & 0x70U) >> 4U);
}

/**
 * @brief Unpack the 'CTRL2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl2 reg = LSM6DSV16BX_UNPACK_CTRL2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL2(_VAL_)                                                                                \
  {                                                                                                                    \
    .odr_g = (enum lsm6dsv16bx_odr_g)(((_VAL_)&0xFU) >> 0U),                                                           \
    .op_mode_g = (enum lsm6dsv16bx_op_mode_g)(((_VAL_)&0x70U) >> 4U),                                                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL3_FUNCS CTRL3 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL3' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl3(const struct lsm6dsv16bx_reg_ctrl3 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL3__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL3__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->sw_reset & 0x1U) << 0U);
  val = (val & ~0x4U) | (uint8_t)((r->if_inc & 0x1U) << 2U);
  val = (val & ~0x40U) | (uint8_t)((r->bdu & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->boot & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'CTRL3' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl3(const struct lsm6dsv16bx_reg_ctrl3 *r) {
  return lsm6dsv16bx_modify_ctrl3(r, 0);
}

/**
 * @brief Unpack the 'CTRL3' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl3(struct lsm6dsv16bx_reg_ctrl3 *r, uint8_t val) {
  r->sw_reset = (uint8_t)((val & 0x1U) >> 0U);
  r->if_inc = (uint8_t)((val & 0x4U) >> 2U);
  r->bdu = (uint8_t)((val & 0x40U) >> 6U);
  r->boot = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'CTRL3' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl3() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl3 reg = LSM6DSV16BX_UNPACK_CTRL3(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL3(_VAL_)                                                                                \
  {                                                                                                                    \
    .sw_reset = (uint8_t)(((_VAL_)&0x1U) >> 0U), .if_inc = (uint8_t)(((_VAL_)&0x4U) >> 2U),                            \
    .bdu = (uint8_t)(((_VAL_)&0x40U) >> 6U), .boot = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                 \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL4_FUNCS CTRL4 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL4' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl4(const struct lsm6dsv16bx_reg_ctrl4 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL4__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL4__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->drdy_pulsed & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int2_drdy_temp & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->drdy_mask & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int2_on_int1 & 0x1U) << 4U);
  return val;
}

/**
 * @brief Pack the 'CTRL4' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl4(const struct lsm6dsv16bx_reg_ctrl4 *r) {
  return lsm6dsv16bx_modify_ctrl4(r, 0);
}

/**
 * @brief Unpack the 'CTRL4' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl4(struct lsm6dsv16bx_reg_ctrl4 *r, uint8_t val) {
  r->drdy_pulsed = (enum lsm6dsv16bx_drdy_pulsed)((val & 0x2U) >> 1U);
  r->int2_drdy_temp = (uint8_t)((val & 0x4U) >> 2U);
  r->drdy_mask = (uint8_t)((val & 0x8U) >> 3U);
  r->int2_on_int1 = (uint8_t)((val & 0x10U) >> 4U);
}

/**
 * @brief Unpack the 'CTRL4' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl4() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl4 reg = LSM6DSV16BX_UNPACK_CTRL4(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL4(_VAL_)                                                                                \
  {                                                                                                                    \
    .drdy_pulsed = (enum lsm6dsv16bx_drdy_pulsed)(((_VAL_)&0x2U) >> 1U),                                               \
    .int2_drdy_temp = (uint8_t)(((_VAL_)&0x4U) >> 2U), .drdy_mask = (uint8_t)(((_VAL_)&0x8U) >> 3U),                   \
    .int2_on_int1 = (uint8_t)(((_VAL_)&0x10U) >> 4U),                                                                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL5_FUNCS CTRL5 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL5' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl5(const struct lsm6dsv16bx_reg_ctrl5 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL5__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL5__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->int_en_i3c & 0x1U) << 0U);
  val = (val & ~0x6U) | (uint8_t)((r->bus_act_sel & 0x3U) << 1U);
  return val;
}

/**
 * @brief Pack the 'CTRL5' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl5(const struct lsm6dsv16bx_reg_ctrl5 *r) {
  return lsm6dsv16bx_modify_ctrl5(r, 0);
}

/**
 * @brief Unpack the 'CTRL5' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl5(struct lsm6dsv16bx_reg_ctrl5 *r, uint8_t val) {
  r->int_en_i3c = (uint8_t)((val & 0x1U) >> 0U);
  r->bus_act_sel = (uint8_t)((val & 0x6U) >> 1U);
}

/**
 * @brief Unpack the 'CTRL5' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl5() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl5 reg = LSM6DSV16BX_UNPACK_CTRL5(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL5(_VAL_)                                                                                \
  { .int_en_i3c = (uint8_t)(((_VAL_)&0x1U) >> 0U), .bus_act_sel = (uint8_t)(((_VAL_)&0x6U) >> 1U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL6_FUNCS CTRL6 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL6' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl6(const struct lsm6dsv16bx_reg_ctrl6 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL6__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL6__ALWAYSWRITE_VAL;
  val = (val & ~0xFU) | (uint8_t)((r->fs_g & 0xFU) << 0U);
  val = (val & ~0x70U) | (uint8_t)((r->lpf1_g_bw & 0x7U) << 4U);
  return val;
}

/**
 * @brief Pack the 'CTRL6' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl6(const struct lsm6dsv16bx_reg_ctrl6 *r) {
  return lsm6dsv16bx_modify_ctrl6(r, 0);
}

/**
 * @brief Unpack the 'CTRL6' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl6(struct lsm6dsv16bx_reg_ctrl6 *r, uint8_t val) {
  r->fs_g = (enum lsm6dsv16bx_fs_g)((val & 0xFU) >> 0U);
  r->lpf1_g_bw = (enum lsm6dsv16bx_lpf1_g_bw)((val & 0x70U) >> 4U);
}

/**
 * @brief Unpack the 'CTRL6' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl6() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl6 reg = LSM6DSV16BX_UNPACK_CTRL6(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL6(_VAL_)                                                                                \
  {                                                                                                                    \
    .fs_g = (enum lsm6dsv16bx_fs_g)(((_VAL_)&0xFU) >> 0U),                                                             \
    .lpf1_g_bw = (enum lsm6dsv16bx_lpf1_g_bw)(((_VAL_)&0x70U) >> 4U),                                                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL7_FUNCS CTRL7 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL7' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl7(const struct lsm6dsv16bx_reg_ctrl7 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL7__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL7__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->lpf1_g_en & 0x1U) << 0U);
  val = (val & ~0x4U) | (uint8_t)((r->ah_qvar2_en & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->ah_qvar1_en & 0x1U) << 3U);
  val = (val & ~0x30U) | (uint8_t)((r->ah_qvar_c_zin & 0x3U) << 4U);
  val = (val & ~0x40U) | (uint8_t)((r->int2_drdy_ah_qvar & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->ah_qvar_en & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'CTRL7' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl7(const struct lsm6dsv16bx_reg_ctrl7 *r) {
  return lsm6dsv16bx_modify_ctrl7(r, 0);
}

/**
 * @brief Unpack the 'CTRL7' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl7(struct lsm6dsv16bx_reg_ctrl7 *r, uint8_t val) {
  r->lpf1_g_en = (uint8_t)((val & 0x1U) >> 0U);
  r->ah_qvar2_en = (uint8_t)((val & 0x4U) >> 2U);
  r->ah_qvar1_en = (uint8_t)((val & 0x8U) >> 3U);
  r->ah_qvar_c_zin = (enum lsm6dsv16bx_ah_qvar_c_zin)((val & 0x30U) >> 4U);
  r->int2_drdy_ah_qvar = (uint8_t)((val & 0x40U) >> 6U);
  r->ah_qvar_en = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'CTRL7' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl7() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl7 reg = LSM6DSV16BX_UNPACK_CTRL7(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL7(_VAL_)                                                                                \
  {                                                                                                                    \
    .lpf1_g_en = (uint8_t)(((_VAL_)&0x1U) >> 0U), .ah_qvar2_en = (uint8_t)(((_VAL_)&0x4U) >> 2U),                      \
    .ah_qvar1_en = (uint8_t)(((_VAL_)&0x8U) >> 3U),                                                                    \
    .ah_qvar_c_zin = (enum lsm6dsv16bx_ah_qvar_c_zin)(((_VAL_)&0x30U) >> 4U),                                          \
    .int2_drdy_ah_qvar = (uint8_t)(((_VAL_)&0x40U) >> 6U), .ah_qvar_en = (uint8_t)(((_VAL_)&0x80U) >> 7U),             \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL8_FUNCS CTRL8 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL8' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl8(const struct lsm6dsv16bx_reg_ctrl8 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL8__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL8__ALWAYSWRITE_VAL;
  val = (val & ~0x3U) | (uint8_t)((r->fs_xl & 0x3U) << 0U);
  val = (val & ~0x8U) | (uint8_t)((r->xl_dualc_en & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->ah_qvar_hpf & 0x1U) << 4U);
  val = (val & ~0xE0U) | (uint8_t)((r->hp_lpf2_xl_bw & 0x7U) << 5U);
  return val;
}

/**
 * @brief Pack the 'CTRL8' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl8(const struct lsm6dsv16bx_reg_ctrl8 *r) {
  return lsm6dsv16bx_modify_ctrl8(r, 0);
}

/**
 * @brief Unpack the 'CTRL8' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl8(struct lsm6dsv16bx_reg_ctrl8 *r, uint8_t val) {
  r->fs_xl = (enum lsm6dsv16bx_fs_xl)((val & 0x3U) >> 0U);
  r->xl_dualc_en = (uint8_t)((val & 0x8U) >> 3U);
  r->ah_qvar_hpf = (uint8_t)((val & 0x10U) >> 4U);
  r->hp_lpf2_xl_bw = (uint8_t)((val & 0xE0U) >> 5U);
}

/**
 * @brief Unpack the 'CTRL8' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl8() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl8 reg = LSM6DSV16BX_UNPACK_CTRL8(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL8(_VAL_)                                                                                \
  {                                                                                                                    \
    .fs_xl = (enum lsm6dsv16bx_fs_xl)(((_VAL_)&0x3U) >> 0U), .xl_dualc_en = (uint8_t)(((_VAL_)&0x8U) >> 3U),           \
    .ah_qvar_hpf = (uint8_t)(((_VAL_)&0x10U) >> 4U), .hp_lpf2_xl_bw = (uint8_t)(((_VAL_)&0xE0U) >> 5U),                \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL9_FUNCS CTRL9 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL9' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl9(const struct lsm6dsv16bx_reg_ctrl9 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL9__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL9__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->usr_off_on_out & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->usr_off_w & 0x1U) << 1U);
  val = (val & ~0x8U) | (uint8_t)((r->lpf2_xl_en & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->hp_slope_xl_en & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->xl_fastsettl_mode & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->hp_ref_mode_xl & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->ah_qvar_lpf & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'CTRL9' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl9(const struct lsm6dsv16bx_reg_ctrl9 *r) {
  return lsm6dsv16bx_modify_ctrl9(r, 0);
}

/**
 * @brief Unpack the 'CTRL9' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl9(struct lsm6dsv16bx_reg_ctrl9 *r, uint8_t val) {
  r->usr_off_on_out = (uint8_t)((val & 0x1U) >> 0U);
  r->usr_off_w = (enum lsm6dsv16bx_usr_off_w)((val & 0x2U) >> 1U);
  r->lpf2_xl_en = (uint8_t)((val & 0x8U) >> 3U);
  r->hp_slope_xl_en = (uint8_t)((val & 0x10U) >> 4U);
  r->xl_fastsettl_mode = (uint8_t)((val & 0x20U) >> 5U);
  r->hp_ref_mode_xl = (uint8_t)((val & 0x40U) >> 6U);
  r->ah_qvar_lpf = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'CTRL9' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl9() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl9 reg = LSM6DSV16BX_UNPACK_CTRL9(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL9(_VAL_)                                                                                \
  {                                                                                                                    \
    .usr_off_on_out = (uint8_t)(((_VAL_)&0x1U) >> 0U),                                                                 \
    .usr_off_w = (enum lsm6dsv16bx_usr_off_w)(((_VAL_)&0x2U) >> 1U), .lpf2_xl_en = (uint8_t)(((_VAL_)&0x8U) >> 3U),    \
    .hp_slope_xl_en = (uint8_t)(((_VAL_)&0x10U) >> 4U), .xl_fastsettl_mode = (uint8_t)(((_VAL_)&0x20U) >> 5U),         \
    .hp_ref_mode_xl = (uint8_t)(((_VAL_)&0x40U) >> 6U), .ah_qvar_lpf = (uint8_t)(((_VAL_)&0x80U) >> 7U),               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL10_FUNCS CTRL10 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL10' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl10(const struct lsm6dsv16bx_reg_ctrl10 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL10__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL10__ALWAYSWRITE_VAL;
  val = (val & ~0x3U) | (uint8_t)((r->st_xl & 0x3U) << 0U);
  val = (val & ~0xCU) | (uint8_t)((r->st_g & 0x3U) << 2U);
  val = (val & ~0x10U) | (uint8_t)((r->xl_st_offset & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->ah_qvar_sw & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->emb_func_debug & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'CTRL10' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl10(const struct lsm6dsv16bx_reg_ctrl10 *r) {
  return lsm6dsv16bx_modify_ctrl10(r, 0);
}

/**
 * @brief Unpack the 'CTRL10' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl10(struct lsm6dsv16bx_reg_ctrl10 *r, uint8_t val) {
  r->st_xl = (uint8_t)((val & 0x3U) >> 0U);
  r->st_g = (uint8_t)((val & 0xCU) >> 2U);
  r->xl_st_offset = (uint8_t)((val & 0x10U) >> 4U);
  r->ah_qvar_sw = (uint8_t)((val & 0x20U) >> 5U);
  r->emb_func_debug = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'CTRL10' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl10() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl10 reg = LSM6DSV16BX_UNPACK_CTRL10(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL10(_VAL_)                                                                               \
  {                                                                                                                    \
    .st_xl = (uint8_t)(((_VAL_)&0x3U) >> 0U), .st_g = (uint8_t)(((_VAL_)&0xCU) >> 2U),                                 \
    .xl_st_offset = (uint8_t)(((_VAL_)&0x10U) >> 4U), .ah_qvar_sw = (uint8_t)(((_VAL_)&0x20U) >> 5U),                  \
    .emb_func_debug = (uint8_t)(((_VAL_)&0x40U) >> 6U),                                                                \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_CTRL_STATUS_FUNCS CTRL_STATUS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'CTRL_STATUS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ctrl_status(const struct lsm6dsv16bx_reg_ctrl_status *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_CTRL_STATUS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_CTRL_STATUS__ALWAYSWRITE_VAL;
  val = (val & ~0x4U) | (uint8_t)((r->fsm_wr_ctrl_status & 0x1U) << 2U);
  return val;
}

/**
 * @brief Pack the 'CTRL_STATUS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ctrl_status(const struct lsm6dsv16bx_reg_ctrl_status *r) {
  return lsm6dsv16bx_modify_ctrl_status(r, 0);
}

/**
 * @brief Unpack the 'CTRL_STATUS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ctrl_status(struct lsm6dsv16bx_reg_ctrl_status *r, uint8_t val) {
  r->fsm_wr_ctrl_status = (uint8_t)((val & 0x4U) >> 2U);
}

/**
 * @brief Unpack the 'CTRL_STATUS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ctrl_status() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ctrl_status reg = LSM6DSV16BX_UNPACK_CTRL_STATUS(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_CTRL_STATUS(_VAL_)                                                                          \
  { .fsm_wr_ctrl_status = (uint8_t)(((_VAL_)&0x4U) >> 2U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_STATUS1_FUNCS FIFO_STATUS1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_STATUS1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_status1(const struct lsm6dsv16bx_reg_fifo_status1 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->diff_fifo & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_STATUS1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_status1(const struct lsm6dsv16bx_reg_fifo_status1 *r) {
  return lsm6dsv16bx_modify_fifo_status1(r, 0);
}

/**
 * @brief Unpack the 'FIFO_STATUS1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_status1(struct lsm6dsv16bx_reg_fifo_status1 *r, uint8_t val) {
  r->diff_fifo = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_STATUS1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_status1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_status1 reg = LSM6DSV16BX_UNPACK_FIFO_STATUS1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_STATUS1(_VAL_)                                                                         \
  { .diff_fifo = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_STATUS2_FUNCS FIFO_STATUS2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_STATUS2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_status2(const struct lsm6dsv16bx_reg_fifo_status2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FIFO_STATUS2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FIFO_STATUS2__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->diff_fifo & 0x1U) << 0U);
  val = (val & ~0x8U) | (uint8_t)((r->fifo_ovr_latched & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->counter_bdr_ia & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->fifo_full_ia & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->fifo_ovr_ia & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->fifo_wtm_ia & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FIFO_STATUS2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_status2(const struct lsm6dsv16bx_reg_fifo_status2 *r) {
  return lsm6dsv16bx_modify_fifo_status2(r, 0);
}

/**
 * @brief Unpack the 'FIFO_STATUS2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_status2(struct lsm6dsv16bx_reg_fifo_status2 *r, uint8_t val) {
  r->diff_fifo = (uint8_t)((val & 0x1U) >> 0U);
  r->fifo_ovr_latched = (uint8_t)((val & 0x8U) >> 3U);
  r->counter_bdr_ia = (uint8_t)((val & 0x10U) >> 4U);
  r->fifo_full_ia = (uint8_t)((val & 0x20U) >> 5U);
  r->fifo_ovr_ia = (uint8_t)((val & 0x40U) >> 6U);
  r->fifo_wtm_ia = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FIFO_STATUS2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_status2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_status2 reg = LSM6DSV16BX_UNPACK_FIFO_STATUS2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_STATUS2(_VAL_)                                                                         \
  {                                                                                                                    \
    .diff_fifo = (uint8_t)(((_VAL_)&0x1U) >> 0U), .fifo_ovr_latched = (uint8_t)(((_VAL_)&0x8U) >> 3U),                 \
    .counter_bdr_ia = (uint8_t)(((_VAL_)&0x10U) >> 4U), .fifo_full_ia = (uint8_t)(((_VAL_)&0x20U) >> 5U),              \
    .fifo_ovr_ia = (uint8_t)(((_VAL_)&0x40U) >> 6U), .fifo_wtm_ia = (uint8_t)(((_VAL_)&0x80U) >> 7U),                  \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_ALL_INT_SRC_FUNCS ALL_INT_SRC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'ALL_INT_SRC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_all_int_src(const struct lsm6dsv16bx_reg_all_int_src *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_ALL_INT_SRC__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_ALL_INT_SRC__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->ff_ia & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->wu_ia & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->tap_ia & 0x1U) << 2U);
  val = (val & ~0x10U) | (uint8_t)((r->d6d_ia & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->sleep_change_ia & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->emb_func_ia & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'ALL_INT_SRC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_all_int_src(const struct lsm6dsv16bx_reg_all_int_src *r) {
  return lsm6dsv16bx_modify_all_int_src(r, 0);
}

/**
 * @brief Unpack the 'ALL_INT_SRC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_all_int_src(struct lsm6dsv16bx_reg_all_int_src *r, uint8_t val) {
  r->ff_ia = (uint8_t)((val & 0x1U) >> 0U);
  r->wu_ia = (uint8_t)((val & 0x2U) >> 1U);
  r->tap_ia = (uint8_t)((val & 0x4U) >> 2U);
  r->d6d_ia = (uint8_t)((val & 0x10U) >> 4U);
  r->sleep_change_ia = (uint8_t)((val & 0x20U) >> 5U);
  r->emb_func_ia = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'ALL_INT_SRC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_all_int_src() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_all_int_src reg = LSM6DSV16BX_UNPACK_ALL_INT_SRC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_ALL_INT_SRC(_VAL_)                                                                          \
  {                                                                                                                    \
    .ff_ia = (uint8_t)(((_VAL_)&0x1U) >> 0U), .wu_ia = (uint8_t)(((_VAL_)&0x2U) >> 1U),                                \
    .tap_ia = (uint8_t)(((_VAL_)&0x4U) >> 2U), .d6d_ia = (uint8_t)(((_VAL_)&0x10U) >> 4U),                             \
    .sleep_change_ia = (uint8_t)(((_VAL_)&0x20U) >> 5U), .emb_func_ia = (uint8_t)(((_VAL_)&0x80U) >> 7U),              \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_STATUS_REG_FUNCS STATUS_REG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'STATUS_REG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_status_reg(const struct lsm6dsv16bx_reg_status_reg *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_STATUS_REG__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_STATUS_REG__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->xlda & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->gda & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->tda & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->ah_qvarda & 0x1U) << 3U);
  val = (val & ~0x80U) | (uint8_t)((r->timestamp_endcount & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'STATUS_REG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_status_reg(const struct lsm6dsv16bx_reg_status_reg *r) {
  return lsm6dsv16bx_modify_status_reg(r, 0);
}

/**
 * @brief Unpack the 'STATUS_REG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_status_reg(struct lsm6dsv16bx_reg_status_reg *r, uint8_t val) {
  r->xlda = (uint8_t)((val & 0x1U) >> 0U);
  r->gda = (uint8_t)((val & 0x2U) >> 1U);
  r->tda = (uint8_t)((val & 0x4U) >> 2U);
  r->ah_qvarda = (uint8_t)((val & 0x8U) >> 3U);
  r->timestamp_endcount = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'STATUS_REG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_status_reg() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_status_reg reg = LSM6DSV16BX_UNPACK_STATUS_REG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_STATUS_REG(_VAL_)                                                                           \
  {                                                                                                                    \
    .xlda = (uint8_t)(((_VAL_)&0x1U) >> 0U), .gda = (uint8_t)(((_VAL_)&0x2U) >> 1U),                                   \
    .tda = (uint8_t)(((_VAL_)&0x4U) >> 2U), .ah_qvarda = (uint8_t)(((_VAL_)&0x8U) >> 3U),                              \
    .timestamp_endcount = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                            \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUT_TEMP_L_FUNCS OUT_TEMP_L register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUT_TEMP_L' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_out_temp_l(const struct lsm6dsv16bx_reg_out_temp_l *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->temp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUT_TEMP_L' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_out_temp_l(const struct lsm6dsv16bx_reg_out_temp_l *r) {
  return lsm6dsv16bx_modify_out_temp_l(r, 0);
}

/**
 * @brief Unpack the 'OUT_TEMP_L' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_out_temp_l(struct lsm6dsv16bx_reg_out_temp_l *r, uint8_t val) {
  r->temp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUT_TEMP_L' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_out_temp_l() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_out_temp_l reg = LSM6DSV16BX_UNPACK_OUT_TEMP_L(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUT_TEMP_L(_VAL_)                                                                           \
  { .temp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUT_TEMP_H_FUNCS OUT_TEMP_H register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUT_TEMP_H' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_out_temp_h(const struct lsm6dsv16bx_reg_out_temp_h *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->temp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUT_TEMP_H' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_out_temp_h(const struct lsm6dsv16bx_reg_out_temp_h *r) {
  return lsm6dsv16bx_modify_out_temp_h(r, 0);
}

/**
 * @brief Unpack the 'OUT_TEMP_H' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_out_temp_h(struct lsm6dsv16bx_reg_out_temp_h *r, uint8_t val) {
  r->temp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUT_TEMP_H' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_out_temp_h() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_out_temp_h reg = LSM6DSV16BX_UNPACK_OUT_TEMP_H(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUT_TEMP_H(_VAL_)                                                                           \
  { .temp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTX_L_G_FUNCS OUTX_L_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTX_L_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outx_l_g(const struct lsm6dsv16bx_reg_outx_l_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outx_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTX_L_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outx_l_g(const struct lsm6dsv16bx_reg_outx_l_g *r) {
  return lsm6dsv16bx_modify_outx_l_g(r, 0);
}

/**
 * @brief Unpack the 'OUTX_L_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outx_l_g(struct lsm6dsv16bx_reg_outx_l_g *r, uint8_t val) {
  r->outx_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTX_L_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outx_l_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outx_l_g reg = LSM6DSV16BX_UNPACK_OUTX_L_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTX_L_G(_VAL_)                                                                             \
  { .outx_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTX_H_G_FUNCS OUTX_H_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTX_H_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outx_h_g(const struct lsm6dsv16bx_reg_outx_h_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outx_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTX_H_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outx_h_g(const struct lsm6dsv16bx_reg_outx_h_g *r) {
  return lsm6dsv16bx_modify_outx_h_g(r, 0);
}

/**
 * @brief Unpack the 'OUTX_H_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outx_h_g(struct lsm6dsv16bx_reg_outx_h_g *r, uint8_t val) {
  r->outx_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTX_H_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outx_h_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outx_h_g reg = LSM6DSV16BX_UNPACK_OUTX_H_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTX_H_G(_VAL_)                                                                             \
  { .outx_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTY_L_G_FUNCS OUTY_L_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTY_L_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outy_l_g(const struct lsm6dsv16bx_reg_outy_l_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outy_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTY_L_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outy_l_g(const struct lsm6dsv16bx_reg_outy_l_g *r) {
  return lsm6dsv16bx_modify_outy_l_g(r, 0);
}

/**
 * @brief Unpack the 'OUTY_L_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outy_l_g(struct lsm6dsv16bx_reg_outy_l_g *r, uint8_t val) {
  r->outy_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTY_L_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outy_l_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outy_l_g reg = LSM6DSV16BX_UNPACK_OUTY_L_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTY_L_G(_VAL_)                                                                             \
  { .outy_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTY_H_G_FUNCS OUTY_H_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTY_H_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outy_h_g(const struct lsm6dsv16bx_reg_outy_h_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outy_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTY_H_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outy_h_g(const struct lsm6dsv16bx_reg_outy_h_g *r) {
  return lsm6dsv16bx_modify_outy_h_g(r, 0);
}

/**
 * @brief Unpack the 'OUTY_H_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outy_h_g(struct lsm6dsv16bx_reg_outy_h_g *r, uint8_t val) {
  r->outy_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTY_H_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outy_h_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outy_h_g reg = LSM6DSV16BX_UNPACK_OUTY_H_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTY_H_G(_VAL_)                                                                             \
  { .outy_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTZ_L_G_FUNCS OUTZ_L_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTZ_L_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outz_l_g(const struct lsm6dsv16bx_reg_outz_l_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outz_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTZ_L_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outz_l_g(const struct lsm6dsv16bx_reg_outz_l_g *r) {
  return lsm6dsv16bx_modify_outz_l_g(r, 0);
}

/**
 * @brief Unpack the 'OUTZ_L_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outz_l_g(struct lsm6dsv16bx_reg_outz_l_g *r, uint8_t val) {
  r->outz_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTZ_L_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outz_l_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outz_l_g reg = LSM6DSV16BX_UNPACK_OUTZ_L_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTZ_L_G(_VAL_)                                                                             \
  { .outz_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTZ_H_G_FUNCS OUTZ_H_G register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTZ_H_G' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outz_h_g(const struct lsm6dsv16bx_reg_outz_h_g *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outz_g & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTZ_H_G' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outz_h_g(const struct lsm6dsv16bx_reg_outz_h_g *r) {
  return lsm6dsv16bx_modify_outz_h_g(r, 0);
}

/**
 * @brief Unpack the 'OUTZ_H_G' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outz_h_g(struct lsm6dsv16bx_reg_outz_h_g *r, uint8_t val) {
  r->outz_g = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTZ_H_G' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outz_h_g() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outz_h_g reg = LSM6DSV16BX_UNPACK_OUTZ_H_G(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTZ_H_G(_VAL_)                                                                             \
  { .outz_g = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTZ_L_A_FUNCS OUTZ_L_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTZ_L_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outz_l_a(const struct lsm6dsv16bx_reg_outz_l_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outz_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTZ_L_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outz_l_a(const struct lsm6dsv16bx_reg_outz_l_a *r) {
  return lsm6dsv16bx_modify_outz_l_a(r, 0);
}

/**
 * @brief Unpack the 'OUTZ_L_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outz_l_a(struct lsm6dsv16bx_reg_outz_l_a *r, uint8_t val) {
  r->outz_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTZ_L_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outz_l_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outz_l_a reg = LSM6DSV16BX_UNPACK_OUTZ_L_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTZ_L_A(_VAL_)                                                                             \
  { .outz_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTZ_H_A_FUNCS OUTZ_H_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTZ_H_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outz_h_a(const struct lsm6dsv16bx_reg_outz_h_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outz_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTZ_H_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outz_h_a(const struct lsm6dsv16bx_reg_outz_h_a *r) {
  return lsm6dsv16bx_modify_outz_h_a(r, 0);
}

/**
 * @brief Unpack the 'OUTZ_H_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outz_h_a(struct lsm6dsv16bx_reg_outz_h_a *r, uint8_t val) {
  r->outz_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTZ_H_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outz_h_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outz_h_a reg = LSM6DSV16BX_UNPACK_OUTZ_H_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTZ_H_A(_VAL_)                                                                             \
  { .outz_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTY_L_A_FUNCS OUTY_L_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTY_L_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outy_l_a(const struct lsm6dsv16bx_reg_outy_l_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outy_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTY_L_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outy_l_a(const struct lsm6dsv16bx_reg_outy_l_a *r) {
  return lsm6dsv16bx_modify_outy_l_a(r, 0);
}

/**
 * @brief Unpack the 'OUTY_L_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outy_l_a(struct lsm6dsv16bx_reg_outy_l_a *r, uint8_t val) {
  r->outy_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTY_L_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outy_l_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outy_l_a reg = LSM6DSV16BX_UNPACK_OUTY_L_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTY_L_A(_VAL_)                                                                             \
  { .outy_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTY_H_A_FUNCS OUTY_H_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTY_H_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outy_h_a(const struct lsm6dsv16bx_reg_outy_h_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outy_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTY_H_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outy_h_a(const struct lsm6dsv16bx_reg_outy_h_a *r) {
  return lsm6dsv16bx_modify_outy_h_a(r, 0);
}

/**
 * @brief Unpack the 'OUTY_H_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outy_h_a(struct lsm6dsv16bx_reg_outy_h_a *r, uint8_t val) {
  r->outy_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTY_H_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outy_h_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outy_h_a reg = LSM6DSV16BX_UNPACK_OUTY_H_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTY_H_A(_VAL_)                                                                             \
  { .outy_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTX_L_A_FUNCS OUTX_L_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTX_L_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outx_l_a(const struct lsm6dsv16bx_reg_outx_l_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outx_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTX_L_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outx_l_a(const struct lsm6dsv16bx_reg_outx_l_a *r) {
  return lsm6dsv16bx_modify_outx_l_a(r, 0);
}

/**
 * @brief Unpack the 'OUTX_L_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outx_l_a(struct lsm6dsv16bx_reg_outx_l_a *r, uint8_t val) {
  r->outx_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTX_L_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outx_l_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outx_l_a reg = LSM6DSV16BX_UNPACK_OUTX_L_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTX_L_A(_VAL_)                                                                             \
  { .outx_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_OUTX_H_A_FUNCS OUTX_H_A register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'OUTX_H_A' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_outx_h_a(const struct lsm6dsv16bx_reg_outx_h_a *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->outx_a & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'OUTX_H_A' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_outx_h_a(const struct lsm6dsv16bx_reg_outx_h_a *r) {
  return lsm6dsv16bx_modify_outx_h_a(r, 0);
}

/**
 * @brief Unpack the 'OUTX_H_A' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_outx_h_a(struct lsm6dsv16bx_reg_outx_h_a *r, uint8_t val) {
  r->outx_a = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'OUTX_H_A' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_outx_h_a() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_outx_h_a reg = LSM6DSV16BX_UNPACK_OUTX_H_A(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_OUTX_H_A(_VAL_)                                                                             \
  { .outx_a = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTZ_L_A_OIS_DUALC_FUNCS UI_OUTZ_L_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTZ_L_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outz_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outz_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTZ_L_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outz_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outz_l_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTZ_L_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outz_l_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outz_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTZ_L_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outz_l_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outz_l_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTZ_L_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTZ_L_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outz_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTZ_H_A_OIS_DUALC_FUNCS UI_OUTZ_H_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTZ_H_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outz_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outz_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTZ_H_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outz_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outz_h_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTZ_H_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outz_h_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outz_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTZ_H_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outz_h_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outz_h_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTZ_H_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTZ_H_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outz_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTY_L_A_OIS_DUALC_FUNCS UI_OUTY_L_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTY_L_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outy_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outy_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTY_L_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outy_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outy_l_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTY_L_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outy_l_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outy_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTY_L_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outy_l_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outy_l_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTY_L_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTY_L_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outy_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTY_H_A_OIS_DUALC_FUNCS UI_OUTY_H_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTY_H_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outy_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outy_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTY_H_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outy_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outy_h_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTY_H_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outy_h_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outy_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTY_H_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outy_h_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outy_h_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTY_H_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTY_H_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outy_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTX_L_A_OIS_DUALC_FUNCS UI_OUTX_L_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTX_L_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outx_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outx_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTX_L_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outx_l_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outx_l_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTX_L_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outx_l_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outx_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTX_L_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outx_l_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outx_l_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTX_L_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTX_L_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outx_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_UI_OUTX_H_A_OIS_DUALC_FUNCS UI_OUTX_H_A_OIS_DUALC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'UI_OUTX_H_A_OIS_DUALC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ui_outx_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc *r,
                                                               uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ui_outx_a_ois_dualc & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'UI_OUTX_H_A_OIS_DUALC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ui_outx_h_a_ois_dualc(const struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc *r) {
  return lsm6dsv16bx_modify_ui_outx_h_a_ois_dualc(r, 0);
}

/**
 * @brief Unpack the 'UI_OUTX_H_A_OIS_DUALC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ui_outx_h_a_ois_dualc(struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc *r,
                                                            uint8_t val) {
  r->ui_outx_a_ois_dualc = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'UI_OUTX_H_A_OIS_DUALC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ui_outx_h_a_ois_dualc() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ui_outx_h_a_ois_dualc reg = LSM6DSV16BX_UNPACK_UI_OUTX_H_A_OIS_DUALC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_UI_OUTX_H_A_OIS_DUALC(_VAL_)                                                                \
  { .ui_outx_a_ois_dualc = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_AH_QVAR_OUT_L_FUNCS AH_QVAR_OUT_L register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'AH_QVAR_OUT_L' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ah_qvar_out_l(const struct lsm6dsv16bx_reg_ah_qvar_out_l *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ah_qvar & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'AH_QVAR_OUT_L' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ah_qvar_out_l(const struct lsm6dsv16bx_reg_ah_qvar_out_l *r) {
  return lsm6dsv16bx_modify_ah_qvar_out_l(r, 0);
}

/**
 * @brief Unpack the 'AH_QVAR_OUT_L' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ah_qvar_out_l(struct lsm6dsv16bx_reg_ah_qvar_out_l *r, uint8_t val) {
  r->ah_qvar = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'AH_QVAR_OUT_L' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ah_qvar_out_l() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ah_qvar_out_l reg = LSM6DSV16BX_UNPACK_AH_QVAR_OUT_L(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_AH_QVAR_OUT_L(_VAL_)                                                                        \
  { .ah_qvar = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_AH_QVAR_OUT_H_FUNCS AH_QVAR_OUT_H register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'AH_QVAR_OUT_H' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_ah_qvar_out_h(const struct lsm6dsv16bx_reg_ah_qvar_out_h *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->ah_qvar & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'AH_QVAR_OUT_H' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_ah_qvar_out_h(const struct lsm6dsv16bx_reg_ah_qvar_out_h *r) {
  return lsm6dsv16bx_modify_ah_qvar_out_h(r, 0);
}

/**
 * @brief Unpack the 'AH_QVAR_OUT_H' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_ah_qvar_out_h(struct lsm6dsv16bx_reg_ah_qvar_out_h *r, uint8_t val) {
  r->ah_qvar = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'AH_QVAR_OUT_H' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_ah_qvar_out_h() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_ah_qvar_out_h reg = LSM6DSV16BX_UNPACK_AH_QVAR_OUT_H(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_AH_QVAR_OUT_H(_VAL_)                                                                        \
  { .ah_qvar = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TIMESTAMP0_FUNCS TIMESTAMP0 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TIMESTAMP0' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_timestamp0(const struct lsm6dsv16bx_reg_timestamp0 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->timestamp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'TIMESTAMP0' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_timestamp0(const struct lsm6dsv16bx_reg_timestamp0 *r) {
  return lsm6dsv16bx_modify_timestamp0(r, 0);
}

/**
 * @brief Unpack the 'TIMESTAMP0' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_timestamp0(struct lsm6dsv16bx_reg_timestamp0 *r, uint8_t val) {
  r->timestamp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'TIMESTAMP0' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_timestamp0() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_timestamp0 reg = LSM6DSV16BX_UNPACK_TIMESTAMP0(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TIMESTAMP0(_VAL_)                                                                           \
  { .timestamp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TIMESTAMP1_FUNCS TIMESTAMP1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TIMESTAMP1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_timestamp1(const struct lsm6dsv16bx_reg_timestamp1 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->timestamp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'TIMESTAMP1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_timestamp1(const struct lsm6dsv16bx_reg_timestamp1 *r) {
  return lsm6dsv16bx_modify_timestamp1(r, 0);
}

/**
 * @brief Unpack the 'TIMESTAMP1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_timestamp1(struct lsm6dsv16bx_reg_timestamp1 *r, uint8_t val) {
  r->timestamp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'TIMESTAMP1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_timestamp1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_timestamp1 reg = LSM6DSV16BX_UNPACK_TIMESTAMP1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TIMESTAMP1(_VAL_)                                                                           \
  { .timestamp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TIMESTAMP2_FUNCS TIMESTAMP2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TIMESTAMP2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_timestamp2(const struct lsm6dsv16bx_reg_timestamp2 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->timestamp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'TIMESTAMP2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_timestamp2(const struct lsm6dsv16bx_reg_timestamp2 *r) {
  return lsm6dsv16bx_modify_timestamp2(r, 0);
}

/**
 * @brief Unpack the 'TIMESTAMP2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_timestamp2(struct lsm6dsv16bx_reg_timestamp2 *r, uint8_t val) {
  r->timestamp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'TIMESTAMP2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_timestamp2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_timestamp2 reg = LSM6DSV16BX_UNPACK_TIMESTAMP2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TIMESTAMP2(_VAL_)                                                                           \
  { .timestamp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TIMESTAMP3_FUNCS TIMESTAMP3 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TIMESTAMP3' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_timestamp3(const struct lsm6dsv16bx_reg_timestamp3 *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->timestamp & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'TIMESTAMP3' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_timestamp3(const struct lsm6dsv16bx_reg_timestamp3 *r) {
  return lsm6dsv16bx_modify_timestamp3(r, 0);
}

/**
 * @brief Unpack the 'TIMESTAMP3' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_timestamp3(struct lsm6dsv16bx_reg_timestamp3 *r, uint8_t val) {
  r->timestamp = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'TIMESTAMP3' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_timestamp3() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_timestamp3 reg = LSM6DSV16BX_UNPACK_TIMESTAMP3(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TIMESTAMP3(_VAL_)                                                                           \
  { .timestamp = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_WAKE_UP_SRC_FUNCS WAKE_UP_SRC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'WAKE_UP_SRC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_wake_up_src(const struct lsm6dsv16bx_reg_wake_up_src *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_WAKE_UP_SRC__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_WAKE_UP_SRC__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->x_wu & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->y_wu & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->z_wu & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->wu_ia & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->sleep_state & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->ff_ia & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->sleep_change_ia & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'WAKE_UP_SRC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_wake_up_src(const struct lsm6dsv16bx_reg_wake_up_src *r) {
  return lsm6dsv16bx_modify_wake_up_src(r, 0);
}

/**
 * @brief Unpack the 'WAKE_UP_SRC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_wake_up_src(struct lsm6dsv16bx_reg_wake_up_src *r, uint8_t val) {
  r->x_wu = (uint8_t)((val & 0x1U) >> 0U);
  r->y_wu = (uint8_t)((val & 0x2U) >> 1U);
  r->z_wu = (uint8_t)((val & 0x4U) >> 2U);
  r->wu_ia = (uint8_t)((val & 0x8U) >> 3U);
  r->sleep_state = (uint8_t)((val & 0x10U) >> 4U);
  r->ff_ia = (uint8_t)((val & 0x20U) >> 5U);
  r->sleep_change_ia = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'WAKE_UP_SRC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_wake_up_src() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_wake_up_src reg = LSM6DSV16BX_UNPACK_WAKE_UP_SRC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_WAKE_UP_SRC(_VAL_)                                                                          \
  {                                                                                                                    \
    .x_wu = (uint8_t)(((_VAL_)&0x1U) >> 0U), .y_wu = (uint8_t)(((_VAL_)&0x2U) >> 1U),                                  \
    .z_wu = (uint8_t)(((_VAL_)&0x4U) >> 2U), .wu_ia = (uint8_t)(((_VAL_)&0x8U) >> 3U),                                 \
    .sleep_state = (uint8_t)(((_VAL_)&0x10U) >> 4U), .ff_ia = (uint8_t)(((_VAL_)&0x20U) >> 5U),                        \
    .sleep_change_ia = (uint8_t)(((_VAL_)&0x40U) >> 6U),                                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_SRC_FUNCS TAP_SRC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_SRC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_src(const struct lsm6dsv16bx_reg_tap_src *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TAP_SRC__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TAP_SRC__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->x_tap & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->y_tap & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->z_tap & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->tap_sign & 0x1U) << 3U);
  val = (val & ~0x20U) | (uint8_t)((r->double_tap & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->single_tap & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->tap_ia & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'TAP_SRC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_src(const struct lsm6dsv16bx_reg_tap_src *r) {
  return lsm6dsv16bx_modify_tap_src(r, 0);
}

/**
 * @brief Unpack the 'TAP_SRC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_src(struct lsm6dsv16bx_reg_tap_src *r, uint8_t val) {
  r->x_tap = (uint8_t)((val & 0x1U) >> 0U);
  r->y_tap = (uint8_t)((val & 0x2U) >> 1U);
  r->z_tap = (uint8_t)((val & 0x4U) >> 2U);
  r->tap_sign = (uint8_t)((val & 0x8U) >> 3U);
  r->double_tap = (uint8_t)((val & 0x20U) >> 5U);
  r->single_tap = (uint8_t)((val & 0x40U) >> 6U);
  r->tap_ia = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'TAP_SRC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_src() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_src reg = LSM6DSV16BX_UNPACK_TAP_SRC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_SRC(_VAL_)                                                                              \
  {                                                                                                                    \
    .x_tap = (uint8_t)(((_VAL_)&0x1U) >> 0U), .y_tap = (uint8_t)(((_VAL_)&0x2U) >> 1U),                                \
    .z_tap = (uint8_t)(((_VAL_)&0x4U) >> 2U), .tap_sign = (uint8_t)(((_VAL_)&0x8U) >> 3U),                             \
    .double_tap = (uint8_t)(((_VAL_)&0x20U) >> 5U), .single_tap = (uint8_t)(((_VAL_)&0x40U) >> 6U),                    \
    .tap_ia = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                                        \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_D6D_SRC_FUNCS D6D_SRC register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'D6D_SRC' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_d6d_src(const struct lsm6dsv16bx_reg_d6d_src *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_D6D_SRC__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_D6D_SRC__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->zl & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->zh & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->yl & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->yh & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->xl & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->xh & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->d6d_ia & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'D6D_SRC' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_d6d_src(const struct lsm6dsv16bx_reg_d6d_src *r) {
  return lsm6dsv16bx_modify_d6d_src(r, 0);
}

/**
 * @brief Unpack the 'D6D_SRC' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_d6d_src(struct lsm6dsv16bx_reg_d6d_src *r, uint8_t val) {
  r->zl = (uint8_t)((val & 0x1U) >> 0U);
  r->zh = (uint8_t)((val & 0x2U) >> 1U);
  r->yl = (uint8_t)((val & 0x4U) >> 2U);
  r->yh = (uint8_t)((val & 0x8U) >> 3U);
  r->xl = (uint8_t)((val & 0x10U) >> 4U);
  r->xh = (uint8_t)((val & 0x20U) >> 5U);
  r->d6d_ia = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'D6D_SRC' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_d6d_src() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_d6d_src reg = LSM6DSV16BX_UNPACK_D6D_SRC(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_D6D_SRC(_VAL_)                                                                              \
  {                                                                                                                    \
    .zl = (uint8_t)(((_VAL_)&0x1U) >> 0U), .zh = (uint8_t)(((_VAL_)&0x2U) >> 1U),                                      \
    .yl = (uint8_t)(((_VAL_)&0x4U) >> 2U), .yh = (uint8_t)(((_VAL_)&0x8U) >> 3U),                                      \
    .xl = (uint8_t)(((_VAL_)&0x10U) >> 4U), .xh = (uint8_t)(((_VAL_)&0x20U) >> 5U),                                    \
    .d6d_ia = (uint8_t)(((_VAL_)&0x40U) >> 6U),                                                                        \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_STATUS_MAINPAGE_FUNCS EMB_FUNC_STATUS_MAINPAGE register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'EMB_FUNC_STATUS_MAINPAGE' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t
lsm6dsv16bx_modify_emb_func_status_mainpage(const struct lsm6dsv16bx_reg_emb_func_status_mainpage *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_EMB_FUNC_STATUS_MAINPAGE__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_EMB_FUNC_STATUS_MAINPAGE__ALWAYSWRITE_VAL;
  val = (val & ~0x8U) | (uint8_t)((r->is_step_det & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->is_tilt & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->is_sigmot & 0x1U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->is_fsm_lc & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'EMB_FUNC_STATUS_MAINPAGE' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t
lsm6dsv16bx_pack_emb_func_status_mainpage(const struct lsm6dsv16bx_reg_emb_func_status_mainpage *r) {
  return lsm6dsv16bx_modify_emb_func_status_mainpage(r, 0);
}

/**
 * @brief Unpack the 'EMB_FUNC_STATUS_MAINPAGE' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_emb_func_status_mainpage(struct lsm6dsv16bx_reg_emb_func_status_mainpage *r,
                                                               uint8_t val) {
  r->is_step_det = (uint8_t)((val & 0x8U) >> 3U);
  r->is_tilt = (uint8_t)((val & 0x10U) >> 4U);
  r->is_sigmot = (uint8_t)((val & 0x20U) >> 5U);
  r->is_fsm_lc = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'EMB_FUNC_STATUS_MAINPAGE' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_emb_func_status_mainpage() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_emb_func_status_mainpage reg = LSM6DSV16BX_UNPACK_EMB_FUNC_STATUS_MAINPAGE(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_EMB_FUNC_STATUS_MAINPAGE(_VAL_)                                                             \
  {                                                                                                                    \
    .is_step_det = (uint8_t)(((_VAL_)&0x8U) >> 3U), .is_tilt = (uint8_t)(((_VAL_)&0x10U) >> 4U),                       \
    .is_sigmot = (uint8_t)(((_VAL_)&0x20U) >> 5U), .is_fsm_lc = (uint8_t)(((_VAL_)&0x80U) >> 7U),                      \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FSM_STATUS_MAINPAGE_FUNCS FSM_STATUS_MAINPAGE register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FSM_STATUS_MAINPAGE' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fsm_status_mainpage(const struct lsm6dsv16bx_reg_fsm_status_mainpage *r,
                                                             uint8_t val) {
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
 * @brief Pack the 'FSM_STATUS_MAINPAGE' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fsm_status_mainpage(const struct lsm6dsv16bx_reg_fsm_status_mainpage *r) {
  return lsm6dsv16bx_modify_fsm_status_mainpage(r, 0);
}

/**
 * @brief Unpack the 'FSM_STATUS_MAINPAGE' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fsm_status_mainpage(struct lsm6dsv16bx_reg_fsm_status_mainpage *r, uint8_t val) {
  r->is_fsm1 = (uint8_t)((val & 0x1U) >> 0U);
  r->is_fsm2 = (uint8_t)((val & 0x2U) >> 1U);
  r->is_fsm3 = (uint8_t)((val & 0x4U) >> 2U);
  r->is_fsm4 = (uint8_t)((val & 0x8U) >> 3U);
  r->is_fsm5 = (uint8_t)((val & 0x10U) >> 4U);
  r->is_fsm6 = (uint8_t)((val & 0x20U) >> 5U);
  r->is_fsm7 = (uint8_t)((val & 0x40U) >> 6U);
  r->is_fsm8 = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FSM_STATUS_MAINPAGE' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fsm_status_mainpage() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fsm_status_mainpage reg = LSM6DSV16BX_UNPACK_FSM_STATUS_MAINPAGE(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FSM_STATUS_MAINPAGE(_VAL_)                                                                  \
  {                                                                                                                    \
    .is_fsm1 = (uint8_t)(((_VAL_)&0x1U) >> 0U), .is_fsm2 = (uint8_t)(((_VAL_)&0x2U) >> 1U),                            \
    .is_fsm3 = (uint8_t)(((_VAL_)&0x4U) >> 2U), .is_fsm4 = (uint8_t)(((_VAL_)&0x8U) >> 3U),                            \
    .is_fsm5 = (uint8_t)(((_VAL_)&0x10U) >> 4U), .is_fsm6 = (uint8_t)(((_VAL_)&0x20U) >> 5U),                          \
    .is_fsm7 = (uint8_t)(((_VAL_)&0x40U) >> 6U), .is_fsm8 = (uint8_t)(((_VAL_)&0x80U) >> 7U),                          \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_MLC_STATUS_MAINPAGE_FUNCS MLC_STATUS_MAINPAGE register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MLC_STATUS_MAINPAGE' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_mlc_status_mainpage(const struct lsm6dsv16bx_reg_mlc_status_mainpage *r,
                                                             uint8_t val) {
  val &= ~LSM6DSV16BX_REG_MLC_STATUS_MAINPAGE__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_MLC_STATUS_MAINPAGE__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->is_mlc1 & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->is_mlc2 & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->is_mlc3 & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->is_mlc4 & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'MLC_STATUS_MAINPAGE' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_mlc_status_mainpage(const struct lsm6dsv16bx_reg_mlc_status_mainpage *r) {
  return lsm6dsv16bx_modify_mlc_status_mainpage(r, 0);
}

/**
 * @brief Unpack the 'MLC_STATUS_MAINPAGE' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_mlc_status_mainpage(struct lsm6dsv16bx_reg_mlc_status_mainpage *r, uint8_t val) {
  r->is_mlc1 = (uint8_t)((val & 0x1U) >> 0U);
  r->is_mlc2 = (uint8_t)((val & 0x2U) >> 1U);
  r->is_mlc3 = (uint8_t)((val & 0x4U) >> 2U);
  r->is_mlc4 = (uint8_t)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'MLC_STATUS_MAINPAGE' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_mlc_status_mainpage() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_mlc_status_mainpage reg = LSM6DSV16BX_UNPACK_MLC_STATUS_MAINPAGE(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_MLC_STATUS_MAINPAGE(_VAL_)                                                                  \
  {                                                                                                                    \
    .is_mlc1 = (uint8_t)(((_VAL_)&0x1U) >> 0U), .is_mlc2 = (uint8_t)(((_VAL_)&0x2U) >> 1U),                            \
    .is_mlc3 = (uint8_t)(((_VAL_)&0x4U) >> 2U), .is_mlc4 = (uint8_t)(((_VAL_)&0x8U) >> 3U),                            \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_INTERNAL_FREQ_FINE_FUNCS INTERNAL_FREQ_FINE register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'INTERNAL_FREQ_FINE' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_internal_freq_fine(const struct lsm6dsv16bx_reg_internal_freq_fine *r,
                                                            uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->freq_fine & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'INTERNAL_FREQ_FINE' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_internal_freq_fine(const struct lsm6dsv16bx_reg_internal_freq_fine *r) {
  return lsm6dsv16bx_modify_internal_freq_fine(r, 0);
}

/**
 * @brief Unpack the 'INTERNAL_FREQ_FINE' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_internal_freq_fine(struct lsm6dsv16bx_reg_internal_freq_fine *r, uint8_t val) {
  r->freq_fine = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'INTERNAL_FREQ_FINE' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_internal_freq_fine() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_internal_freq_fine reg = LSM6DSV16BX_UNPACK_INTERNAL_FREQ_FINE(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_INTERNAL_FREQ_FINE(_VAL_)                                                                   \
  { .freq_fine = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FUNC_EN_FUNCS FUNC_EN register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FUNC_EN' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_func_en(const struct lsm6dsv16bx_reg_func_en *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FUNC_EN__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FUNC_EN__ALWAYSWRITE_VAL;
  val = (val & ~0x3U) | (uint8_t)((r->inact_en & 0x3U) << 0U);
  val = (val & ~0x8U) | (uint8_t)((r->dis_rst_lir_all_int & 0x1U) << 3U);
  val = (val & ~0x40U) | (uint8_t)((r->timestamp_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->interrupts_enable & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'FUNC_EN' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_func_en(const struct lsm6dsv16bx_reg_func_en *r) {
  return lsm6dsv16bx_modify_func_en(r, 0);
}

/**
 * @brief Unpack the 'FUNC_EN' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_func_en(struct lsm6dsv16bx_reg_func_en *r, uint8_t val) {
  r->inact_en = (uint8_t)((val & 0x3U) >> 0U);
  r->dis_rst_lir_all_int = (uint8_t)((val & 0x8U) >> 3U);
  r->timestamp_en = (uint8_t)((val & 0x40U) >> 6U);
  r->interrupts_enable = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'FUNC_EN' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_func_en() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_func_en reg = LSM6DSV16BX_UNPACK_FUNC_EN(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FUNC_EN(_VAL_)                                                                              \
  {                                                                                                                    \
    .inact_en = (uint8_t)(((_VAL_)&0x3U) >> 0U), .dis_rst_lir_all_int = (uint8_t)(((_VAL_)&0x8U) >> 3U),               \
    .timestamp_en = (uint8_t)(((_VAL_)&0x40U) >> 6U), .interrupts_enable = (uint8_t)(((_VAL_)&0x80U) >> 7U),           \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_INACTIVITY_DUR_FUNCS INACTIVITY_DUR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'INACTIVITY_DUR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_inactivity_dur(const struct lsm6dsv16bx_reg_inactivity_dur *r, uint8_t val) {
  val = (val & ~0x3U) | (uint8_t)((r->inact_dur & 0x3U) << 0U);
  val = (val & ~0xCU) | (uint8_t)((r->xl_inact_odr & 0x3U) << 2U);
  val = (val & ~0x70U) | (uint8_t)((r->wu_inact_ths_w & 0x7U) << 4U);
  val = (val & ~0x80U) | (uint8_t)((r->sleep_status_on_int & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'INACTIVITY_DUR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_inactivity_dur(const struct lsm6dsv16bx_reg_inactivity_dur *r) {
  return lsm6dsv16bx_modify_inactivity_dur(r, 0);
}

/**
 * @brief Unpack the 'INACTIVITY_DUR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_inactivity_dur(struct lsm6dsv16bx_reg_inactivity_dur *r, uint8_t val) {
  r->inact_dur = (uint8_t)((val & 0x3U) >> 0U);
  r->xl_inact_odr = (uint8_t)((val & 0xCU) >> 2U);
  r->wu_inact_ths_w = (uint8_t)((val & 0x70U) >> 4U);
  r->sleep_status_on_int = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'INACTIVITY_DUR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_inactivity_dur() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_inactivity_dur reg = LSM6DSV16BX_UNPACK_INACTIVITY_DUR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_INACTIVITY_DUR(_VAL_)                                                                       \
  {                                                                                                                    \
    .inact_dur = (uint8_t)(((_VAL_)&0x3U) >> 0U), .xl_inact_odr = (uint8_t)(((_VAL_)&0xCU) >> 2U),                     \
    .wu_inact_ths_w = (uint8_t)(((_VAL_)&0x70U) >> 4U), .sleep_status_on_int = (uint8_t)(((_VAL_)&0x80U) >> 7U),       \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_INACTIVITY_THS_FUNCS INACTIVITY_THS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'INACTIVITY_THS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_inactivity_ths(const struct lsm6dsv16bx_reg_inactivity_ths *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_INACTIVITY_THS__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_INACTIVITY_THS__ALWAYSWRITE_VAL;
  val = (val & ~0x3FU) | (uint8_t)((r->inact_ths & 0x3FU) << 0U);
  return val;
}

/**
 * @brief Pack the 'INACTIVITY_THS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_inactivity_ths(const struct lsm6dsv16bx_reg_inactivity_ths *r) {
  return lsm6dsv16bx_modify_inactivity_ths(r, 0);
}

/**
 * @brief Unpack the 'INACTIVITY_THS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_inactivity_ths(struct lsm6dsv16bx_reg_inactivity_ths *r, uint8_t val) {
  r->inact_ths = (uint8_t)((val & 0x3FU) >> 0U);
}

/**
 * @brief Unpack the 'INACTIVITY_THS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_inactivity_ths() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_inactivity_ths reg = LSM6DSV16BX_UNPACK_INACTIVITY_THS(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_INACTIVITY_THS(_VAL_)                                                                       \
  { .inact_ths = (uint8_t)(((_VAL_)&0x3FU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_CFG0_FUNCS TAP_CFG0 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_CFG0' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_cfg0(const struct lsm6dsv16bx_reg_tap_cfg0 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TAP_CFG0__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TAP_CFG0__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->lir & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->tap_x_en & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->tap_y_en & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->tap_z_en & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->slope_fds & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->hw_func_mask_xl_settl & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->low_pass_on_6d & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'TAP_CFG0' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_cfg0(const struct lsm6dsv16bx_reg_tap_cfg0 *r) {
  return lsm6dsv16bx_modify_tap_cfg0(r, 0);
}

/**
 * @brief Unpack the 'TAP_CFG0' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_cfg0(struct lsm6dsv16bx_reg_tap_cfg0 *r, uint8_t val) {
  r->lir = (uint8_t)((val & 0x1U) >> 0U);
  r->tap_x_en = (uint8_t)((val & 0x2U) >> 1U);
  r->tap_y_en = (uint8_t)((val & 0x4U) >> 2U);
  r->tap_z_en = (uint8_t)((val & 0x8U) >> 3U);
  r->slope_fds = (uint8_t)((val & 0x10U) >> 4U);
  r->hw_func_mask_xl_settl = (uint8_t)((val & 0x20U) >> 5U);
  r->low_pass_on_6d = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'TAP_CFG0' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_cfg0() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_cfg0 reg = LSM6DSV16BX_UNPACK_TAP_CFG0(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_CFG0(_VAL_)                                                                             \
  {                                                                                                                    \
    .lir = (uint8_t)(((_VAL_)&0x1U) >> 0U), .tap_x_en = (uint8_t)(((_VAL_)&0x2U) >> 1U),                               \
    .tap_y_en = (uint8_t)(((_VAL_)&0x4U) >> 2U), .tap_z_en = (uint8_t)(((_VAL_)&0x8U) >> 3U),                          \
    .slope_fds = (uint8_t)(((_VAL_)&0x10U) >> 4U), .hw_func_mask_xl_settl = (uint8_t)(((_VAL_)&0x20U) >> 5U),          \
    .low_pass_on_6d = (uint8_t)(((_VAL_)&0x40U) >> 6U),                                                                \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_CFG1_FUNCS TAP_CFG1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_CFG1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_cfg1(const struct lsm6dsv16bx_reg_tap_cfg1 *r, uint8_t val) {
  val = (val & ~0x1FU) | (uint8_t)((r->tap_ths_z & 0x1FU) << 0U);
  val = (val & ~0xE0U) | (uint8_t)((r->tap_priority & 0x7U) << 5U);
  return val;
}

/**
 * @brief Pack the 'TAP_CFG1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_cfg1(const struct lsm6dsv16bx_reg_tap_cfg1 *r) {
  return lsm6dsv16bx_modify_tap_cfg1(r, 0);
}

/**
 * @brief Unpack the 'TAP_CFG1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_cfg1(struct lsm6dsv16bx_reg_tap_cfg1 *r, uint8_t val) {
  r->tap_ths_z = (uint8_t)((val & 0x1FU) >> 0U);
  r->tap_priority = (uint8_t)((val & 0xE0U) >> 5U);
}

/**
 * @brief Unpack the 'TAP_CFG1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_cfg1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_cfg1 reg = LSM6DSV16BX_UNPACK_TAP_CFG1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_CFG1(_VAL_)                                                                             \
  { .tap_ths_z = (uint8_t)(((_VAL_)&0x1FU) >> 0U), .tap_priority = (uint8_t)(((_VAL_)&0xE0U) >> 5U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_CFG2_FUNCS TAP_CFG2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_CFG2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_cfg2(const struct lsm6dsv16bx_reg_tap_cfg2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TAP_CFG2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TAP_CFG2__ALWAYSWRITE_VAL;
  val = (val & ~0x1FU) | (uint8_t)((r->tap_ths_y & 0x1FU) << 0U);
  return val;
}

/**
 * @brief Pack the 'TAP_CFG2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_cfg2(const struct lsm6dsv16bx_reg_tap_cfg2 *r) {
  return lsm6dsv16bx_modify_tap_cfg2(r, 0);
}

/**
 * @brief Unpack the 'TAP_CFG2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_cfg2(struct lsm6dsv16bx_reg_tap_cfg2 *r, uint8_t val) {
  r->tap_ths_y = (uint8_t)((val & 0x1FU) >> 0U);
}

/**
 * @brief Unpack the 'TAP_CFG2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_cfg2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_cfg2 reg = LSM6DSV16BX_UNPACK_TAP_CFG2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_CFG2(_VAL_)                                                                             \
  { .tap_ths_y = (uint8_t)(((_VAL_)&0x1FU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_THS_6D_FUNCS TAP_THS_6D register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_THS_6D' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_ths_6d(const struct lsm6dsv16bx_reg_tap_ths_6d *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TAP_THS_6D__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TAP_THS_6D__ALWAYSWRITE_VAL;
  val = (val & ~0x1FU) | (uint8_t)((r->tap_ths_x & 0x1FU) << 0U);
  val = (val & ~0x60U) | (uint8_t)((r->sixd_ths & 0x3U) << 5U);
  return val;
}

/**
 * @brief Pack the 'TAP_THS_6D' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_ths_6d(const struct lsm6dsv16bx_reg_tap_ths_6d *r) {
  return lsm6dsv16bx_modify_tap_ths_6d(r, 0);
}

/**
 * @brief Unpack the 'TAP_THS_6D' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_ths_6d(struct lsm6dsv16bx_reg_tap_ths_6d *r, uint8_t val) {
  r->tap_ths_x = (uint8_t)((val & 0x1FU) >> 0U);
  r->sixd_ths = (uint8_t)((val & 0x60U) >> 5U);
}

/**
 * @brief Unpack the 'TAP_THS_6D' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_ths_6d() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_ths_6d reg = LSM6DSV16BX_UNPACK_TAP_THS_6D(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_THS_6D(_VAL_)                                                                           \
  { .tap_ths_x = (uint8_t)(((_VAL_)&0x1FU) >> 0U), .sixd_ths = (uint8_t)(((_VAL_)&0x60U) >> 5U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TAP_DUR_FUNCS TAP_DUR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TAP_DUR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tap_dur(const struct lsm6dsv16bx_reg_tap_dur *r, uint8_t val) {
  val = (val & ~0x3U) | (uint8_t)((r->shock & 0x3U) << 0U);
  val = (val & ~0xCU) | (uint8_t)((r->quiet & 0x3U) << 2U);
  val = (val & ~0xF0U) | (uint8_t)((r->dur & 0xFU) << 4U);
  return val;
}

/**
 * @brief Pack the 'TAP_DUR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tap_dur(const struct lsm6dsv16bx_reg_tap_dur *r) {
  return lsm6dsv16bx_modify_tap_dur(r, 0);
}

/**
 * @brief Unpack the 'TAP_DUR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tap_dur(struct lsm6dsv16bx_reg_tap_dur *r, uint8_t val) {
  r->shock = (uint8_t)((val & 0x3U) >> 0U);
  r->quiet = (uint8_t)((val & 0xCU) >> 2U);
  r->dur = (uint8_t)((val & 0xF0U) >> 4U);
}

/**
 * @brief Unpack the 'TAP_DUR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tap_dur() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tap_dur reg = LSM6DSV16BX_UNPACK_TAP_DUR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TAP_DUR(_VAL_)                                                                              \
  {                                                                                                                    \
    .shock = (uint8_t)(((_VAL_)&0x3U) >> 0U), .quiet = (uint8_t)(((_VAL_)&0xCU) >> 2U),                                \
    .dur = (uint8_t)(((_VAL_)&0xF0U) >> 4U),                                                                           \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_WAKE_UP_THS_FUNCS WAKE_UP_THS register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'WAKE_UP_THS' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_wake_up_ths(const struct lsm6dsv16bx_reg_wake_up_ths *r, uint8_t val) {
  val = (val & ~0x3FU) | (uint8_t)((r->wk_ths & 0x3FU) << 0U);
  val = (val & ~0x40U) | (uint8_t)((r->usr_off_on_wu & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->single_double_tap & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'WAKE_UP_THS' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_wake_up_ths(const struct lsm6dsv16bx_reg_wake_up_ths *r) {
  return lsm6dsv16bx_modify_wake_up_ths(r, 0);
}

/**
 * @brief Unpack the 'WAKE_UP_THS' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_wake_up_ths(struct lsm6dsv16bx_reg_wake_up_ths *r, uint8_t val) {
  r->wk_ths = (uint8_t)((val & 0x3FU) >> 0U);
  r->usr_off_on_wu = (uint8_t)((val & 0x40U) >> 6U);
  r->single_double_tap = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'WAKE_UP_THS' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_wake_up_ths() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_wake_up_ths reg = LSM6DSV16BX_UNPACK_WAKE_UP_THS(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_WAKE_UP_THS(_VAL_)                                                                          \
  {                                                                                                                    \
    .wk_ths = (uint8_t)(((_VAL_)&0x3FU) >> 0U), .usr_off_on_wu = (uint8_t)(((_VAL_)&0x40U) >> 6U),                     \
    .single_double_tap = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                             \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_WAKE_UP_DUR_FUNCS WAKE_UP_DUR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'WAKE_UP_DUR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_wake_up_dur(const struct lsm6dsv16bx_reg_wake_up_dur *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_WAKE_UP_DUR__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_WAKE_UP_DUR__ALWAYSWRITE_VAL;
  val = (val & ~0xFU) | (uint8_t)((r->sleep_dur & 0xFU) << 0U);
  val = (val & ~0x60U) | (uint8_t)((r->wake_dur & 0x3U) << 5U);
  val = (val & ~0x80U) | (uint8_t)((r->ff_dur & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'WAKE_UP_DUR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_wake_up_dur(const struct lsm6dsv16bx_reg_wake_up_dur *r) {
  return lsm6dsv16bx_modify_wake_up_dur(r, 0);
}

/**
 * @brief Unpack the 'WAKE_UP_DUR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_wake_up_dur(struct lsm6dsv16bx_reg_wake_up_dur *r, uint8_t val) {
  r->sleep_dur = (uint8_t)((val & 0xFU) >> 0U);
  r->wake_dur = (uint8_t)((val & 0x60U) >> 5U);
  r->ff_dur = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'WAKE_UP_DUR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_wake_up_dur() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_wake_up_dur reg = LSM6DSV16BX_UNPACK_WAKE_UP_DUR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_WAKE_UP_DUR(_VAL_)                                                                          \
  {                                                                                                                    \
    .sleep_dur = (uint8_t)(((_VAL_)&0xFU) >> 0U), .wake_dur = (uint8_t)(((_VAL_)&0x60U) >> 5U),                        \
    .ff_dur = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                                        \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FREE_FALL_FUNCS FREE_FALL register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FREE_FALL' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_free_fall(const struct lsm6dsv16bx_reg_free_fall *r, uint8_t val) {
  val = (val & ~0x7U) | (uint8_t)((r->ff_ths & 0x7U) << 0U);
  val = (val & ~0xF8U) | (uint8_t)((r->ff_dur & 0x1FU) << 3U);
  return val;
}

/**
 * @brief Pack the 'FREE_FALL' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_free_fall(const struct lsm6dsv16bx_reg_free_fall *r) {
  return lsm6dsv16bx_modify_free_fall(r, 0);
}

/**
 * @brief Unpack the 'FREE_FALL' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_free_fall(struct lsm6dsv16bx_reg_free_fall *r, uint8_t val) {
  r->ff_ths = (uint8_t)((val & 0x7U) >> 0U);
  r->ff_dur = (uint8_t)((val & 0xF8U) >> 3U);
}

/**
 * @brief Unpack the 'FREE_FALL' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_free_fall() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_free_fall reg = LSM6DSV16BX_UNPACK_FREE_FALL(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FREE_FALL(_VAL_)                                                                            \
  { .ff_ths = (uint8_t)(((_VAL_)&0x7U) >> 0U), .ff_dur = (uint8_t)(((_VAL_)&0xF8U) >> 3U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_MD1_CFG_FUNCS MD1_CFG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MD1_CFG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_md1_cfg(const struct lsm6dsv16bx_reg_md1_cfg *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_MD1_CFG__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_MD1_CFG__ALWAYSWRITE_VAL;
  val = (val & ~0x2U) | (uint8_t)((r->int1_emb_func & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int1_6d & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int1_double_tap & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int1_ff & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int1_wu & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int1_single_tap & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->int1_sleep_change & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'MD1_CFG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_md1_cfg(const struct lsm6dsv16bx_reg_md1_cfg *r) {
  return lsm6dsv16bx_modify_md1_cfg(r, 0);
}

/**
 * @brief Unpack the 'MD1_CFG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_md1_cfg(struct lsm6dsv16bx_reg_md1_cfg *r, uint8_t val) {
  r->int1_emb_func = (uint8_t)((val & 0x2U) >> 1U);
  r->int1_6d = (uint8_t)((val & 0x4U) >> 2U);
  r->int1_double_tap = (uint8_t)((val & 0x8U) >> 3U);
  r->int1_ff = (uint8_t)((val & 0x10U) >> 4U);
  r->int1_wu = (uint8_t)((val & 0x20U) >> 5U);
  r->int1_single_tap = (uint8_t)((val & 0x40U) >> 6U);
  r->int1_sleep_change = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'MD1_CFG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_md1_cfg() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_md1_cfg reg = LSM6DSV16BX_UNPACK_MD1_CFG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_MD1_CFG(_VAL_)                                                                              \
  {                                                                                                                    \
    .int1_emb_func = (uint8_t)(((_VAL_)&0x2U) >> 1U), .int1_6d = (uint8_t)(((_VAL_)&0x4U) >> 2U),                      \
    .int1_double_tap = (uint8_t)(((_VAL_)&0x8U) >> 3U), .int1_ff = (uint8_t)(((_VAL_)&0x10U) >> 4U),                   \
    .int1_wu = (uint8_t)(((_VAL_)&0x20U) >> 5U), .int1_single_tap = (uint8_t)(((_VAL_)&0x40U) >> 6U),                  \
    .int1_sleep_change = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                             \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_MD2_CFG_FUNCS MD2_CFG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'MD2_CFG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_md2_cfg(const struct lsm6dsv16bx_reg_md2_cfg *r, uint8_t val) {
  val = (val & ~0x1U) | (uint8_t)((r->int2_timestamp & 0x1U) << 0U);
  val = (val & ~0x2U) | (uint8_t)((r->int2_emb_func & 0x1U) << 1U);
  val = (val & ~0x4U) | (uint8_t)((r->int2_6d & 0x1U) << 2U);
  val = (val & ~0x8U) | (uint8_t)((r->int2_double_tap & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->int2_ff & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->int2_wu & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->int2_single_tap & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->int2_sleep_change & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'MD2_CFG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_md2_cfg(const struct lsm6dsv16bx_reg_md2_cfg *r) {
  return lsm6dsv16bx_modify_md2_cfg(r, 0);
}

/**
 * @brief Unpack the 'MD2_CFG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_md2_cfg(struct lsm6dsv16bx_reg_md2_cfg *r, uint8_t val) {
  r->int2_timestamp = (uint8_t)((val & 0x1U) >> 0U);
  r->int2_emb_func = (uint8_t)((val & 0x2U) >> 1U);
  r->int2_6d = (uint8_t)((val & 0x4U) >> 2U);
  r->int2_double_tap = (uint8_t)((val & 0x8U) >> 3U);
  r->int2_ff = (uint8_t)((val & 0x10U) >> 4U);
  r->int2_wu = (uint8_t)((val & 0x20U) >> 5U);
  r->int2_single_tap = (uint8_t)((val & 0x40U) >> 6U);
  r->int2_sleep_change = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'MD2_CFG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_md2_cfg() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_md2_cfg reg = LSM6DSV16BX_UNPACK_MD2_CFG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_MD2_CFG(_VAL_)                                                                              \
  {                                                                                                                    \
    .int2_timestamp = (uint8_t)(((_VAL_)&0x1U) >> 0U), .int2_emb_func = (uint8_t)(((_VAL_)&0x2U) >> 1U),               \
    .int2_6d = (uint8_t)(((_VAL_)&0x4U) >> 2U), .int2_double_tap = (uint8_t)(((_VAL_)&0x8U) >> 3U),                    \
    .int2_ff = (uint8_t)(((_VAL_)&0x10U) >> 4U), .int2_wu = (uint8_t)(((_VAL_)&0x20U) >> 5U),                          \
    .int2_single_tap = (uint8_t)(((_VAL_)&0x40U) >> 6U), .int2_sleep_change = (uint8_t)(((_VAL_)&0x80U) >> 7U),        \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_EMB_FUNC_CFG_FUNCS EMB_FUNC_CFG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'EMB_FUNC_CFG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_emb_func_cfg(const struct lsm6dsv16bx_reg_emb_func_cfg *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_EMB_FUNC_CFG__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_EMB_FUNC_CFG__ALWAYSWRITE_VAL;
  val = (val & ~0x8U) | (uint8_t)((r->emb_func_disable & 0x1U) << 3U);
  val = (val & ~0x10U) | (uint8_t)((r->emb_func_irq_mask_xl_settl & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->emb_func_irq_mask_g_settl & 0x1U) << 5U);
  return val;
}

/**
 * @brief Pack the 'EMB_FUNC_CFG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_emb_func_cfg(const struct lsm6dsv16bx_reg_emb_func_cfg *r) {
  return lsm6dsv16bx_modify_emb_func_cfg(r, 0);
}

/**
 * @brief Unpack the 'EMB_FUNC_CFG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_emb_func_cfg(struct lsm6dsv16bx_reg_emb_func_cfg *r, uint8_t val) {
  r->emb_func_disable = (uint8_t)((val & 0x8U) >> 3U);
  r->emb_func_irq_mask_xl_settl = (uint8_t)((val & 0x10U) >> 4U);
  r->emb_func_irq_mask_g_settl = (uint8_t)((val & 0x20U) >> 5U);
}

/**
 * @brief Unpack the 'EMB_FUNC_CFG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_emb_func_cfg() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_emb_func_cfg reg = LSM6DSV16BX_UNPACK_EMB_FUNC_CFG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_EMB_FUNC_CFG(_VAL_)                                                                         \
  {                                                                                                                    \
    .emb_func_disable = (uint8_t)(((_VAL_)&0x8U) >> 3U),                                                               \
    .emb_func_irq_mask_xl_settl = (uint8_t)(((_VAL_)&0x10U) >> 4U),                                                    \
    .emb_func_irq_mask_g_settl = (uint8_t)(((_VAL_)&0x20U) >> 5U),                                                     \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TDM_CFG0_FUNCS TDM_CFG0 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TDM_CFG0' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tdm_cfg0(const struct lsm6dsv16bx_reg_tdm_cfg0 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TDM_CFG0__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TDM_CFG0__ALWAYSWRITE_VAL;
  val = (val & ~0x1U) | (uint8_t)((r->tdm_wclk_bclk_sel & 0x1U) << 0U);
  val = (val & ~0x6U) | (uint8_t)((r->tdm_wclk & 0x3U) << 1U);
  val = (val & ~0x10U) | (uint8_t)((r->tdm_slot_sel & 0x1U) << 4U);
  val = (val & ~0x20U) | (uint8_t)((r->tdm_bclk_edge_sel & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->tdm_delayed_cfg & 0x1U) << 6U);
  return val;
}

/**
 * @brief Pack the 'TDM_CFG0' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tdm_cfg0(const struct lsm6dsv16bx_reg_tdm_cfg0 *r) {
  return lsm6dsv16bx_modify_tdm_cfg0(r, 0);
}

/**
 * @brief Unpack the 'TDM_CFG0' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tdm_cfg0(struct lsm6dsv16bx_reg_tdm_cfg0 *r, uint8_t val) {
  r->tdm_wclk_bclk_sel = (uint8_t)((val & 0x1U) >> 0U);
  r->tdm_wclk = (uint8_t)((val & 0x6U) >> 1U);
  r->tdm_slot_sel = (enum lsm6dsv16bx_tdm_slot_sel)((val & 0x10U) >> 4U);
  r->tdm_bclk_edge_sel = (enum lsm6dsv16bx_tdm_bclk_edge_sel)((val & 0x20U) >> 5U);
  r->tdm_delayed_cfg = (uint8_t)((val & 0x40U) >> 6U);
}

/**
 * @brief Unpack the 'TDM_CFG0' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tdm_cfg0() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tdm_cfg0 reg = LSM6DSV16BX_UNPACK_TDM_CFG0(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TDM_CFG0(_VAL_)                                                                             \
  {                                                                                                                    \
    .tdm_wclk_bclk_sel = (uint8_t)(((_VAL_)&0x1U) >> 0U), .tdm_wclk = (uint8_t)(((_VAL_)&0x6U) >> 1U),                 \
    .tdm_slot_sel = (enum lsm6dsv16bx_tdm_slot_sel)(((_VAL_)&0x10U) >> 4U),                                            \
    .tdm_bclk_edge_sel = (enum lsm6dsv16bx_tdm_bclk_edge_sel)(((_VAL_)&0x20U) >> 5U),                                  \
    .tdm_delayed_cfg = (uint8_t)(((_VAL_)&0x40U) >> 6U),                                                               \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TDM_CFG1_FUNCS TDM_CFG1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TDM_CFG1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tdm_cfg1(const struct lsm6dsv16bx_reg_tdm_cfg1 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TDM_CFG1__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TDM_CFG1__ALWAYSWRITE_VAL;
  val = (val & ~0x18U) | (uint8_t)((r->tdm_axes_ord_sel & 0x3U) << 3U);
  val = (val & ~0x20U) | (uint8_t)((r->tdm_xl_z_en & 0x1U) << 5U);
  val = (val & ~0x40U) | (uint8_t)((r->tdm_xl_y_en & 0x1U) << 6U);
  val = (val & ~0x80U) | (uint8_t)((r->tdm_xl_x_en & 0x1U) << 7U);
  return val;
}

/**
 * @brief Pack the 'TDM_CFG1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tdm_cfg1(const struct lsm6dsv16bx_reg_tdm_cfg1 *r) {
  return lsm6dsv16bx_modify_tdm_cfg1(r, 0);
}

/**
 * @brief Unpack the 'TDM_CFG1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tdm_cfg1(struct lsm6dsv16bx_reg_tdm_cfg1 *r, uint8_t val) {
  r->tdm_axes_ord_sel = (enum lsm6dsv16bx_tdm_axes_ord_sel)((val & 0x18U) >> 3U);
  r->tdm_xl_z_en = (uint8_t)((val & 0x20U) >> 5U);
  r->tdm_xl_y_en = (uint8_t)((val & 0x40U) >> 6U);
  r->tdm_xl_x_en = (uint8_t)((val & 0x80U) >> 7U);
}

/**
 * @brief Unpack the 'TDM_CFG1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tdm_cfg1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tdm_cfg1 reg = LSM6DSV16BX_UNPACK_TDM_CFG1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TDM_CFG1(_VAL_)                                                                             \
  {                                                                                                                    \
    .tdm_axes_ord_sel = (enum lsm6dsv16bx_tdm_axes_ord_sel)(((_VAL_)&0x18U) >> 3U),                                    \
    .tdm_xl_z_en = (uint8_t)(((_VAL_)&0x20U) >> 5U), .tdm_xl_y_en = (uint8_t)(((_VAL_)&0x40U) >> 6U),                  \
    .tdm_xl_x_en = (uint8_t)(((_VAL_)&0x80U) >> 7U),                                                                   \
  }

/** @} */

/**
 * \defgroup LSM6DSV16BX_TDM_CFG2_FUNCS TDM_CFG2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'TDM_CFG2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_tdm_cfg2(const struct lsm6dsv16bx_reg_tdm_cfg2 *r, uint8_t val) {
  val &= ~LSM6DSV16BX_REG_TDM_CFG2__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_TDM_CFG2__ALWAYSWRITE_VAL;
  val = (val & ~0x3U) | (uint8_t)((r->tdm_fs_xl & 0x3U) << 0U);
  val = (val & ~0x8U) | (uint8_t)((r->tdm_data_mask & 0x1U) << 3U);
  return val;
}

/**
 * @brief Pack the 'TDM_CFG2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_tdm_cfg2(const struct lsm6dsv16bx_reg_tdm_cfg2 *r) {
  return lsm6dsv16bx_modify_tdm_cfg2(r, 0);
}

/**
 * @brief Unpack the 'TDM_CFG2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_tdm_cfg2(struct lsm6dsv16bx_reg_tdm_cfg2 *r, uint8_t val) {
  r->tdm_fs_xl = (enum lsm6dsv16bx_tdm_fs_xl)((val & 0x3U) >> 0U);
  r->tdm_data_mask = (uint8_t)((val & 0x8U) >> 3U);
}

/**
 * @brief Unpack the 'TDM_CFG2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_tdm_cfg2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_tdm_cfg2 reg = LSM6DSV16BX_UNPACK_TDM_CFG2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_TDM_CFG2(_VAL_)                                                                             \
  { .tdm_fs_xl = (enum lsm6dsv16bx_tdm_fs_xl)(((_VAL_)&0x3U) >> 0U), .tdm_data_mask = (uint8_t)(((_VAL_)&0x8U) >> 3U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_Z_OFS_USR_FUNCS Z_OFS_USR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'Z_OFS_USR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_z_ofs_usr(const struct lsm6dsv16bx_reg_z_ofs_usr *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->z_ofs_usr & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'Z_OFS_USR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_z_ofs_usr(const struct lsm6dsv16bx_reg_z_ofs_usr *r) {
  return lsm6dsv16bx_modify_z_ofs_usr(r, 0);
}

/**
 * @brief Unpack the 'Z_OFS_USR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_z_ofs_usr(struct lsm6dsv16bx_reg_z_ofs_usr *r, uint8_t val) {
  r->z_ofs_usr = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'Z_OFS_USR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_z_ofs_usr() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_z_ofs_usr reg = LSM6DSV16BX_UNPACK_Z_OFS_USR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_Z_OFS_USR(_VAL_)                                                                            \
  { .z_ofs_usr = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_Y_OFS_USR_FUNCS Y_OFS_USR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'Y_OFS_USR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_y_ofs_usr(const struct lsm6dsv16bx_reg_y_ofs_usr *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->y_ofs_usr & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'Y_OFS_USR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_y_ofs_usr(const struct lsm6dsv16bx_reg_y_ofs_usr *r) {
  return lsm6dsv16bx_modify_y_ofs_usr(r, 0);
}

/**
 * @brief Unpack the 'Y_OFS_USR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_y_ofs_usr(struct lsm6dsv16bx_reg_y_ofs_usr *r, uint8_t val) {
  r->y_ofs_usr = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'Y_OFS_USR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_y_ofs_usr() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_y_ofs_usr reg = LSM6DSV16BX_UNPACK_Y_OFS_USR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_Y_OFS_USR(_VAL_)                                                                            \
  { .y_ofs_usr = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_X_OFS_USR_FUNCS X_OFS_USR register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'X_OFS_USR' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_x_ofs_usr(const struct lsm6dsv16bx_reg_x_ofs_usr *r, uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->x_ofs_usr & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'X_OFS_USR' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_x_ofs_usr(const struct lsm6dsv16bx_reg_x_ofs_usr *r) {
  return lsm6dsv16bx_modify_x_ofs_usr(r, 0);
}

/**
 * @brief Unpack the 'X_OFS_USR' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_x_ofs_usr(struct lsm6dsv16bx_reg_x_ofs_usr *r, uint8_t val) {
  r->x_ofs_usr = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'X_OFS_USR' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_x_ofs_usr() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_x_ofs_usr reg = LSM6DSV16BX_UNPACK_X_OFS_USR(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_X_OFS_USR(_VAL_)                                                                            \
  { .x_ofs_usr = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_TAG_FUNCS FIFO_DATA_OUT_TAG register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_TAG' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_tag(const struct lsm6dsv16bx_reg_fifo_data_out_tag *r,
                                                           uint8_t val) {
  val &= ~LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG__ALWAYSWRITE_MASK;
  val |= LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG__ALWAYSWRITE_VAL;
  val = (val & ~0x6U) | (uint8_t)((r->tag_cnt & 0x3U) << 1U);
  val = (val & ~0xF8U) | (uint8_t)((r->tag_sensor & 0x1FU) << 3U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_TAG' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_tag(const struct lsm6dsv16bx_reg_fifo_data_out_tag *r) {
  return lsm6dsv16bx_modify_fifo_data_out_tag(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_TAG' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_tag(struct lsm6dsv16bx_reg_fifo_data_out_tag *r, uint8_t val) {
  r->tag_cnt = (uint8_t)((val & 0x6U) >> 1U);
  r->tag_sensor = (enum lsm6dsv16bx_tag_sensor)((val & 0xF8U) >> 3U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_TAG' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_tag() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_tag reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_TAG(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_TAG(_VAL_)                                                                    \
  { .tag_cnt = (uint8_t)(((_VAL_)&0x6U) >> 1U), .tag_sensor = (enum lsm6dsv16bx_tag_sensor)(((_VAL_)&0xF8U) >> 3U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_0_FUNCS FIFO_DATA_OUT_BYTE_0 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_0' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_0(const struct lsm6dsv16bx_reg_fifo_data_out_byte_0 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_0' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_0(const struct lsm6dsv16bx_reg_fifo_data_out_byte_0 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_0(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_0' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_0(struct lsm6dsv16bx_reg_fifo_data_out_byte_0 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_0' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_0() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_0 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_0(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_0(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_1_FUNCS FIFO_DATA_OUT_BYTE_1 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_1' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_1(const struct lsm6dsv16bx_reg_fifo_data_out_byte_1 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_1' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_1(const struct lsm6dsv16bx_reg_fifo_data_out_byte_1 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_1(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_1' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_1(struct lsm6dsv16bx_reg_fifo_data_out_byte_1 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_1' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_1() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_1 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_1(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_1(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_2_FUNCS FIFO_DATA_OUT_BYTE_2 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_2' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_2(const struct lsm6dsv16bx_reg_fifo_data_out_byte_2 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_2' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_2(const struct lsm6dsv16bx_reg_fifo_data_out_byte_2 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_2(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_2' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_2(struct lsm6dsv16bx_reg_fifo_data_out_byte_2 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_2' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_2() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_2 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_2(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_2(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_3_FUNCS FIFO_DATA_OUT_BYTE_3 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_3' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_3(const struct lsm6dsv16bx_reg_fifo_data_out_byte_3 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_3' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_3(const struct lsm6dsv16bx_reg_fifo_data_out_byte_3 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_3(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_3' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_3(struct lsm6dsv16bx_reg_fifo_data_out_byte_3 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_3' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_3() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_3 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_3(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_3(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_4_FUNCS FIFO_DATA_OUT_BYTE_4 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_4' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_4(const struct lsm6dsv16bx_reg_fifo_data_out_byte_4 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_4' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_4(const struct lsm6dsv16bx_reg_fifo_data_out_byte_4 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_4(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_4' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_4(struct lsm6dsv16bx_reg_fifo_data_out_byte_4 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_4' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_4() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_4 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_4(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_4(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

/**
 * \defgroup LSM6DSV16BX_FIFO_DATA_OUT_BYTE_5_FUNCS FIFO_DATA_OUT_BYTE_5 register modify/pack/unpack utilities.
 * @{
 */
/**
 * @brief Modify the 'FIFO_DATA_OUT_BYTE_5' register's binary representation
 * All fields are replaced with the struct's values.
 * All 'always_write' bits (if any) are forced to the correct value.
 * All other bits are kept the same.
 * @param r struct holding register fields
 * @param val current binary register representation
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_modify_fifo_data_out_byte_5(const struct lsm6dsv16bx_reg_fifo_data_out_byte_5 *r,
                                                              uint8_t val) {
  val = (val & ~0xFFU) | (uint8_t)((r->fifo_data_out & 0xFFU) << 0U);
  return val;
}

/**
 * @brief Pack the 'FIFO_DATA_OUT_BYTE_5' register's fields into their binary representation
 * All fields are set to the struct's values.
 * All 'always_write' bits (if any) are set to the correct value.
 * All other bits are are set to 0.
 * @param r struct holding register fields
 * @return packed register representation
 */
static inline uint8_t lsm6dsv16bx_pack_fifo_data_out_byte_5(const struct lsm6dsv16bx_reg_fifo_data_out_byte_5 *r) {
  return lsm6dsv16bx_modify_fifo_data_out_byte_5(r, 0);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_5' register's binary representation into seperate fields
 * @param r buffer to store the unpacked fields
 * @param val packed register representation
 */
static inline void lsm6dsv16bx_unpack_fifo_data_out_byte_5(struct lsm6dsv16bx_reg_fifo_data_out_byte_5 *r,
                                                           uint8_t val) {
  r->fifo_data_out = (uint8_t)((val & 0xFFU) >> 0U);
}

/**
 * @brief Unpack the 'FIFO_DATA_OUT_BYTE_5' register's binary representation into a struct initialiser.
 * @note use static lsm6dsv16bx_unpack_fifo_data_out_byte_5() to unpack into an exsisting struct.
 * Example:
 *   `struct lsm6dsv16bx_reg_fifo_data_out_byte_5 reg = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_5(0xAB);`
 * 
 * @param _VAL_ packed register representation
 */
#define LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_BYTE_5(_VAL_)                                                                 \
  { .fifo_data_out = (uint8_t)(((_VAL_)&0xFFU) >> 0U), }

/** @} */

#endif /* LSM6DSV16BX_REG_UTILS_H_ */
