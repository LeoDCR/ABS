/*
 * File: ABS_Logic.h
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

#ifndef ABS_Logic_h_
#define ABS_Logic_h_
#ifndef ABS_Logic_COMMON_INCLUDES_
#define ABS_Logic_COMMON_INCLUDES_
#include "rtwtypes.h"
#include "math.h"
#endif                                 /* ABS_Logic_COMMON_INCLUDES_ */

#include "ABS_Logic_types.h"

/* Macros for accessing real-time model data structure */
#ifndef rtmGetErrorStatus
#define rtmGetErrorStatus(rtm)         ((rtm)->errorStatus)
#endif

#ifndef rtmSetErrorStatus
#define rtmSetErrorStatus(rtm, val)    ((rtm)->errorStatus = (val))
#endif

/* External inputs (root inport signals with default storage) */
typedef struct {
  real32_T wheel_speed;                /* '<Root>/wheel_speed' */
  real32_T vehicle_speed;              /* '<Root>/vehicule_speed' */
  uint8_T break_pedal_pressed;         /* '<Root>/break_pedal_pressed' */
} ExtU_ABS_Logic_T;

/* External outputs (root outports fed by signals with default storage) */
typedef struct {
  real_T brake_pressure_cmd;           /* '<Root>/brake_pressure_cmd' */
} ExtY_ABS_Logic_T;

/* Real-time Model Data Structure */
struct tag_RTM_ABS_Logic_T {
  const char_T * volatile errorStatus;
};

/* External inputs (root inport signals with default storage) */
extern ExtU_ABS_Logic_T ABS_Logic_U;

/* External outputs (root outports fed by signals with default storage) */
extern ExtY_ABS_Logic_T ABS_Logic_Y;

/* Model entry point functions */
extern void ABS_Logic_initialize(void);
extern void ABS_Logic_step(void);
extern void ABS_Logic_terminate(void);

/* Real-time Model object */
extern RT_MODEL_ABS_Logic_T *const ABS_Logic_M;

/*-
 * The generated code includes comments that allow you to trace directly
 * back to the appropriate location in the model.  The basic format
 * is <system>/block_name, where system is the system number (uniquely
 * assigned by Simulink) and block_name is the name of the block.
 *
 * Use the MATLAB hilite_system command to trace the generated code back
 * to the model.  For example,
 *
 * hilite_system('<S3>')    - opens system 3
 * hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
 *
 * Here is the system hierarchy for this model
 *
 * '<Root>' : 'ABS_Logic'
 * '<S1>'   : 'ABS_Logic/AEB'
 * '<S2>'   : 'ABS_Logic/AEB/Compare To Constant'
 * '<S3>'   : 'ABS_Logic/AEB/Compare To Constant1'
 * '<S4>'   : 'ABS_Logic/AEB/Compare To Constant2'
 * '<S5>'   : 'ABS_Logic/AEB/Compare To Constant3'
 * '<S6>'   : 'ABS_Logic/AEB/Compare To Constant4'
 * '<S7>'   : 'ABS_Logic/AEB/Compare To Constant5'
 * '<S8>'   : 'ABS_Logic/AEB/Compare To Constant6'
 * '<S9>'   : 'ABS_Logic/AEB/Compare To Constant7'
 */
#endif                                 /* ABS_Logic_h_ */

/*
 * File trailer for generated code.
 *
 * [EOF]
 */
