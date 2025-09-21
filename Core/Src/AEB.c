/*
 * File: AEB.c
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

#include "rtwtypes.h"
#include "AEB.h"

/* Output and update for atomic system: '<Root>/AEB' */
real_T ABS_Logic_AEB(real32_T rtu_wheel_speed, real32_T rtu_vehicle_speed,
                     uint8_T rtu_break_pedal_pressed)
{
  real_T rty_brake_pressure_cmd_0;
  real_T rtb_Gain;

  /* Switch: '<S1>/Switch3' incorporates:
   *  Constant: '<S1>/Constant4'
   *  Constant: '<S9>/Constant'
   *  RelationalOperator: '<S9>/Compare'
   */
  if (rtu_vehicle_speed < 1.0F) {
    rtb_Gain = 1.0;
  } else {
    rtb_Gain = rtu_vehicle_speed;
  }

  /* Gain: '<S1>/Gain' incorporates:
   *  Product: '<S1>/Divide'
   *  Sum: '<S1>/Subtract'
   *  Switch: '<S1>/Switch3'
   */
  rtb_Gain = (rtu_vehicle_speed - rtu_wheel_speed) / rtb_Gain * 100.0;

  /* Switch: '<S1>/Switch2' incorporates:
   *  Constant: '<S1>/Constant1'
   *  Constant: '<S2>/Constant'
   *  Constant: '<S3>/Constant'
   *  Constant: '<S4>/Constant'
   *  Constant: '<S5>/Constant'
   *  Constant: '<S6>/Constant'
   *  Constant: '<S7>/Constant'
   *  Constant: '<S8>/Constant'
   *  Logic: '<S1>/Logical Operator'
   *  Logic: '<S1>/Logical Operator1'
   *  Logic: '<S1>/Logical Operator2'
   *  Logic: '<S1>/Logical Operator3'
   *  RelationalOperator: '<S2>/Compare'
   *  RelationalOperator: '<S3>/Compare'
   *  RelationalOperator: '<S4>/Compare'
   *  RelationalOperator: '<S5>/Compare'
   *  RelationalOperator: '<S6>/Compare'
   *  RelationalOperator: '<S7>/Compare'
   *  RelationalOperator: '<S8>/Compare'
   *  Switch: '<S1>/Switch'
   *  Switch: '<S1>/Switch1'
   */
  if ((rtb_Gain > 20.0) && (rtu_break_pedal_pressed == 1)) {
    rty_brake_pressure_cmd_0 = 1.0;
  } else if ((rtb_Gain < 10.0) && (rtu_break_pedal_pressed == 1)) {
    /* Switch: '<S1>/Switch1' incorporates:
     *  Constant: '<S1>/Constant'
     */
    rty_brake_pressure_cmd_0 = 0.0;
  } else if ((rtb_Gain >= 10.0) && (rtb_Gain <= 20.0) &&
             (rtu_break_pedal_pressed == 1)) {
    /* Switch: '<S1>/Switch' incorporates:
     *  Constant: '<S1>/Constant2'
     *  Switch: '<S1>/Switch1'
     */
    rty_brake_pressure_cmd_0 = 2.0;
  } else {
    /* Switch: '<S1>/Switch1' incorporates:
     *  Constant: '<S1>/Constant3'
     *  Switch: '<S1>/Switch'
     */
    rty_brake_pressure_cmd_0 = 0.0;
  }

  /* End of Switch: '<S1>/Switch2' */
  return rty_brake_pressure_cmd_0;
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
