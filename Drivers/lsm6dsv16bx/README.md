# LSM6DSV16BX Driver

Philipp Schilk
PBL D-ITET ETHZ

## Overview

A Generic (Hardware/OS agnostic) LSM6DSV16BX driver.

*Reginald:*
  - All register-related boilerplate code is generated using [Reginald](https://github.com/schilkp/reginald)
  from [lsm6dsv16bx_regs.yaml](lsm6dsv16bx_regs.yaml).
  - Instead of editing register and enum definitions in [inc/lsm6dsv16bx_regs.h](inc/lsm6dsv16bx_regs.h)
  and [inc/lsm6dsv16bx_reg_enums.h](inc/lsm6dsv16bx_reg_enums.h),
  edit [lsm6dsv16bx_regs.yaml](lsm6dsv16bx_regs.yaml).
