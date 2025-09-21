/*
 * File: AEB.h
 *
 * Code generated for Simulink model 'ABS_Logic'.
 *
 * Model version                  : 1.8
 * Simulink Coder version         : 25.1 (R2025a) 21-Nov-2024
 * C/C++ source code generated on : Sat Sep 20 00:07:58 2025
 *
 * Target selection: ert.tlc
 * Embedded hardware selection: ARM Compatible->ARM Cortex-M
 * Code generation objectives: Unspecified
 * Validation result: Not run
 */

#ifndef AEB_h_
#define AEB_h_
#ifndef ABS_Logic_COMMON_INCLUDES_
#define ABS_Logic_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                                 /* ABS_Logic_COMMON_INCLUDES_ */

extern real_T ABS_Logic_AEB(real32_T rtu_wheel_speed, real32_T rtu_vehicle_speed,
  uint8_T rtu_break_pedal_pressed);

#endif                                 /* AEB_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
