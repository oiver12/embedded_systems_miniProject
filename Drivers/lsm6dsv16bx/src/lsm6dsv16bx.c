#include <stdint.h>
#include <string.h>

#include "lsm6dsv16bx.h"
#include "lsm6dsv16bx_emb_enums.h"
#include "lsm6dsv16bx_emb_reg_utils.h"
#include "lsm6dsv16bx_emb_regs.h"
#include "lsm6dsv16bx_enums.h"
#include "lsm6dsv16bx_reg_utils.h"
#include "lsm6dsv16bx_regs.h"

// ======== Macro Quick Access =================================================================

#define DRVR_LOG(msg)                                                                                                  \
  if (h != 0 && h->log != 0) {                                                                                         \
    h->log(msg, false, false, 0);                                                                                      \
  }

#define DRVR_LOG_VAR(msg, val)                                                                                         \
  if (h != 0 && h->log != 0) {                                                                                         \
    h->log(msg, false, true, val);                                                                                     \
  }

#define DRVR_ERR(msg)                                                                                                  \
  if (h != 0 && h->log != 0) {                                                                                         \
    h->log(msg, true, false, 0);                                                                                       \
  }

#define DRVR_ERR_VAR(msg, val)                                                                                         \
  if (h != 0 && h->log != 0) {                                                                                         \
    h->log(msg, true, true, val);                                                                                      \
  }

// ======== Private Prototypes =================================================================

static lsm6dsv16bx_err_t check_connection(const struct lsm6dsv16bx_h *h);
static lsm6dsv16bx_err_t validate_handle(const struct lsm6dsv16bx_h *h);
static lsm6dsv16bx_err_t set_emb_fun_access(struct lsm6dsv16bx_h *h, uint8_t en);

// ======== Public Functions =================================================================

lsm6dsv16bx_err_t lsm6dsv16bx_reset(struct lsm6dsv16bx_h *h) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  if (err) return err;

  struct lsm6dsv16bx_reg_ctrl3 ctrl3 = {.sw_reset = 1, .if_inc = 1};
  uint8_t packed = LSM6DSV16BX_PACK(&ctrl3);
  err |= h->write_regs(LSM6DSV16BX_REG_CTRL3, 1, &packed);

  for (size_t i = 0; i < sizeof(h->regs) / sizeof(uint8_t); i++) {
    uint8_t resetval = 0;
    if (lsm6dsv16bx_lookup_resetval(i, &resetval)) {
      h->regs[i] = resetval;
    } else {
      h->regs[i] = 0;
    }
  }
  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_init(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_global_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // First, configure interface to ensure check_connection works:
  struct lsm6dsv16bx_reg_if_cfg if_cfg = {
      .sim = c->spi_mode,
      .i2c_i3c_disable = c->disable_i2c_i3c,
      .sda_pu_en = c->sda_pu_en,
  };
  h->regs[LSM6DSV16BX_REG_IF_CFG] = LSM6DSV16BX_PACK(&if_cfg);
  err |= h->write_regs(LSM6DSV16BX_REG_IF_CFG, 1, &h->regs[LSM6DSV16BX_REG_IF_CFG]);
  if (err) {
    DRVR_ERR("Failed to configure interface!")
    return err;
  }

  // Verify that correct IC is properly connected:
  err |= check_connection(h);
  if (err) return err;

  // Reset IC and internal register map to ensure a consistent state:
  err |= lsm6dsv16bx_reset(h);
  if (err) return err;

  // Apply (the rest of) global config:
  err |= lsm6dsv16bx_global_config(h, c);
  if (err) return err;

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_global_config(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_global_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // pin_ctr - if_cfg:
  struct lsm6dsv16bx_reg_pin_ctrl pin_ctrl = LSM6DSV16BX_UNPACK_PIN_CTRL(h->regs[LSM6DSV16BX_REG_PIN_CTRL]);
  pin_ctrl.sdo_pu_en = c->sdo_pu_en;
  pin_ctrl.tdm_wclk_pu_dis = c->tdm_wclk_pu_disable;
  h->regs[LSM6DSV16BX_REG_PIN_CTRL] = LSM6DSV16BX_PACK(&pin_ctrl);

  struct lsm6dsv16bx_reg_if_cfg if_cfg = LSM6DSV16BX_UNPACK_IF_CFG(h->regs[LSM6DSV16BX_REG_IF_CFG]);
  if_cfg.i2c_i3c_disable = c->disable_i2c_i3c;
  if_cfg.sim = c->spi_mode;
  if_cfg.tdm_out_pu_en = c->tdm_out_pu_enable;
  if_cfg.sda_pu_en = c->sda_pu_en;
  h->regs[LSM6DSV16BX_REG_IF_CFG] = LSM6DSV16BX_PACK(&if_cfg);

  err |= h->write_regs(LSM6DSV16BX_REG_PIN_CTRL, 2, &h->regs[LSM6DSV16BX_REG_PIN_CTRL]);

  // fifo_ctrl1 - fifo_ctrl4
  struct lsm6dsv16bx_reg_fifo_ctrl1 fifo_ctrl1 = LSM6DSV16BX_UNPACK_FIFO_CTRL1(h->regs[LSM6DSV16BX_REG_FIFO_CTRL1]);
  fifo_ctrl1.wtm = c->fifo_wtm;
  h->regs[LSM6DSV16BX_REG_FIFO_CTRL1] = LSM6DSV16BX_PACK(&fifo_ctrl1);

  struct lsm6dsv16bx_reg_fifo_ctrl2 fifo_ctrl2 = LSM6DSV16BX_UNPACK_FIFO_CTRL2(h->regs[LSM6DSV16BX_REG_FIFO_CTRL2]);
  fifo_ctrl2.stop_on_wtm = c->fifo_stop_on_wtm;
  fifo_ctrl2.odr_chg_en = c->fifo_enable_odr_change;
  h->regs[LSM6DSV16BX_REG_FIFO_CTRL2] = LSM6DSV16BX_PACK(&fifo_ctrl2);

  struct lsm6dsv16bx_reg_fifo_ctrl4 fifo_ctrl4 = LSM6DSV16BX_UNPACK_FIFO_CTRL4(h->regs[LSM6DSV16BX_REG_FIFO_CTRL4]);
  fifo_ctrl4.fifo_mode = c->fifo_mode;
  fifo_ctrl4.dec_ts_batch = c->fifo_ts_batch_rate;
  h->regs[LSM6DSV16BX_REG_FIFO_CTRL4] = LSM6DSV16BX_PACK(&fifo_ctrl4);

  err |= h->write_regs(LSM6DSV16BX_REG_FIFO_CTRL1, 4, &h->regs[LSM6DSV16BX_REG_FIFO_CTRL1]);

  // func_en:
  struct lsm6dsv16bx_reg_func_en func_en = LSM6DSV16BX_UNPACK_FUNC_EN(h->regs[LSM6DSV16BX_REG_FUNC_EN]);
  func_en.timestamp_en = c->ts_en;
  h->regs[LSM6DSV16BX_REG_FUNC_EN] = LSM6DSV16BX_PACK(&func_en);
  err |= h->write_regs(LSM6DSV16BX_REG_FUNC_EN, 1, &h->regs[LSM6DSV16BX_REG_FUNC_EN]);

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_xl(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_xl_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // ctrl1:
  struct lsm6dsv16bx_reg_ctrl1 ctrl1 = LSM6DSV16BX_UNPACK_CTRL1(h->regs[LSM6DSV16BX_REG_CTRL1]);
  ctrl1.odr_xl = c->odr;
  ctrl1.op_mode_xl = c->mode;
  h->regs[LSM6DSV16BX_REG_CTRL1] = LSM6DSV16BX_PACK(&ctrl1);

  err |= h->write_regs(LSM6DSV16BX_REG_CTRL1, 1, &h->regs[LSM6DSV16BX_REG_CTRL1]);

  // ctrl8 - ctrl9:
  struct lsm6dsv16bx_reg_ctrl8 ctrl8 = LSM6DSV16BX_UNPACK_CTRL8(h->regs[LSM6DSV16BX_REG_CTRL8]);
  ctrl8.hp_lpf2_xl_bw = c->hp_lpf2_xl_bw;
  ctrl8.fs_xl = c->fs_xl;
  h->regs[LSM6DSV16BX_REG_CTRL8] = LSM6DSV16BX_PACK(&ctrl8);

  struct lsm6dsv16bx_reg_ctrl9 ctrl9 = LSM6DSV16BX_UNPACK_CTRL9(h->regs[LSM6DSV16BX_REG_CTRL9]);
  ctrl9.usr_off_on_out = c->offset_enable;
  ctrl9.usr_off_w = c->offset_weight;
  ctrl9.hp_slope_xl_en = c->hp_slope_xl_en;
  ctrl9.lpf2_xl_en = c->lpf2_xl_en;
  h->regs[LSM6DSV16BX_REG_CTRL9] = LSM6DSV16BX_PACK(&ctrl9);

  err |= h->write_regs(LSM6DSV16BX_REG_CTRL8, 2, &h->regs[LSM6DSV16BX_REG_CTRL8]);

  // offsets:
  h->regs[LSM6DSV16BX_REG_Z_OFS_USR] = c->offset_z;
  h->regs[LSM6DSV16BX_REG_Y_OFS_USR] = c->offset_x;
  h->regs[LSM6DSV16BX_REG_X_OFS_USR] = c->offset_y;
  err |= h->write_regs(LSM6DSV16BX_REG_Z_OFS_USR, 3, &h->regs[LSM6DSV16BX_REG_Z_OFS_USR]);

  // fifo_ctrl3:
  struct lsm6dsv16bx_reg_fifo_ctrl3 fifo_ctrl3 = LSM6DSV16BX_UNPACK_FIFO_CTRL3(h->regs[LSM6DSV16BX_REG_FIFO_CTRL3]);
  fifo_ctrl3.bdr_xl = c->batch_rate;
  h->regs[LSM6DSV16BX_REG_FIFO_CTRL3] = LSM6DSV16BX_PACK(&fifo_ctrl3);

  err |= h->write_regs(LSM6DSV16BX_REG_FIFO_CTRL3, 1, &h->regs[LSM6DSV16BX_REG_FIFO_CTRL3]);

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_g(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_g_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // ctrl2:
  struct lsm6dsv16bx_reg_ctrl2 ctrl2 = LSM6DSV16BX_UNPACK_CTRL2(h->regs[LSM6DSV16BX_REG_CTRL2]);
  ctrl2.odr_g = c->odr;
  ctrl2.op_mode_g = c->mode;
  h->regs[LSM6DSV16BX_REG_CTRL2] = LSM6DSV16BX_PACK(&ctrl2);

  err |= h->write_regs(LSM6DSV16BX_REG_CTRL2, 1, &h->regs[LSM6DSV16BX_REG_CTRL2]);

  // ctrl6-ctrl7:
  struct lsm6dsv16bx_reg_ctrl6 ctrl6 = LSM6DSV16BX_UNPACK_CTRL6(h->regs[LSM6DSV16BX_REG_CTRL6]);
  ctrl6.fs_g = c->fs;
  ctrl6.lpf1_g_bw = c->lpf1_bw;
  h->regs[LSM6DSV16BX_REG_CTRL6] = LSM6DSV16BX_PACK(&ctrl6);

  struct lsm6dsv16bx_reg_ctrl7 ctrl7 = LSM6DSV16BX_UNPACK_CTRL7(h->regs[LSM6DSV16BX_REG_CTRL7]);
  ctrl7.lpf1_g_en = c->lpf1_en;
  h->regs[LSM6DSV16BX_REG_CTRL7] = LSM6DSV16BX_PACK(&ctrl7);

  err |= h->write_regs(LSM6DSV16BX_REG_CTRL6, 2, &h->regs[LSM6DSV16BX_REG_CTRL6]);

  // fifo_ctrl3:
  struct lsm6dsv16bx_reg_fifo_ctrl3 fifo_ctrl3 = LSM6DSV16BX_UNPACK_FIFO_CTRL3(h->regs[LSM6DSV16BX_REG_FIFO_CTRL3]);
  fifo_ctrl3.bdr_gy = c->batch_rate;
  h->regs[LSM6DSV16BX_REG_FIFO_CTRL3] = LSM6DSV16BX_PACK(&fifo_ctrl3);

  err |= h->write_regs(LSM6DSV16BX_REG_FIFO_CTRL3, 1, &h->regs[LSM6DSV16BX_REG_FIFO_CTRL3]);

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_qvar(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_qvar_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // Note: According to DS. section 9.16, Acc & Gyro must be in 'POWER_DOWN' mode when
  // The qvar is enabled.
  // FIXME: This could be done more efficiently if acc/gyro are already powered-down.

  struct lsm6dsv16bx_reg_ctrl1 ctrl1 = LSM6DSV16BX_UNPACK_CTRL1(h->regs[LSM6DSV16BX_REG_CTRL1]);
  enum lsm6dsv16bx_odr_xl odr_xl_orig = ctrl1.odr_xl;
  struct lsm6dsv16bx_reg_ctrl2 ctrl2 = LSM6DSV16BX_UNPACK_CTRL2(h->regs[LSM6DSV16BX_REG_CTRL2]);
  enum lsm6dsv16bx_odr_g odr_g_orig = ctrl2.odr_g;

  if (c->qvar_en) {
    ctrl1.odr_xl = LSM6DSV16BX_ODR_XL_POWER_DOWN;
    ctrl2.odr_g = LSM6DSV16BX_ODR_G_POWER_DOWN;
    h->regs[LSM6DSV16BX_REG_CTRL1] = LSM6DSV16BX_PACK(&ctrl1);
    h->regs[LSM6DSV16BX_REG_CTRL2] = LSM6DSV16BX_PACK(&ctrl2);
    err |= h->write_regs(LSM6DSV16BX_REG_CTRL1, 2, &h->regs[LSM6DSV16BX_REG_CTRL1]);
  }

  // ctrl7-cltr9:
  struct lsm6dsv16bx_reg_ctrl7 ctrl7 = LSM6DSV16BX_UNPACK_CTRL7(h->regs[LSM6DSV16BX_REG_CTRL7]);
  ctrl7.ah_qvar_en = c->qvar_en;
  ctrl7.ah_qvar1_en = c->pin1_en;
  ctrl7.ah_qvar2_en = c->pin2_en;
  ctrl7.ah_qvar_c_zin = c->zin;
  h->regs[LSM6DSV16BX_REG_CTRL7] = LSM6DSV16BX_PACK(&ctrl7);

  struct lsm6dsv16bx_reg_ctrl8 ctrl8 = LSM6DSV16BX_UNPACK_CTRL8(h->regs[LSM6DSV16BX_REG_CTRL8]);
  ctrl8.ah_qvar_hpf = c->hpf_en;
  h->regs[LSM6DSV16BX_REG_CTRL8] = LSM6DSV16BX_PACK(&ctrl8);

  struct lsm6dsv16bx_reg_ctrl9 ctrl9 = LSM6DSV16BX_UNPACK_CTRL9(h->regs[LSM6DSV16BX_REG_CTRL9]);
  ctrl9.ah_qvar_lpf = c->lpf_en;
  h->regs[LSM6DSV16BX_REG_CTRL9] = LSM6DSV16BX_PACK(&ctrl9);

  err |= h->write_regs(LSM6DSV16BX_REG_CTRL7, 3, &h->regs[LSM6DSV16BX_REG_CTRL7]);

  // Restore original g/accel modes:
  if (c->qvar_en) {
    ctrl1.odr_xl = odr_xl_orig;
    ctrl2.odr_g = odr_g_orig;
    h->regs[LSM6DSV16BX_REG_CTRL1] = LSM6DSV16BX_PACK(&ctrl1);
    h->regs[LSM6DSV16BX_REG_CTRL2] = LSM6DSV16BX_PACK(&ctrl2);
    err |= h->write_regs(LSM6DSV16BX_REG_CTRL1, 2, &h->regs[LSM6DSV16BX_REG_CTRL1]);
  }

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_interrupt(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_interrupt_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // int1_ctrl-int2_ctrl:
  struct lsm6dsv16bx_reg_int1_ctrl int1_ctrl = {
      .int1_drdy_xl = c->int1_en_drdy_xl,
      .int1_drdy_g = c->int1_en_drdy_g,
      .int1_fifo_th = c->int1_en_fifo_th,
      .int1_fifo_ovr = c->int1_en_fifo_ovr,
      .int1_fifo_full = c->int1_en_fifo_full,
      .int1_cnt_bdr = false,
  };
  struct lsm6dsv16bx_reg_int2_ctrl int2_ctrl = {
      .int2_drdy_xl = c->int2_en_drdy_xl,
      .int2_drdy_g = c->int2_en_drdy_g,
      .int2_fifo_th = c->int2_en_fifo_th,
      .int2_fifo_ovr = c->int2_en_fifo_ovr,
      .int2_fifo_full = c->int2_en_fifo_full,
      .int2_cnt_bdr = false,
      .int2_emb_func_endop = false,
  };
  h->regs[LSM6DSV16BX_REG_INT1_CTRL] = LSM6DSV16BX_PACK(&int1_ctrl);
  h->regs[LSM6DSV16BX_REG_INT2_CTRL] = LSM6DSV16BX_PACK(&int2_ctrl);
  err |= h->write_regs(LSM6DSV16BX_REG_INT1_CTRL, 2, &h->regs[LSM6DSV16BX_REG_INT1_CTRL]);

  // ctrl2:
  struct lsm6dsv16bx_reg_ctrl4 ctrl4 = LSM6DSV16BX_UNPACK_CTRL4(h->regs[LSM6DSV16BX_REG_CTRL4]);
  ctrl4.drdy_pulsed = c->drdy_pulse;
  h->regs[LSM6DSV16BX_REG_CTRL4] = LSM6DSV16BX_PACK(&ctrl4);
  err |= h->write_regs(LSM6DSV16BX_REG_CTRL4, 1, &h->regs[LSM6DSV16BX_REG_CTRL4]);

  // ctrl7:
  struct lsm6dsv16bx_reg_ctrl7 ctrl7 = LSM6DSV16BX_UNPACK_CTRL7(h->regs[LSM6DSV16BX_REG_CTRL7]);
  ctrl7.int2_drdy_ah_qvar = c->int2_en_drdy_qvar_ah;
  h->regs[LSM6DSV16BX_REG_CTRL7] = LSM6DSV16BX_PACK(&ctrl7);
  err |= h->write_regs(LSM6DSV16BX_REG_CTRL7, 1, &h->regs[LSM6DSV16BX_REG_CTRL7]);

  // if_cfg:
  struct lsm6dsv16bx_reg_if_cfg if_cfg = LSM6DSV16BX_UNPACK_IF_CFG(h->regs[LSM6DSV16BX_REG_IF_CFG]);
  if_cfg.pp_od = c->int_pin_drive;
  if_cfg.h_lactive = c->int_pin_active_level;
  h->regs[LSM6DSV16BX_REG_IF_CFG] = LSM6DSV16BX_PACK(&if_cfg);
  err |= h->write_regs(LSM6DSV16BX_REG_IF_CFG, 1, &h->regs[LSM6DSV16BX_REG_IF_CFG]);

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_tdm(struct lsm6dsv16bx_h *h, const struct lsm6dsv16bx_tdm_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  // NOTE: According to DS. section 9.63:
  // Disabling the an axis in TDM_CFG1 can be done only during the initialization phase, while the accelerometer is i
  // in power-down mode and before turning on the accelerometer.
  bool axis_disabled = (!c->tdm_xl_y_en) | (!c->tdm_xl_y_en) | (!c->tdm_xl_z_en);

  struct lsm6dsv16bx_reg_ctrl1 ctrl1 = LSM6DSV16BX_UNPACK_CTRL1(h->regs[LSM6DSV16BX_REG_CTRL1]);
  enum lsm6dsv16bx_odr_xl odr_xl_orig = ctrl1.odr_xl;
  struct lsm6dsv16bx_reg_ctrl2 ctrl2 = LSM6DSV16BX_UNPACK_CTRL2(h->regs[LSM6DSV16BX_REG_CTRL2]);
  enum lsm6dsv16bx_odr_g odr_g_orig = ctrl2.odr_g;

  if (axis_disabled) {
    ctrl1.odr_xl = LSM6DSV16BX_ODR_XL_POWER_DOWN;
    ctrl2.odr_g = LSM6DSV16BX_ODR_G_POWER_DOWN;
    h->regs[LSM6DSV16BX_REG_CTRL1] = LSM6DSV16BX_PACK(&ctrl1);
    h->regs[LSM6DSV16BX_REG_CTRL2] = LSM6DSV16BX_PACK(&ctrl2);
    err |= h->write_regs(LSM6DSV16BX_REG_CTRL1, 2, &h->regs[LSM6DSV16BX_REG_CTRL1]);
  }

  // tdm_cfg0 - tdm_cfg3:
  struct lsm6dsv16bx_reg_tdm_cfg0 tdm_cfg0 = {
      .tdm_wclk_bclk_sel = c->tdm_wclk_bclk_sel,
      .tdm_wclk = c->tdm_wclk,
      .tdm_slot_sel = c->tdm_slot,
      .tdm_bclk_edge_sel = c->tdm_bclk_edge,
      .tdm_delayed_cfg = c->tdm_delay_en,
  };
  struct lsm6dsv16bx_reg_tdm_cfg1 tdm_cfg1 = {
      .tdm_axes_ord_sel = c->axes_ord,
      .tdm_xl_x_en = c->tdm_xl_x_en,
      .tdm_xl_y_en = c->tdm_xl_y_en,
      .tdm_xl_z_en = c->tdm_xl_z_en,
  };
  struct lsm6dsv16bx_reg_tdm_cfg2 tdm_cfg2 = {
      .tdm_fs_xl = c->tdm_fs_xl,
      .tdm_data_mask = c->tdm_data_mask,
  };
  h->regs[LSM6DSV16BX_REG_TDM_CFG0] = LSM6DSV16BX_PACK(&tdm_cfg0);
  h->regs[LSM6DSV16BX_REG_TDM_CFG1] = LSM6DSV16BX_PACK(&tdm_cfg1);
  h->regs[LSM6DSV16BX_REG_TDM_CFG2] = LSM6DSV16BX_PACK(&tdm_cfg2);
  err |= h->write_regs(LSM6DSV16BX_REG_TDM_CFG0, 3, &h->regs[LSM6DSV16BX_REG_TDM_CFG0]);

  // Restore original gyro/accel config (if modified):
  if (axis_disabled) {
    ctrl1.odr_xl = odr_xl_orig;
    ctrl2.odr_g = odr_g_orig;
    h->regs[LSM6DSV16BX_REG_CTRL1] = LSM6DSV16BX_PACK(&ctrl1);
    h->regs[LSM6DSV16BX_REG_CTRL2] = LSM6DSV16BX_PACK(&ctrl2);
    err |= h->write_regs(LSM6DSV16BX_REG_CTRL1, 2, &h->regs[LSM6DSV16BX_REG_CTRL1]);
  }

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_config_sflp(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_sflp_conf *c) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (c == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  err |= set_emb_fun_access(h, 1);
  if (err) return err;

  uint8_t reg;

  // ENABLE config
  err |= h->read_regs(LSM6DSV16BX_EMB_REG_FUNC_EN_A, 1, &reg);
  struct lsm6dsv16bx_emb_reg_func_en_a enable_cfg = LSM6DSV16BX_EMB_UNPACK_FUNC_EN_A(reg);
  enable_cfg.sflp_game_en = c->sflp_en ? LSM6DSV16BX_EMB_ENABLE_TRUE : LSM6DSV16BX_EMB_ENABLE_FALSE;

  // FIFO config
  err |= h->read_regs(LSM6DSV16BX_EMB_REG_FUNC_EN_A, 1, &reg);
  struct lsm6dsv16bx_emb_reg_func_fifo_en_a fifo_cfg = LSM6DSV16BX_EMB_UNPACK_FUNC_FIFO_EN_A(reg);
  fifo_cfg.sflp_game_fifo_en = c->sflp_game_fifo_en ? LSM6DSV16BX_EMB_ENABLE_TRUE : LSM6DSV16BX_EMB_ENABLE_FALSE;
  fifo_cfg.slfp_gravity_fifo_en = c->sflp_grav_fifo_en ? LSM6DSV16BX_EMB_ENABLE_TRUE : LSM6DSV16BX_EMB_ENABLE_FALSE;
  fifo_cfg.slfp_gbias_fifo_en = c->sflp_gyro_bias_fifo_en ? LSM6DSV16BX_EMB_ENABLE_TRUE : LSM6DSV16BX_EMB_ENABLE_FALSE;

  // SFLP ODR config. Note: register only contains SFLP ODR, no need to read it first
  struct lsm6dsv16bx_emb_reg_sflp_odr odr;
  odr.sflp_game_odr = c->sflp_odr;

  // Write config
  reg = LSM6DSV16BX_EMB_PACK(&odr);
  err |= h->write_regs(LSM6DSV16BX_EMB_REG_SFLP_ODR, 1, &reg);

  reg = LSM6DSV16BX_EMB_PACK(&fifo_cfg);
  err |= h->write_regs(LSM6DSV16BX_EMB_REG_FUNC_FIFO_EN_A, 1, &reg);

  reg = LSM6DSV16BX_EMB_PACK(&enable_cfg);
  err |= h->write_regs(LSM6DSV16BX_EMB_REG_FUNC_EN_A, 1, &reg);

  err |= set_emb_fun_access(h, 0);

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_fifo_flush(struct lsm6dsv16bx_h *h) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  if (err) return err;

  // Flush fifo by temporarily putting it into 'BYPASS' mode:
  struct lsm6dsv16bx_reg_fifo_ctrl4 fifo_ctrl4 = LSM6DSV16BX_UNPACK_FIFO_CTRL4(h->regs[LSM6DSV16BX_REG_FIFO_CTRL4]);
  enum lsm6dsv16bx_fifo_mode mode_orig = fifo_ctrl4.fifo_mode;
  fifo_ctrl4.fifo_mode = LSM6DSV16BX_FIFO_MODE_BYPASS;

  uint8_t packed = LSM6DSV16BX_PACK(&fifo_ctrl4);
  err |= h->write_regs(LSM6DSV16BX_REG_FIFO_CTRL4, 1, &packed);

  // Return to original mode (if changed):
  if (mode_orig != LSM6DSV16BX_FIFO_MODE_BYPASS) {
    err |= h->write_regs(LSM6DSV16BX_REG_FIFO_CTRL4, 1, &h->regs[LSM6DSV16BX_REG_FIFO_CTRL4]);
  }

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_fifo_get_status(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_fifo_status *s) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (s == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  uint8_t fifo_status[2];
  err |= h->read_regs(LSM6DSV16BX_REG_FIFO_STATUS1, 2, fifo_status);

  struct lsm6dsv16bx_reg_fifo_status1 fifo_status1 = LSM6DSV16BX_UNPACK_FIFO_STATUS1(fifo_status[0]);
  struct lsm6dsv16bx_reg_fifo_status2 fifo_status2 = LSM6DSV16BX_UNPACK_FIFO_STATUS2(fifo_status[1]);

  s->fifo_fill = (fifo_status1.diff_fifo) | (fifo_status2.diff_fifo << 8);
  s->fifo_above_wtm = fifo_status2.fifo_wtm_ia;
  s->fifo_overflowing = fifo_status2.fifo_ovr_ia;
  s->fifo_overflow_latched = fifo_status2.fifo_ovr_latched;
  s->fifo_full = fifo_status2.fifo_full_ia;

  return err;
}

lsm6dsv16bx_err_t lsm6dsv16bx_fifo_read(struct lsm6dsv16bx_h *h, struct lsm6dsv16bx_sample *s) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  err |= validate_handle(h);
  err |= (s == 0) ? E_LSM6DSV16BX_CONFIG_ERR : 0;
  if (err) return err;

  uint8_t fifo_out[7];
  err |= h->read_regs(LSM6DSV16BX_REG_FIFO_DATA_OUT_TAG, 7, fifo_out);

  struct lsm6dsv16bx_reg_fifo_data_out_tag tag = LSM6DSV16BX_UNPACK_FIFO_DATA_OUT_TAG(fifo_out[0]);

  s->tag = tag.tag_sensor;
  s->tag_cnt = tag.tag_cnt;

  switch (s->tag) {
    case LSM6DSV16BX_TAG_SENSOR_GY_NC:
    case LSM6DSV16BX_TAG_SENSOR_GY_NC_T_2:
    case LSM6DSV16BX_TAG_SENSOR_GY_NC_T_1:
    case LSM6DSV16BX_TAG_SENSOR_GY_2XC:
    case LSM6DSV16BX_TAG_SENSOR_GY_3XC:
      // Data stored in X-Y-Z order:
      s->x = fifo_out[1] | (fifo_out[2] << 8);
      s->y = fifo_out[3] | (fifo_out[4] << 8);
      s->z = fifo_out[5] | (fifo_out[6] << 8);
      s->is_xyz = true;
      break;

    case LSM6DSV16BX_TAG_SENSOR_XL_NC:
    case LSM6DSV16BX_TAG_SENSOR_XL_NC_T_2:
    case LSM6DSV16BX_TAG_SENSOR_XL_NC_T_1:
    case LSM6DSV16BX_TAG_SENSOR_XL_2XC:
    case LSM6DSV16BX_TAG_SENSOR_XL_3XC:
    case LSM6DSV16BX_TAG_SENSOR_XL_DUAL_CORE:
      // Data stored in Z-Y-X order:
      s->z = fifo_out[1] | (fifo_out[2] << 8);
      s->y = fifo_out[3] | (fifo_out[4] << 8);
      s->x = fifo_out[5] | (fifo_out[6] << 8);
      s->is_xyz = true;
      break;

    case LSM6DSV16BX_TAG_SENSOR_FIFO_EMPTY:
    case LSM6DSV16BX_TAG_SENSOR_TEMPERATURE:
    case LSM6DSV16BX_TAG_SENSOR_TIMESTAMP:
    case LSM6DSV16BX_TAG_SENSOR_CFG_CHANGE:
    case LSM6DSV16BX_TAG_SENSOR_STEP_COUNTER:
    case LSM6DSV16BX_TAG_SENSOR_SFLP_GAME_ROTATION_VECTOR:
      memcpy(s->raw, &fifo_out[1], 6);
      s->is_xyz = false;
      break;
    case LSM6DSV16BX_TAG_SENSOR_SFLP_GYROSCOPE_BIAS:
      memcpy(s->raw, &fifo_out[1], 6);
      s->is_xyz = false;
      break;
    case LSM6DSV16BX_TAG_SENSOR_SFLP_GRAVITY_VECTOR:
      memcpy(s->raw, &fifo_out[1], 6);
      s->is_xyz = false;
      break;
    case LSM6DSV16BX_TAG_SENSOR_MLC_RESULT:
    case LSM6DSV16BX_TAG_SENSOR_MLC_FILTER:
    case LSM6DSV16BX_TAG_SENSOR_MLC_FEATURE:
    case LSM6DSV16BX_TAG_SENSOR_AH_QVAR:
      memcpy(s->raw, &fifo_out[1], 6);
      s->is_xyz = false;
      break;
  }

  return err;
}

// ======== Private Functions =================================================================

lsm6dsv16bx_err_t check_connection(const struct lsm6dsv16bx_h *h) {

  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;

  uint8_t who_am_i;

  err |= h->read_regs(LSM6DSV16BX_REG_WHO_AM_I, 1, &who_am_i);
  if (err) {
    DRVR_ERR("Failed to read WHO_AM_I register!");
    return err;
  }

  DRVR_LOG_VAR("LSM6DSV16BX WHO_AM_I Value:", who_am_i);

  if (who_am_i != LSM6DSV16BX_REG_WHO_AM_I__RESETVAL) {
    DRVR_ERR_VAR("LSM6DSV16BX Expected WHO_AM_I Value:", LSM6DSV16BX_REG_WHO_AM_I__RESETVAL);
    return E_LSM6DSV16BX_COM_ERR;
  }

  return err;
}

lsm6dsv16bx_err_t validate_handle(const struct lsm6dsv16bx_h *h) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;

  if (h == 0) {
    return E_LSM6DSV16BX_NULLPTR_ERR;
  }

  if (h->read_regs == 0) {
    DRVR_ERR("read_regs is nullptr!")
    err |= E_LSM6DSV16BX_NULLPTR_ERR;
  }

  if (h->write_regs == 0) {
    DRVR_ERR("write_regs is nullptr!")
    err |= E_LSM6DSV16BX_NULLPTR_ERR;
  }

  return err;
}

static lsm6dsv16bx_err_t set_emb_fun_access(struct lsm6dsv16bx_h *h, uint8_t en) {
  lsm6dsv16bx_err_t err = E_LSM6DSV16BX_SUCCESS;
  struct lsm6dsv16bx_reg_func_cfg_access func_cfg_access =
      LSM6DSV16BX_UNPACK_FUNC_CFG_ACCESS(h->regs[LSM6DSV16BX_REG_FUNC_CFG_ACCESS]);
  func_cfg_access.emb_func_reg_access = en;
  uint8_t reg = LSM6DSV16BX_PACK(&func_cfg_access);

  h->regs[LSM6DSV16BX_REG_FUNC_CFG_ACCESS] = reg;
  err |= h->write_regs(LSM6DSV16BX_REG_FUNC_CFG_ACCESS, 1, &reg);

  return err;
}
