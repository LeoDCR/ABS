/*
 * File: ABS_Logic.c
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

#include "ABS_Logic.h"
#include "AEB.h"

/* External inputs (root inport signals with default storage) */
ExtU_ABS_Logic_T ABS_Logic_U;

/* External outputs (root outports fed by signals with default storage) */
ExtY_ABS_Logic_T ABS_Logic_Y;

/* Real-time model */
static RT_MODEL_ABS_Logic_T ABS_Logic_M_;
RT_MODEL_ABS_Logic_T *const ABS_Logic_M = &ABS_Logic_M_;

/* Model step function */
void ABS_Logic_step(void)
{
  /* Outputs for Atomic SubSystem: '<Root>/AEB' */

  /* Outport: '<Root>/brake_pressure_cmd' incorporates:
   *  Inport: '<Root>/break_pedal_pressed'
   *  Inport: '<Root>/vehicule_speed'
   *  Inport: '<Root>/wheel_speed'
   */
  ABS_Logic_Y.brake_pressure_cmd = ABS_Logic_AEB(ABS_Logic_U.wheel_speed,
    ABS_Logic_U.vehicle_speed, ABS_Logic_U.break_pedal_pressed);

  /* End of Outputs for SubSystem: '<Root>/AEB' */
}

/* Model initialize function */
void ABS_Logic_initialize(void)
{
  /* (no initialization code required) */
}

/* Model terminate function */
void ABS_Logic_terminate(void)
{
  /* (no terminate code required) */
}

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
