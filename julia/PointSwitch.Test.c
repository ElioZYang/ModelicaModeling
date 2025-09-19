/* Main Simulation File */

#if defined(__cplusplus)
extern "C" {
#endif

#include "PointSwitch.Test_model.h"
#include "simulation/solver/events.h"

/* FIXME these defines are ugly and hard to read, why not use direct function pointers instead? */
#define prefixedName_performSimulation PointSwitch_Test_performSimulation
#define prefixedName_updateContinuousSystem PointSwitch_Test_updateContinuousSystem
#include <simulation/solver/perform_simulation.c.inc>

#define prefixedName_performQSSSimulation PointSwitch_Test_performQSSSimulation
#include <simulation/solver/perform_qss_simulation.c.inc>


/* dummy VARINFO and FILEINFO */
const VAR_INFO dummyVAR_INFO = omc_dummyVarInfo;

int PointSwitch_Test_input_function(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_input_function_init(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_input_function_updateStartValues(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_inputNames(DATA *data, char ** names){
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_data_function(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  TRACE_POP
  return 0;
}

int PointSwitch_Test_dataReconciliationInputNames(DATA *data, char ** names){
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_dataReconciliationUnmeasuredVariables(DATA *data, char ** names)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_output_function(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_setc_function(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_setb_function(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}


/*
equation index: 243
type: SIMPLE_ASSIGN
$DER.gear.backlash2.sign_phi = 0.0
*/
void PointSwitch_Test_eqFunction_243(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,243};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[65]] /* der(gear.backlash2.sign_phi) DUMMY_DER */) = 0.0;
  TRACE_POP
}
/*
equation index: 244
type: SIMPLE_ASSIGN
$DER.gear.backlash1.sign_phi = 0.0
*/
void PointSwitch_Test_eqFunction_244(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,244};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[61]] /* der(gear.backlash1.sign_phi) DUMMY_DER */) = 0.0;
  TRACE_POP
}
/*
equation index: 245
type: SIMPLE_ASSIGN
$DER.ballScrew.inertia.phi = -ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_245(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,245};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[54]] /* der(ballScrew.inertia.phi) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */));
  TRACE_POP
}
/*
equation index: 246
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodMass.s = -ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_246(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,246};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[48]] /* der(actuatorRod.rodMass.s) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 247
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodMass.flange_b.s = -ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_247(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,247};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[47]] /* der(actuatorRod.rodMass.flange_b.s) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 248
type: SIMPLE_ASSIGN
actuatorRod.rodMass.v = -ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_248(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,248};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[100]] /* actuatorRod.rodMass.v DUMMY_STATE */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 249
type: SIMPLE_ASSIGN
$DER.ballScrew.flange_b.s = -ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_249(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,249};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[53]] /* der(ballScrew.flange_b.s) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 250
type: SIMPLE_ASSIGN
gear.inertia_out.w = -ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_250(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,250};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[141]] /* gear.inertia_out.w DUMMY_STATE */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */));
  TRACE_POP
}
/*
equation index: 251
type: SIMPLE_ASSIGN
motor.sw.control = if time >= motor.ctrl.startTime then not motor.ctrl.startValue else motor.ctrl.startValue
*/
void PointSwitch_Test_eqFunction_251(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,251};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  tmp1 = 1.0;
  tmp2 = fabs((data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */));
  relationhysteresis(data, &tmp0, data->localData[0]->timeValue, (data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */), tmp1, tmp2, 4, GreaterEq, GreaterEqZC);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[5]] /* motor.sw.control DISCRETE */) = (tmp0?(!(data->simulationInfo->booleanParameter[10] /* motor.ctrl.startValue PARAM */)):(data->simulationInfo->booleanParameter[10] /* motor.ctrl.startValue PARAM */));
  TRACE_POP
}
/*
equation index: 252
type: SIMPLE_ASSIGN
motor.sw.s = motor.L.i / (if not motor.sw.control then motor.sw.Goff else 1.0)
*/
void PointSwitch_Test_eqFunction_252(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,252};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[178]] /* motor.sw.s variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */),((!(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[5]] /* motor.sw.control DISCRETE */))?(data->simulationInfo->realParameter[108] /* motor.sw.Goff PARAM */):1.0),"if not motor.sw.control then motor.sw.Goff else 1.0",equationIndexes);
  TRACE_POP
}
/*
equation index: 253
type: SIMPLE_ASSIGN
motor.sw.v = motor.sw.s * (if not motor.sw.control then 1.0 else motor.sw.Ron)
*/
void PointSwitch_Test_eqFunction_253(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,253};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[179]] /* motor.sw.v variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[178]] /* motor.sw.s variable */)) * (((!(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[5]] /* motor.sw.control DISCRETE */))?1.0:(data->simulationInfo->realParameter[109] /* motor.sw.Ron PARAM */)));
  TRACE_POP
}
/*
equation index: 254
type: SIMPLE_ASSIGN
motor.sw.LossPower = motor.sw.v * motor.L.i
*/
void PointSwitch_Test_eqFunction_254(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,254};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[176]] /* motor.sw.LossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[179]] /* motor.sw.v variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */));
  TRACE_POP
}
/*
equation index: 255
type: SIMPLE_ASSIGN
motor.iSense.p.v = motor.Vsrc.V - motor.sw.v
*/
void PointSwitch_Test_eqFunction_255(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,255};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[171]] /* motor.iSense.p.v variable */) = (data->simulationInfo->realParameter[86] /* motor.Vsrc.V PARAM */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[179]] /* motor.sw.v variable */);
  TRACE_POP
}
/*
equation index: 256
type: SIMPLE_ASSIGN
motor.R.v = motor.R.R_actual * motor.L.i
*/
void PointSwitch_Test_eqFunction_256(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,256};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[158]] /* motor.R.v variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[156]] /* motor.R.R_actual variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */));
  TRACE_POP
}
/*
equation index: 257
type: SIMPLE_ASSIGN
motor.R.LossPower = motor.R.v * motor.L.i
*/
void PointSwitch_Test_eqFunction_257(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,257};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[155]] /* motor.R.LossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[158]] /* motor.R.v variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */));
  TRACE_POP
}
/*
equation index: 258
type: SIMPLE_ASSIGN
motor.R.n.v = motor.iSense.p.v - motor.R.v
*/
void PointSwitch_Test_eqFunction_258(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,258};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[157]] /* motor.R.n.v variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[171]] /* motor.iSense.p.v variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[158]] /* motor.R.v variable */);
  TRACE_POP
}
/*
equation index: 259
type: SIMPLE_ASSIGN
motor.torqueSrc.tau = motor.torqueGain.k * motor.L.i
*/
void PointSwitch_Test_eqFunction_259(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,259};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[181]] /* motor.torqueSrc.tau variable */) = ((data->simulationInfo->realParameter[114] /* motor.torqueGain.k PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */));
  TRACE_POP
}
/*
equation index: 260
type: SIMPLE_ASSIGN
$DER.gear.inertia1.phi = gear.inertia1.w
*/
void PointSwitch_Test_eqFunction_260(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,260};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[22]] /* der(gear.inertia1.phi) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */);
  TRACE_POP
}
/*
equation index: 261
type: SIMPLE_ASSIGN
$DER.gear.inertia2.phi = gear.inertia2.w
*/
void PointSwitch_Test_eqFunction_261(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,261};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[24]] /* der(gear.inertia2.phi) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* gear.inertia2.w STATE(1,gear.inertia2.a) */);
  TRACE_POP
}
/*
equation index: 262
type: SIMPLE_ASSIGN
ballScrew.rotDamper.tau = ballScrew.rotDamper.d * ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_262(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,262};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[124]] /* ballScrew.rotDamper.tau variable */) = ((data->simulationInfo->realParameter[36] /* ballScrew.rotDamper.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */));
  TRACE_POP
}
/*
equation index: 263
type: SIMPLE_ASSIGN
ballScrew.rotDamper.lossPower = ballScrew.rotDamper.tau * ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_263(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,263};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[123]] /* ballScrew.rotDamper.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[124]] /* ballScrew.rotDamper.tau variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */));
  TRACE_POP
}
/*
equation index: 264
type: SIMPLE_ASSIGN
$DER.ballScrew.rotDamper.phi_rel = ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_264(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,264};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[20]] /* der(ballScrew.rotDamper.phi_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */);
  TRACE_POP
}
/*
equation index: 265
type: SIMPLE_ASSIGN
ballScrew.linDamper.f = ballScrew.linDamper.d * ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_265(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,265};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[116]] /* ballScrew.linDamper.f variable */) = ((data->simulationInfo->realParameter[30] /* ballScrew.linDamper.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 266
type: SIMPLE_ASSIGN
ballScrew.linDamper.lossPower = ballScrew.linDamper.f * ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_266(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,266};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[117]] /* ballScrew.linDamper.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[116]] /* ballScrew.linDamper.f variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 267
type: SIMPLE_ASSIGN
$DER.ballScrew.linDamper.s_rel = ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_267(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,267};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[18]] /* der(ballScrew.linDamper.s_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */);
  TRACE_POP
}
/*
equation index: 268
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.f_c = actuatorRod.connSD.c * actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_268(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,268};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[41]] /* der(actuatorRod.connSD.f_c) DUMMY_DER */) = ((data->simulationInfo->realParameter[2] /* actuatorRod.connSD.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 269
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.s_rel = actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_269(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,269};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[15]] /* der(actuatorRod.connSD.s_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */);
  TRACE_POP
}
/*
equation index: 270
type: SIMPLE_ASSIGN
actuatorRod.connSD.f_d = actuatorRod.connSD.d * actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_270(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,270};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[89]] /* actuatorRod.connSD.f_d DUMMY_STATE */) = ((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 271
type: SIMPLE_ASSIGN
actuatorRod.connSD.lossPower = actuatorRod.connSD.f_d * actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_271(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,271};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[90]] /* actuatorRod.connSD.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[89]] /* actuatorRod.connSD.f_d DUMMY_STATE */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */));
  TRACE_POP
}
/*
equation index: 272
type: SIMPLE_ASSIGN
actuatorRod.connSD.f_c = actuatorRod.connSD.c * (actuatorRod.connSD.s_rel - actuatorRod.connSD.s_rel0)
*/
void PointSwitch_Test_eqFunction_272(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,272};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[88]] /* actuatorRod.connSD.f_c DUMMY_STATE */) = ((data->simulationInfo->realParameter[2] /* actuatorRod.connSD.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* actuatorRod.connSD.s_rel STATE(1,actuatorRod.connSD.v_rel) */) - (data->simulationInfo->realParameter[5] /* actuatorRod.connSD.s_rel0 PARAM */));
  TRACE_POP
}
/*
equation index: 273
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.f = actuatorRod.connSD.f_c + actuatorRod.connSD.f_d
*/
void PointSwitch_Test_eqFunction_273(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,273};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[93]] /* actuatorRod.rodDamper.f DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[88]] /* actuatorRod.connSD.f_c DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[89]] /* actuatorRod.connSD.f_d DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 274
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.v_rel = actuatorRod.rodDamper.f / actuatorRod.rodDamper.d
*/
void PointSwitch_Test_eqFunction_274(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,274};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[96]] /* actuatorRod.rodDamper.v_rel DUMMY_STATE */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[93]] /* actuatorRod.rodDamper.f DUMMY_STATE */),(data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */),"actuatorRod.rodDamper.d",equationIndexes);
  TRACE_POP
}
/*
equation index: 275
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.flange_b.s = actuatorRod.rodDamper.v_rel - ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_275(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,275};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[45]] /* der(actuatorRod.rodDamper.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[96]] /* actuatorRod.rodDamper.v_rel DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */);
  TRACE_POP
}
/*
equation index: 276
type: SIMPLE_ASSIGN
switchRail.railMass.v = $DER.actuatorRod.rodDamper.flange_b.s + actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_276(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,276};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[45]] /* der(actuatorRod.rodDamper.flange_b.s) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */);
  TRACE_POP
}
/*
equation index: 277
type: SIMPLE_ASSIGN
$DER.actuatorRod.flange_b.s = switchRail.railMass.v
*/
void PointSwitch_Test_eqFunction_277(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,277};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[43]] /* der(actuatorRod.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 278
type: SIMPLE_ASSIGN
$DER.switchRail.posSensor.s = switchRail.railMass.v
*/
void PointSwitch_Test_eqFunction_278(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,278};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[80]] /* der(switchRail.posSensor.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 279
type: SIMPLE_ASSIGN
$DER.switchRail.railMass.s = switchRail.railMass.v
*/
void PointSwitch_Test_eqFunction_279(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,279};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[84]] /* der(switchRail.railMass.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 280
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.s_rel = actuatorRod.rodDamper.v_rel
*/
void PointSwitch_Test_eqFunction_280(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,280};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[17]] /* der(actuatorRod.rodDamper.s_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[96]] /* actuatorRod.rodDamper.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 281
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.lossPower = actuatorRod.rodDamper.f * actuatorRod.rodDamper.v_rel
*/
void PointSwitch_Test_eqFunction_281(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,281};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[95]] /* actuatorRod.rodDamper.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[93]] /* actuatorRod.rodDamper.f DUMMY_STATE */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[96]] /* actuatorRod.rodDamper.v_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 282
type: SIMPLE_ASSIGN
ballScrew.mass_nut.v = (-ballScrew.ballScrewConv.k) * ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_282(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,282};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */) = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */));
  TRACE_POP
}
/*
equation index: 283
type: SIMPLE_ASSIGN
ballScrew.axialSD.v_rel = (-ballScrew.linDamper.v_rel) - ballScrew.mass_nut.v
*/
void PointSwitch_Test_eqFunction_283(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,283};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[107]] /* ballScrew.axialSD.v_rel DUMMY_STATE */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 284
type: SIMPLE_ASSIGN
ballScrew.axialSD.f_d = ballScrew.axialSD.d * ballScrew.axialSD.v_rel
*/
void PointSwitch_Test_eqFunction_284(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,284};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[104]] /* ballScrew.axialSD.f_d variable */) = ((data->simulationInfo->realParameter[19] /* ballScrew.axialSD.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[107]] /* ballScrew.axialSD.v_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 285
type: SIMPLE_ASSIGN
ballScrew.axialSD.lossPower = ballScrew.axialSD.f_d * ballScrew.axialSD.v_rel
*/
void PointSwitch_Test_eqFunction_285(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,285};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[105]] /* ballScrew.axialSD.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[104]] /* ballScrew.axialSD.f_d variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[107]] /* ballScrew.axialSD.v_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 286
type: SIMPLE_ASSIGN
$DER.ballScrew.axialSD.s_rel = ballScrew.axialSD.v_rel
*/
void PointSwitch_Test_eqFunction_286(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,286};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[50]] /* der(ballScrew.axialSD.s_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[107]] /* ballScrew.axialSD.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 287
type: SIMPLE_ASSIGN
$DER.ballScrew.ballScrewConv.flangeT.s = ballScrew.mass_nut.v
*/
void PointSwitch_Test_eqFunction_287(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,287};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[52]] /* der(ballScrew.ballScrewConv.flangeT.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 288
type: SIMPLE_ASSIGN
$DER.ballScrew.mass_nut.flange_b.s = ballScrew.mass_nut.v
*/
void PointSwitch_Test_eqFunction_288(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,288};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[55]] /* der(ballScrew.mass_nut.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 289
type: SIMPLE_ASSIGN
$DER.ballScrew.mass_nut.s = ballScrew.mass_nut.v
*/
void PointSwitch_Test_eqFunction_289(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,289};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[56]] /* der(ballScrew.mass_nut.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 290
type: SIMPLE_ASSIGN
gear.mesh2.tau_c = gear.mesh2.c * (gear.mesh2.phi_rel - gear.mesh2.phi_rel0)
*/
void PointSwitch_Test_eqFunction_290(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,290};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* gear.mesh2.tau_c DUMMY_STATE */) = ((data->simulationInfo->realParameter[70] /* gear.mesh2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* gear.mesh2.phi_rel STATE(1,gear.mesh2.w_rel) */) - (data->simulationInfo->realParameter[73] /* gear.mesh2.phi_rel0 PARAM */));
  TRACE_POP
}
/*
equation index: 291
type: SIMPLE_ASSIGN
gear.mesh1.tau_c = gear.mesh1.c * (gear.mesh1.phi_rel - gear.mesh1.phi_rel0)
*/
void PointSwitch_Test_eqFunction_291(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,291};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[145]] /* gear.mesh1.tau_c DUMMY_STATE */) = ((data->simulationInfo->realParameter[66] /* gear.mesh1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* gear.mesh1.phi_rel STATE(1,gear.mesh1.w_rel) */) - (data->simulationInfo->realParameter[69] /* gear.mesh1.phi_rel0 PARAM */));
  TRACE_POP
}
/*
equation index: 292
type: SIMPLE_ASSIGN
$DER.gear.gear2.phi_a = gear.gear2.ratio * gear.inertia2.w
*/
void PointSwitch_Test_eqFunction_292(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,292};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[66]] /* der(gear.gear2.phi_a) DUMMY_DER */) = ((data->simulationInfo->realParameter[60] /* gear.gear2.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* gear.inertia2.w STATE(1,gear.inertia2.a) */));
  TRACE_POP
}
/*
equation index: 293
type: SIMPLE_ASSIGN
motor.friction.w = gear.gear1.ratio * gear.inertia1.w
*/
void PointSwitch_Test_eqFunction_293(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,293};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) = ((data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */));
  TRACE_POP
}
/*
equation index: 294
type: SIMPLE_ASSIGN
motor.emfGain.y = motor.emfGain.k * motor.friction.w
*/
void PointSwitch_Test_eqFunction_294(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,294};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[159]] /* motor.emfGain.y variable */) = ((data->simulationInfo->realParameter[91] /* motor.emfGain.k PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 295
type: SIMPLE_ASSIGN
motor.L.v = motor.R.n.v - motor.emfGain.y
*/
void PointSwitch_Test_eqFunction_295(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,295};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[154]] /* motor.L.v variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[157]] /* motor.R.n.v variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[159]] /* motor.emfGain.y variable */);
  TRACE_POP
}
/*
equation index: 296
type: SIMPLE_ASSIGN
$DER.motor.L.i = motor.L.v / motor.L.L
*/
void PointSwitch_Test_eqFunction_296(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,296};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[28]] /* der(motor.L.i) STATE_DER */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[154]] /* motor.L.v variable */),(data->simulationInfo->realParameter[77] /* motor.L.L PARAM */),"motor.L.L",equationIndexes);
  TRACE_POP
}
/*
equation index: 297
type: SIMPLE_ASSIGN
motor.rotor.w = motor.friction.w
*/
void PointSwitch_Test_eqFunction_297(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,297};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[175]] /* motor.rotor.w DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 298
type: SIMPLE_ASSIGN
$DER.motor.friction.phi = motor.friction.w
*/
void PointSwitch_Test_eqFunction_298(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,298};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[76]] /* der(motor.friction.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 299
type: SIMPLE_ASSIGN
$DER.motor.rotor.phi = motor.friction.w
*/
void PointSwitch_Test_eqFunction_299(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,299};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[78]] /* der(motor.rotor.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 300
type: SIMPLE_ASSIGN
ballScrew.flange_b.s = ballScrew.transFix.s0 - ballScrew.linDamper.s_rel
*/
void PointSwitch_Test_eqFunction_300(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,300};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[112]] /* ballScrew.flange_b.s DUMMY_STATE */) = (data->simulationInfo->realParameter[42] /* ballScrew.transFix.s0 PARAM */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* ballScrew.linDamper.s_rel STATE(1,ballScrew.linDamper.v_rel) */);
  TRACE_POP
}
/*
equation index: 301
type: SIMPLE_ASSIGN
actuatorRod.rodMass.s = ballScrew.flange_b.s - (-0.5) * actuatorRod.rodMass.L
*/
void PointSwitch_Test_eqFunction_301(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,301};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[99]] /* actuatorRod.rodMass.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[112]] /* ballScrew.flange_b.s DUMMY_STATE */) - ((-0.5) * ((data->simulationInfo->realParameter[11] /* actuatorRod.rodMass.L PARAM */)));
  TRACE_POP
}
/*
equation index: 302
type: SIMPLE_ASSIGN
actuatorRod.rodMass.flange_b.s = actuatorRod.rodMass.s + 0.5 * actuatorRod.rodMass.L
*/
void PointSwitch_Test_eqFunction_302(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,302};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[98]] /* actuatorRod.rodMass.flange_b.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[99]] /* actuatorRod.rodMass.s DUMMY_STATE */) + (0.5) * ((data->simulationInfo->realParameter[11] /* actuatorRod.rodMass.L PARAM */));
  TRACE_POP
}
/*
equation index: 303
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.flange_b.s = actuatorRod.rodMass.flange_b.s + actuatorRod.rodDamper.s_rel
*/
void PointSwitch_Test_eqFunction_303(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,303};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[94]] /* actuatorRod.rodDamper.flange_b.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[98]] /* actuatorRod.rodMass.flange_b.s DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* actuatorRod.rodDamper.s_rel STATE(1,actuatorRod.rodDamper.v_rel) */);
  TRACE_POP
}
/*
equation index: 304
type: SIMPLE_ASSIGN
actuatorRod.flange_b.s = actuatorRod.rodDamper.flange_b.s + actuatorRod.connSD.s_rel
*/
void PointSwitch_Test_eqFunction_304(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,304};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[92]] /* actuatorRod.flange_b.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[94]] /* actuatorRod.rodDamper.flange_b.s DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* actuatorRod.connSD.s_rel STATE(1,actuatorRod.connSD.v_rel) */);
  TRACE_POP
}
/*
equation index: 305
type: SIMPLE_ASSIGN
switchRail.railMass.s = actuatorRod.flange_b.s - (-0.5) * switchRail.railMass.L
*/
void PointSwitch_Test_eqFunction_305(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,305};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[190]] /* switchRail.railMass.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[92]] /* actuatorRod.flange_b.s DUMMY_STATE */) - ((-0.5) * ((data->simulationInfo->realParameter[121] /* switchRail.railMass.L PARAM */)));
  TRACE_POP
}
/*
equation index: 306
type: SIMPLE_ASSIGN
switchRail.posSensor.s = switchRail.railMass.s + 0.5 * switchRail.railMass.L
*/
void PointSwitch_Test_eqFunction_306(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,306};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[190]] /* switchRail.railMass.s DUMMY_STATE */) + (0.5) * ((data->simulationInfo->realParameter[121] /* switchRail.railMass.L PARAM */));
  TRACE_POP
}
/*
equation index: 307
type: SIMPLE_ASSIGN
switchRail.railDamper.flange_b.s = switchRail.posSensor.s + switchRail.railDamper.s_rel
*/
void PointSwitch_Test_eqFunction_307(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,307};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[186]] /* switchRail.railDamper.flange_b.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* switchRail.railDamper.s_rel STATE(1,switchRail.railDamper.v_rel) */);
  TRACE_POP
}
/*
equation index: 308
type: SIMPLE_ASSIGN
switchRail.stop.s_rel = switchRail.railDamper.flange_b.s - switchRail.fixedRef.s0
*/
void PointSwitch_Test_eqFunction_308(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,308};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* switchRail.stop.s_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[186]] /* switchRail.railDamper.flange_b.s DUMMY_STATE */) - (data->simulationInfo->realParameter[117] /* switchRail.fixedRef.s0 PARAM */);
  TRACE_POP
}
/*
equation index: 309
type: SIMPLE_ASSIGN
switchRail.reached = switchRail.posSensor.s >= switchRail.targetPos - 1e-4
*/
void PointSwitch_Test_eqFunction_309(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,309};
  modelica_boolean tmp3;
  modelica_real tmp4;
  modelica_real tmp5;
  tmp4 = 1.0;
  tmp5 = fabs((data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */)) + 1e-4;
  relationhysteresis(data, &tmp3, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */), (data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */) - 1e-4, tmp4, tmp5, 2, GreaterEq, GreaterEqZC);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[7]] /* switchRail.reached DISCRETE */) = tmp3;
  TRACE_POP
}
/*
equation index: 310
type: SIMPLE_ASSIGN
$whenCondition1 = switchRail.reached and time <= switchRail.timeout
*/
void PointSwitch_Test_eqFunction_310(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,310};
  modelica_boolean tmp6;
  modelica_real tmp7;
  modelica_real tmp8;
  tmp7 = 1.0;
  tmp8 = fabs((data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */));
  relationhysteresis(data, &tmp6, data->localData[0]->timeValue, (data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */), tmp7, tmp8, 3, LessEq, LessEqZC);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[0]] /* $whenCondition1 DISCRETE */) = ((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[7]] /* switchRail.reached DISCRETE */) && tmp6);
  TRACE_POP
}
/*
equation index: 311
type: WHEN

when {$whenCondition1} then
  switchRail.success = true;
end when;
*/
void PointSwitch_Test_eqFunction_311(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,311};
  if(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[0]] /* $whenCondition1 DISCRETE */) && !(data->simulationInfo->booleanVarsPre[0] /* $whenCondition1 DISCRETE */) /* edge */))
  {
    (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[8]] /* switchRail.success DISCRETE */) = 1 /* true */;
  }
  TRACE_POP
}
/*
equation index: 312
type: WHEN

when {$whenCondition1} then
  switchRail.lockSignal = true;
end when;
*/
void PointSwitch_Test_eqFunction_312(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,312};
  if(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[0]] /* $whenCondition1 DISCRETE */) && !(data->simulationInfo->booleanVarsPre[0] /* $whenCondition1 DISCRETE */) /* edge */))
  {
    (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */) = 1 /* true */;
  }
  TRACE_POP
}
/*
equation index: 319
type: LINEAR

<var>switchRail.stop.v_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_319(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,319};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 319 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 8, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,319};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 319 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 320
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.flange_b.s = switchRail.stop.v_rel
*/
void PointSwitch_Test_eqFunction_320(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,320};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[82]] /* der(switchRail.railDamper.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 321
type: SIMPLE_ASSIGN
$DER.switchRail.stop.s_rel = switchRail.stop.v_rel
*/
void PointSwitch_Test_eqFunction_321(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,321};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[86]] /* der(switchRail.stop.s_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 322
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.s_rel = switchRail.railDamper.v_rel
*/
void PointSwitch_Test_eqFunction_322(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,322};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[29]] /* der(switchRail.railDamper.s_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 323
type: SIMPLE_ASSIGN
switchRail.railDamper.lossPower = switchRail.railDamper.f * switchRail.railDamper.v_rel
*/
void PointSwitch_Test_eqFunction_323(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,323};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[187]] /* switchRail.railDamper.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 324
type: SIMPLE_ASSIGN
switchRail.railMass.a = (switchRail.railDamper.f - actuatorRod.rodDamper.f) / switchRail.railMass.m
*/
void PointSwitch_Test_eqFunction_324(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,324};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[93]] /* actuatorRod.rodDamper.f DUMMY_STATE */),(data->simulationInfo->realParameter[122] /* switchRail.railMass.m PARAM */),"switchRail.railMass.m",equationIndexes);
  TRACE_POP
}
/*
equation index: 325
type: SIMPLE_ASSIGN
$DER.$DER.actuatorRod.flange_b.s = switchRail.railMass.a
*/
void PointSwitch_Test_eqFunction_325(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,325};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[30]] /* der(der(actuatorRod.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */);
  TRACE_POP
}
/*
equation index: 326
type: SIMPLE_ASSIGN
$DER.$DER.switchRail.posSensor.s = switchRail.railMass.a
*/
void PointSwitch_Test_eqFunction_326(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,326};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[39]] /* der(der(switchRail.posSensor.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */);
  TRACE_POP
}
/*
equation index: 327
type: SIMPLE_ASSIGN
$DER.switchRail.railMass.v = switchRail.railMass.a
*/
void PointSwitch_Test_eqFunction_327(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,327};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[85]] /* der(switchRail.railMass.v) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */);
  TRACE_POP
}
/*
equation index: 334
type: LINEAR

<var>$DER.$DER.switchRail.railDamper.flange_b.s</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_334(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,334};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 334 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 9, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,334};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 334 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 335
type: SIMPLE_ASSIGN
$DER.switchRail.stop.v_rel = $DER.$DER.switchRail.railDamper.flange_b.s
*/
void PointSwitch_Test_eqFunction_335(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,335};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 336
type: SIMPLE_ASSIGN
ballScrew.inertia.phi = ballScrew.rotFix.phi0 - ballScrew.rotDamper.phi_rel
*/
void PointSwitch_Test_eqFunction_336(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,336};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[115]] /* ballScrew.inertia.phi DUMMY_STATE */) = (data->simulationInfo->realParameter[40] /* ballScrew.rotFix.phi0 PARAM */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* ballScrew.rotDamper.phi_rel STATE(1,ballScrew.rotDamper.w_rel) */);
  TRACE_POP
}
/*
equation index: 337
type: SIMPLE_ASSIGN
gear.backlash2.flange_b.phi = ballScrew.inertia.phi - gear.mesh2.phi_rel
*/
void PointSwitch_Test_eqFunction_337(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,337};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[129]] /* gear.backlash2.flange_b.phi DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[115]] /* ballScrew.inertia.phi DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* gear.mesh2.phi_rel STATE(1,gear.mesh2.w_rel) */);
  TRACE_POP
}
/*
equation index: 338
type: SIMPLE_ASSIGN
gear.backlash2.phi_rel = gear.inertia2.phi - gear.backlash2.flange_b.phi
*/
void PointSwitch_Test_eqFunction_338(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,338};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* gear.inertia2.phi STATE(1,gear.inertia2.w) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[129]] /* gear.backlash2.flange_b.phi DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 339
type: SIMPLE_ASSIGN
gear.backlash2.sign_phi = (*Real*)(sign(gear.backlash2.phi_rel))
*/
void PointSwitch_Test_eqFunction_339(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,339};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[132]] /* gear.backlash2.sign_phi DUMMY_STATE */) = ((modelica_real)sign((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)));
  TRACE_POP
}
/*
equation index: 348
type: LINEAR

<var>gear.backlash2.omega_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_348(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,348};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 348 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 10, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,348};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 348 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 349
type: SIMPLE_ASSIGN
$DER.gear.backlash2.phi_rel = gear.backlash2.omega_rel
*/
void PointSwitch_Test_eqFunction_349(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,349};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[64]] /* der(gear.backlash2.phi_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 350
type: SIMPLE_ASSIGN
$DER.gear.mesh2.phi_rel = gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_350(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,350};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[27]] /* der(gear.mesh2.phi_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 351
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau_c = gear.mesh2.c * gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_351(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,351};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[73]] /* der(gear.mesh2.tau_c) DUMMY_DER */) = ((data->simulationInfo->realParameter[70] /* gear.mesh2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 352
type: SIMPLE_ASSIGN
gear.mesh2.lossPower = gear.mesh2.tau_d * gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_352(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,352};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[149]] /* gear.mesh2.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* gear.mesh2.tau_d DUMMY_STATE */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 353
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeT.s = ballScrew.ballScrewConv.k * ballScrew.inertia.phi
*/
void PointSwitch_Test_eqFunction_353(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,353};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[110]] /* ballScrew.ballScrewConv.flangeT.s DUMMY_STATE */) = ((data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[115]] /* ballScrew.inertia.phi DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 354
type: SIMPLE_ASSIGN
ballScrew.mass_nut.s = ballScrew.ballScrewConv.flangeT.s - (-0.5) * ballScrew.mass_nut.L
*/
void PointSwitch_Test_eqFunction_354(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,354};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[120]] /* ballScrew.mass_nut.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[110]] /* ballScrew.ballScrewConv.flangeT.s DUMMY_STATE */) - ((-0.5) * ((data->simulationInfo->realParameter[34] /* ballScrew.mass_nut.L PARAM */)));
  TRACE_POP
}
/*
equation index: 355
type: SIMPLE_ASSIGN
ballScrew.mass_nut.flange_b.s = ballScrew.mass_nut.s + 0.5 * ballScrew.mass_nut.L
*/
void PointSwitch_Test_eqFunction_355(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,355};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[119]] /* ballScrew.mass_nut.flange_b.s DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[120]] /* ballScrew.mass_nut.s DUMMY_STATE */) + (0.5) * ((data->simulationInfo->realParameter[34] /* ballScrew.mass_nut.L PARAM */));
  TRACE_POP
}
/*
equation index: 356
type: SIMPLE_ASSIGN
ballScrew.axialSD.s_rel = ballScrew.flange_b.s - ballScrew.mass_nut.flange_b.s
*/
void PointSwitch_Test_eqFunction_356(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,356};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[106]] /* ballScrew.axialSD.s_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[112]] /* ballScrew.flange_b.s DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[119]] /* ballScrew.mass_nut.flange_b.s DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 357
type: SIMPLE_ASSIGN
ballScrew.axialSD.f_c = ballScrew.axialSD.c * (ballScrew.axialSD.s_rel - ballScrew.axialSD.s_rel0)
*/
void PointSwitch_Test_eqFunction_357(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,357};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[103]] /* ballScrew.axialSD.f_c variable */) = ((data->simulationInfo->realParameter[18] /* ballScrew.axialSD.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[106]] /* ballScrew.axialSD.s_rel DUMMY_STATE */) - (data->simulationInfo->realParameter[21] /* ballScrew.axialSD.s_rel0 PARAM */));
  TRACE_POP
}
/*
equation index: 358
type: SIMPLE_ASSIGN
ballScrew.axialSD.f = ballScrew.axialSD.f_c + ballScrew.axialSD.f_d
*/
void PointSwitch_Test_eqFunction_358(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,358};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[102]] /* ballScrew.axialSD.f variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[103]] /* ballScrew.axialSD.f_c variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[104]] /* ballScrew.axialSD.f_d variable */);
  TRACE_POP
}
/*
equation index: 359
type: SIMPLE_ASSIGN
actuatorRod.flange_a.f = ballScrew.linDamper.f - ballScrew.axialSD.f
*/
void PointSwitch_Test_eqFunction_359(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,359};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[91]] /* actuatorRod.flange_a.f variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[116]] /* ballScrew.linDamper.f variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[102]] /* ballScrew.axialSD.f variable */);
  TRACE_POP
}
/*
equation index: 360
type: SIMPLE_ASSIGN
actuatorRod.rodMass.a = (actuatorRod.flange_a.f + actuatorRod.rodDamper.f) / actuatorRod.rodMass.m
*/
void PointSwitch_Test_eqFunction_360(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,360};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[91]] /* actuatorRod.flange_a.f variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[93]] /* actuatorRod.rodDamper.f DUMMY_STATE */),(data->simulationInfo->realParameter[12] /* actuatorRod.rodMass.m PARAM */),"actuatorRod.rodMass.m",equationIndexes);
  TRACE_POP
}
/*
equation index: 361
type: SIMPLE_ASSIGN
$DER.ballScrew.linDamper.v_rel = -actuatorRod.rodMass.a
*/
void PointSwitch_Test_eqFunction_361(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,361};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* der(ballScrew.linDamper.v_rel) STATE_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */));
  TRACE_POP
}
/*
equation index: 370
type: LINEAR

<var>$DER.$DER.actuatorRod.rodDamper.flange_b.s</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_370(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,370};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 370 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 11, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,370};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 370 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 371
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodMass.v = actuatorRod.rodMass.a
*/
void PointSwitch_Test_eqFunction_371(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,371};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[49]] /* der(actuatorRod.rodMass.v) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */);
  TRACE_POP
}
/*
equation index: 372
type: SIMPLE_ASSIGN
$DER.$DER.ballScrew.flange_b.s = actuatorRod.rodMass.a
*/
void PointSwitch_Test_eqFunction_372(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,372};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[34]] /* der(der(ballScrew.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */);
  TRACE_POP
}
/*
equation index: 373
type: SIMPLE_ASSIGN
$DER.$DER.actuatorRod.rodMass.flange_b.s = actuatorRod.rodMass.a
*/
void PointSwitch_Test_eqFunction_373(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,373};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[32]] /* der(der(actuatorRod.rodMass.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */);
  TRACE_POP
}
/*
equation index: 386
type: LINEAR

<var>ballScrew.rotDamper.a_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_386(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,386};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 386 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 12, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,386};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 386 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 387
type: SIMPLE_ASSIGN
$DER.ballScrew.rotDamper.w_rel = ballScrew.rotDamper.a_rel
*/
void PointSwitch_Test_eqFunction_387(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,387};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[21]] /* der(ballScrew.rotDamper.w_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */);
  TRACE_POP
}
/*
equation index: 388
type: SIMPLE_ASSIGN
$DER.gear.inertia_out.w = -ballScrew.rotDamper.a_rel
*/
void PointSwitch_Test_eqFunction_388(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,388};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[67]] /* der(gear.inertia_out.w) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */));
  TRACE_POP
}
/*
equation index: 389
type: SIMPLE_ASSIGN
ballScrew.inertia.a = -ballScrew.rotDamper.a_rel
*/
void PointSwitch_Test_eqFunction_389(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,389};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */));
  TRACE_POP
}
/*
equation index: 390
type: SIMPLE_ASSIGN
$DER.ballScrew.axialSD.v_rel = actuatorRod.rodMass.a - ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_390(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,390};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[51]] /* der(ballScrew.axialSD.v_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */);
  TRACE_POP
}
/*
equation index: 391
type: SIMPLE_ASSIGN
$DER.$DER.ballScrew.ballScrewConv.flangeT.s = ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_391(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,391};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[33]] /* der(der(ballScrew.ballScrewConv.flangeT.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */);
  TRACE_POP
}
/*
equation index: 392
type: SIMPLE_ASSIGN
$DER.ballScrew.mass_nut.v = ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_392(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,392};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[57]] /* der(ballScrew.mass_nut.v) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */);
  TRACE_POP
}
/*
equation index: 393
type: SIMPLE_ASSIGN
$DER.$DER.ballScrew.mass_nut.flange_b.s = ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_393(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,393};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[35]] /* der(der(ballScrew.mass_nut.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */);
  TRACE_POP
}
/*
equation index: 394
type: SIMPLE_ASSIGN
gear.gear2.phi_a = gear.gear2.ratio * gear.inertia2.phi
*/
void PointSwitch_Test_eqFunction_394(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,394};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[135]] /* gear.gear2.phi_a DUMMY_STATE */) = ((data->simulationInfo->realParameter[60] /* gear.gear2.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* gear.inertia2.phi STATE(1,gear.inertia2.w) */));
  TRACE_POP
}
/*
equation index: 395
type: SIMPLE_ASSIGN
gear.backlash1.flange_b.phi = gear.gear2.phi_a - gear.mesh1.phi_rel
*/
void PointSwitch_Test_eqFunction_395(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,395};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[125]] /* gear.backlash1.flange_b.phi DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[135]] /* gear.gear2.phi_a DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* gear.mesh1.phi_rel STATE(1,gear.mesh1.w_rel) */);
  TRACE_POP
}
/*
equation index: 396
type: SIMPLE_ASSIGN
gear.backlash1.phi_rel = gear.inertia1.phi - gear.backlash1.flange_b.phi
*/
void PointSwitch_Test_eqFunction_396(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,396};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* gear.inertia1.phi STATE(1,gear.inertia1.w) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[125]] /* gear.backlash1.flange_b.phi DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 397
type: SIMPLE_ASSIGN
gear.backlash1.sign_phi = (*Real*)(sign(gear.backlash1.phi_rel))
*/
void PointSwitch_Test_eqFunction_397(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,397};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[128]] /* gear.backlash1.sign_phi DUMMY_STATE */) = ((modelica_real)sign((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)));
  TRACE_POP
}
/*
equation index: 406
type: LINEAR

<var>gear.backlash1.omega_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_406(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,406};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 406 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 13, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,406};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 406 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 407
type: SIMPLE_ASSIGN
$DER.gear.backlash1.phi_rel = gear.backlash1.omega_rel
*/
void PointSwitch_Test_eqFunction_407(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,407};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[60]] /* der(gear.backlash1.phi_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 408
type: SIMPLE_ASSIGN
$DER.gear.mesh1.phi_rel = gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_408(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,408};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[26]] /* der(gear.mesh1.phi_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 409
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau_c = gear.mesh1.c * gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_409(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,409};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[69]] /* der(gear.mesh1.tau_c) DUMMY_DER */) = ((data->simulationInfo->realParameter[66] /* gear.mesh1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 410
type: SIMPLE_ASSIGN
gear.mesh1.lossPower = gear.mesh1.tau_d * gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_410(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,410};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[143]] /* gear.mesh1.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* gear.mesh1.tau_d DUMMY_STATE */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 411
type: SIMPLE_ASSIGN
gear.inertia2.flange_a.tau = (-gear.gear2.ratio) * gear.mesh1.tau
*/
void PointSwitch_Test_eqFunction_411(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,411};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[140]] /* gear.inertia2.flange_a.tau variable */) = ((-(data->simulationInfo->realParameter[60] /* gear.gear2.ratio PARAM */))) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 412
type: SIMPLE_ASSIGN
gear.inertia2.a = (gear.inertia2.flange_a.tau + gear.mesh2.tau) / gear.inertia2.J
*/
void PointSwitch_Test_eqFunction_412(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,412};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[139]] /* gear.inertia2.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[140]] /* gear.inertia2.flange_a.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */),(data->simulationInfo->realParameter[64] /* gear.inertia2.J PARAM */),"gear.inertia2.J",equationIndexes);
  TRACE_POP
}
/*
equation index: 413
type: SIMPLE_ASSIGN
$DER.gear.inertia2.w = gear.inertia2.a
*/
void PointSwitch_Test_eqFunction_413(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,413};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[25]] /* der(gear.inertia2.w) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[139]] /* gear.inertia2.a variable */);
  TRACE_POP
}
/*
equation index: 414
type: SIMPLE_ASSIGN
$DER.$DER.gear.gear2.phi_a = gear.gear2.ratio * gear.inertia2.a
*/
void PointSwitch_Test_eqFunction_414(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,414};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[38]] /* der(der(gear.gear2.phi_a)) DUMMY_DER */) = ((data->simulationInfo->realParameter[60] /* gear.gear2.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[139]] /* gear.inertia2.a variable */));
  TRACE_POP
}
/*
equation index: 423
type: LINEAR

<var>$DER.gear.backlash2.omega_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_423(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,423};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 423 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 14, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,423};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 423 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 424
type: SIMPLE_ASSIGN
$DER.gear.mesh2.w_rel = gear.mesh2.a_rel
*/
void PointSwitch_Test_eqFunction_424(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,424};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[75]] /* der(gear.mesh2.w_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */);
  TRACE_POP
}
void PointSwitch_Test_eqFunction_425(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_426(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_427(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_428(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_429(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_430(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_431(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_432(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_433(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_434(DATA*, threadData_t*);
/*
equation index: 435
indexNonlinear: 1
type: NONLINEAR

vars: {motor.friction.sa}
eqns: {425, 426, 427, 428, 429, 430, 431, 432, 433, 434}
*/
void PointSwitch_Test_eqFunction_435(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,435};
  int retValue;
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving nonlinear system 435 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  /* get old value */
  data->simulationInfo->nonlinearSystemData[1].nlsxOld[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
  retValue = solve_nonlinear_system(data, threadData, 1);
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,435};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving non-linear system 435 failed at time=%.15g.\nFor more information please use -lv LOG_NLS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) = data->simulationInfo->nonlinearSystemData[1].nlsx[0];
  TRACE_POP
}
/*
equation index: 436
type: SIMPLE_ASSIGN
motor.friction.mode = if (pre(motor.friction.mode) == 1 or pre(motor.friction.mode) == 2 or motor.friction.startForward) and motor.friction.w > 0.0 then 1 else if (pre(motor.friction.mode) == -1 or pre(motor.friction.mode) == 2 or motor.friction.startBackward) and motor.friction.w < 0.0 then -1 else 0
*/
void PointSwitch_Test_eqFunction_436(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,436};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_boolean tmp3;
  modelica_real tmp4;
  modelica_real tmp5;
  modelica_boolean tmp6;
  modelica_integer tmp7;
  tmp1 = 1.0;
  tmp2 = 0.0;
  relationhysteresis(data, &tmp0, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp1, tmp2, 11, Greater, GreaterZC);
  tmp6 = (modelica_boolean)(((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)) && tmp0);
  if(tmp6)
  {
    tmp7 = ((modelica_integer) 1);
  }
  else
  {
    tmp4 = 1.0;
    tmp5 = 0.0;
    relationhysteresis(data, &tmp3, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp4, tmp5, 12, Less, LessZC);
    tmp7 = ((((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)) && tmp3)?((modelica_integer) -1):((modelica_integer) 0));
  }
  (data->localData[0]->integerVars[data->simulationInfo->integerVarsIndex[0]] /* motor.friction.mode DISCRETE */) = tmp7;
  TRACE_POP
}
/*
equation index: 437
type: SIMPLE_ASSIGN
$DER.gear.inertia1.w = gear.inertia1.a
*/
void PointSwitch_Test_eqFunction_437(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,437};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[23]] /* der(gear.inertia1.w) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */);
  TRACE_POP
}
/*
equation index: 438
type: SIMPLE_ASSIGN
motor.rotor.a = motor.friction.a_relfric
*/
void PointSwitch_Test_eqFunction_438(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,438};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[172]] /* motor.rotor.a variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */);
  TRACE_POP
}
/*
equation index: 439
type: SIMPLE_ASSIGN
$DER.motor.rotor.w = motor.friction.a_relfric
*/
void PointSwitch_Test_eqFunction_439(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,439};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[79]] /* der(motor.rotor.w) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */);
  TRACE_POP
}
/*
equation index: 440
type: SIMPLE_ASSIGN
$DER.motor.friction.w = motor.friction.a_relfric
*/
void PointSwitch_Test_eqFunction_440(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,440};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[77]] /* der(motor.friction.w) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */);
  TRACE_POP
}
/*
equation index: 441
type: SIMPLE_ASSIGN
motor.friction.lossPower = motor.friction.tau * motor.friction.w
*/
void PointSwitch_Test_eqFunction_441(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,441};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[162]] /* motor.friction.lossPower variable */) = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[165]] /* motor.friction.tau variable */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 450
type: LINEAR

<var>$DER.gear.backlash1.omega_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_450(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,450};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 450 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 15, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,450};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 450 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */) = aux_x[0];

  TRACE_POP
}
/*
equation index: 451
type: SIMPLE_ASSIGN
$DER.gear.mesh1.w_rel = gear.mesh1.a_rel
*/
void PointSwitch_Test_eqFunction_451(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,451};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[71]] /* der(gear.mesh1.w_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */);
  TRACE_POP
}
/*
equation index: 452
type: SIMPLE_ASSIGN
motor.rotor.phi = gear.gear1.ratio * gear.inertia1.phi
*/
void PointSwitch_Test_eqFunction_452(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,452};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[174]] /* motor.rotor.phi DUMMY_STATE */) = ((data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* gear.inertia1.phi STATE(1,gear.inertia1.w) */));
  TRACE_POP
}
/*
equation index: 453
type: SIMPLE_ASSIGN
motor.friction.phi = motor.rotor.phi - motor.fixedSupport.phi0
*/
void PointSwitch_Test_eqFunction_453(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,453};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[163]] /* motor.friction.phi DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[174]] /* motor.rotor.phi DUMMY_STATE */) - (data->simulationInfo->realParameter[93] /* motor.fixedSupport.phi0 PARAM */);
  TRACE_POP
}
/*
equation index: 454
type: ALGORITHM

  assert(1.0 + motor.R.alpha * (motor.R.T - motor.R.T_ref) >= 1e-15, "Temperature outside scope of model!");
*/
void PointSwitch_Test_eqFunction_454(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,454};
  modelica_boolean tmp8;
  static const MMC_DEFSTRINGLIT(tmp9,35,"Temperature outside scope of model!");
  static int tmp10 = 0;
  {
    tmp8 = GreaterEq(1.0 + ((data->simulationInfo->realParameter[83] /* motor.R.alpha PARAM */)) * ((data->simulationInfo->realParameter[80] /* motor.R.T PARAM */) - (data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */)),1e-15);
    if(!tmp8)
    {
      {
        const char* assert_cond = "(1.0 + motor.R.alpha * (motor.R.T - motor.R.T_ref) >= 1e-15)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",15,3,16,43,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(MMC_REFSTRINGLIT(tmp9)));
          data->simulationInfo->needToReThrow = 1;
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",15,3,16,43,0};
          omc_assert_withEquationIndexes(threadData, info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(MMC_REFSTRINGLIT(tmp9)));
        }
      }
    }
  }
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionDAE(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  int equationIndexes[1] = {0};
#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_tick(SIM_TIMER_DAE);
#endif

  data->simulationInfo->needToIterate = 0;
  data->simulationInfo->discreteCall = 1;
  PointSwitch_Test_functionLocalKnownVars(data, threadData);
  PointSwitch_Test_eqFunction_243(data, threadData);

  PointSwitch_Test_eqFunction_244(data, threadData);

  PointSwitch_Test_eqFunction_245(data, threadData);

  PointSwitch_Test_eqFunction_246(data, threadData);

  PointSwitch_Test_eqFunction_247(data, threadData);

  PointSwitch_Test_eqFunction_248(data, threadData);

  PointSwitch_Test_eqFunction_249(data, threadData);

  PointSwitch_Test_eqFunction_250(data, threadData);

  PointSwitch_Test_eqFunction_251(data, threadData);

  PointSwitch_Test_eqFunction_252(data, threadData);

  PointSwitch_Test_eqFunction_253(data, threadData);

  PointSwitch_Test_eqFunction_254(data, threadData);

  PointSwitch_Test_eqFunction_255(data, threadData);

  PointSwitch_Test_eqFunction_256(data, threadData);

  PointSwitch_Test_eqFunction_257(data, threadData);

  PointSwitch_Test_eqFunction_258(data, threadData);

  PointSwitch_Test_eqFunction_259(data, threadData);

  PointSwitch_Test_eqFunction_260(data, threadData);

  PointSwitch_Test_eqFunction_261(data, threadData);

  PointSwitch_Test_eqFunction_262(data, threadData);

  PointSwitch_Test_eqFunction_263(data, threadData);

  PointSwitch_Test_eqFunction_264(data, threadData);

  PointSwitch_Test_eqFunction_265(data, threadData);

  PointSwitch_Test_eqFunction_266(data, threadData);

  PointSwitch_Test_eqFunction_267(data, threadData);

  PointSwitch_Test_eqFunction_268(data, threadData);

  PointSwitch_Test_eqFunction_269(data, threadData);

  PointSwitch_Test_eqFunction_270(data, threadData);

  PointSwitch_Test_eqFunction_271(data, threadData);

  PointSwitch_Test_eqFunction_272(data, threadData);

  PointSwitch_Test_eqFunction_273(data, threadData);

  PointSwitch_Test_eqFunction_274(data, threadData);

  PointSwitch_Test_eqFunction_275(data, threadData);

  PointSwitch_Test_eqFunction_276(data, threadData);

  PointSwitch_Test_eqFunction_277(data, threadData);

  PointSwitch_Test_eqFunction_278(data, threadData);

  PointSwitch_Test_eqFunction_279(data, threadData);

  PointSwitch_Test_eqFunction_280(data, threadData);

  PointSwitch_Test_eqFunction_281(data, threadData);

  PointSwitch_Test_eqFunction_282(data, threadData);

  PointSwitch_Test_eqFunction_283(data, threadData);

  PointSwitch_Test_eqFunction_284(data, threadData);

  PointSwitch_Test_eqFunction_285(data, threadData);

  PointSwitch_Test_eqFunction_286(data, threadData);

  PointSwitch_Test_eqFunction_287(data, threadData);

  PointSwitch_Test_eqFunction_288(data, threadData);

  PointSwitch_Test_eqFunction_289(data, threadData);

  PointSwitch_Test_eqFunction_290(data, threadData);

  PointSwitch_Test_eqFunction_291(data, threadData);

  PointSwitch_Test_eqFunction_292(data, threadData);

  PointSwitch_Test_eqFunction_293(data, threadData);

  PointSwitch_Test_eqFunction_294(data, threadData);

  PointSwitch_Test_eqFunction_295(data, threadData);

  PointSwitch_Test_eqFunction_296(data, threadData);

  PointSwitch_Test_eqFunction_297(data, threadData);

  PointSwitch_Test_eqFunction_298(data, threadData);

  PointSwitch_Test_eqFunction_299(data, threadData);

  PointSwitch_Test_eqFunction_300(data, threadData);

  PointSwitch_Test_eqFunction_301(data, threadData);

  PointSwitch_Test_eqFunction_302(data, threadData);

  PointSwitch_Test_eqFunction_303(data, threadData);

  PointSwitch_Test_eqFunction_304(data, threadData);

  PointSwitch_Test_eqFunction_305(data, threadData);

  PointSwitch_Test_eqFunction_306(data, threadData);

  PointSwitch_Test_eqFunction_307(data, threadData);

  PointSwitch_Test_eqFunction_308(data, threadData);

  PointSwitch_Test_eqFunction_309(data, threadData);

  PointSwitch_Test_eqFunction_310(data, threadData);

  PointSwitch_Test_eqFunction_311(data, threadData);

  PointSwitch_Test_eqFunction_312(data, threadData);

  PointSwitch_Test_eqFunction_319(data, threadData);

  PointSwitch_Test_eqFunction_320(data, threadData);

  PointSwitch_Test_eqFunction_321(data, threadData);

  PointSwitch_Test_eqFunction_322(data, threadData);

  PointSwitch_Test_eqFunction_323(data, threadData);

  PointSwitch_Test_eqFunction_324(data, threadData);

  PointSwitch_Test_eqFunction_325(data, threadData);

  PointSwitch_Test_eqFunction_326(data, threadData);

  PointSwitch_Test_eqFunction_327(data, threadData);

  PointSwitch_Test_eqFunction_334(data, threadData);

  PointSwitch_Test_eqFunction_335(data, threadData);

  PointSwitch_Test_eqFunction_336(data, threadData);

  PointSwitch_Test_eqFunction_337(data, threadData);

  PointSwitch_Test_eqFunction_338(data, threadData);

  PointSwitch_Test_eqFunction_339(data, threadData);

  PointSwitch_Test_eqFunction_348(data, threadData);

  PointSwitch_Test_eqFunction_349(data, threadData);

  PointSwitch_Test_eqFunction_350(data, threadData);

  PointSwitch_Test_eqFunction_351(data, threadData);

  PointSwitch_Test_eqFunction_352(data, threadData);

  PointSwitch_Test_eqFunction_353(data, threadData);

  PointSwitch_Test_eqFunction_354(data, threadData);

  PointSwitch_Test_eqFunction_355(data, threadData);

  PointSwitch_Test_eqFunction_356(data, threadData);

  PointSwitch_Test_eqFunction_357(data, threadData);

  PointSwitch_Test_eqFunction_358(data, threadData);

  PointSwitch_Test_eqFunction_359(data, threadData);

  PointSwitch_Test_eqFunction_360(data, threadData);

  PointSwitch_Test_eqFunction_361(data, threadData);

  PointSwitch_Test_eqFunction_370(data, threadData);

  PointSwitch_Test_eqFunction_371(data, threadData);

  PointSwitch_Test_eqFunction_372(data, threadData);

  PointSwitch_Test_eqFunction_373(data, threadData);

  PointSwitch_Test_eqFunction_386(data, threadData);

  PointSwitch_Test_eqFunction_387(data, threadData);

  PointSwitch_Test_eqFunction_388(data, threadData);

  PointSwitch_Test_eqFunction_389(data, threadData);

  PointSwitch_Test_eqFunction_390(data, threadData);

  PointSwitch_Test_eqFunction_391(data, threadData);

  PointSwitch_Test_eqFunction_392(data, threadData);

  PointSwitch_Test_eqFunction_393(data, threadData);

  PointSwitch_Test_eqFunction_394(data, threadData);

  PointSwitch_Test_eqFunction_395(data, threadData);

  PointSwitch_Test_eqFunction_396(data, threadData);

  PointSwitch_Test_eqFunction_397(data, threadData);

  PointSwitch_Test_eqFunction_406(data, threadData);

  PointSwitch_Test_eqFunction_407(data, threadData);

  PointSwitch_Test_eqFunction_408(data, threadData);

  PointSwitch_Test_eqFunction_409(data, threadData);

  PointSwitch_Test_eqFunction_410(data, threadData);

  PointSwitch_Test_eqFunction_411(data, threadData);

  PointSwitch_Test_eqFunction_412(data, threadData);

  PointSwitch_Test_eqFunction_413(data, threadData);

  PointSwitch_Test_eqFunction_414(data, threadData);

  PointSwitch_Test_eqFunction_423(data, threadData);

  PointSwitch_Test_eqFunction_424(data, threadData);

  PointSwitch_Test_eqFunction_435(data, threadData);

  PointSwitch_Test_eqFunction_436(data, threadData);

  PointSwitch_Test_eqFunction_437(data, threadData);

  PointSwitch_Test_eqFunction_438(data, threadData);

  PointSwitch_Test_eqFunction_439(data, threadData);

  PointSwitch_Test_eqFunction_440(data, threadData);

  PointSwitch_Test_eqFunction_441(data, threadData);

  PointSwitch_Test_eqFunction_450(data, threadData);

  PointSwitch_Test_eqFunction_451(data, threadData);

  PointSwitch_Test_eqFunction_452(data, threadData);

  PointSwitch_Test_eqFunction_453(data, threadData);

  PointSwitch_Test_eqFunction_454(data, threadData);
  data->simulationInfo->discreteCall = 0;
  
#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_accumulate(SIM_TIMER_DAE);
#endif
  TRACE_POP
  return 0;
}


int PointSwitch_Test_functionLocalKnownVars(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  
  TRACE_POP
  return 0;
}

/* forwarded equations */
extern void PointSwitch_Test_eqFunction_251(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_252(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_253(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_255(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_256(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_258(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_259(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_260(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_261(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_262(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_264(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_265(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_267(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_268(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_269(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_270(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_272(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_273(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_274(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_275(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_276(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_280(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_282(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_283(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_284(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_290(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_291(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_292(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_293(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_294(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_295(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_296(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_300(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_301(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_302(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_303(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_304(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_305(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_306(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_307(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_308(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_309(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_310(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_319(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_322(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_324(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_336(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_337(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_338(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_339(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_348(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_350(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_353(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_354(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_355(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_356(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_357(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_358(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_359(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_360(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_361(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_370(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_386(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_387(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_394(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_395(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_396(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_397(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_406(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_408(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_411(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_412(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_413(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_435(DATA* data, threadData_t *threadData);
extern void PointSwitch_Test_eqFunction_437(DATA* data, threadData_t *threadData);

static void functionODE_system0(DATA *data, threadData_t *threadData)
{
  int id;

  static void (*const eqFunctions[75])(DATA*, threadData_t*) = {
    PointSwitch_Test_eqFunction_251,
    PointSwitch_Test_eqFunction_252,
    PointSwitch_Test_eqFunction_253,
    PointSwitch_Test_eqFunction_255,
    PointSwitch_Test_eqFunction_256,
    PointSwitch_Test_eqFunction_258,
    PointSwitch_Test_eqFunction_259,
    PointSwitch_Test_eqFunction_260,
    PointSwitch_Test_eqFunction_261,
    PointSwitch_Test_eqFunction_262,
    PointSwitch_Test_eqFunction_264,
    PointSwitch_Test_eqFunction_265,
    PointSwitch_Test_eqFunction_267,
    PointSwitch_Test_eqFunction_268,
    PointSwitch_Test_eqFunction_269,
    PointSwitch_Test_eqFunction_270,
    PointSwitch_Test_eqFunction_272,
    PointSwitch_Test_eqFunction_273,
    PointSwitch_Test_eqFunction_274,
    PointSwitch_Test_eqFunction_275,
    PointSwitch_Test_eqFunction_276,
    PointSwitch_Test_eqFunction_280,
    PointSwitch_Test_eqFunction_282,
    PointSwitch_Test_eqFunction_283,
    PointSwitch_Test_eqFunction_284,
    PointSwitch_Test_eqFunction_290,
    PointSwitch_Test_eqFunction_291,
    PointSwitch_Test_eqFunction_292,
    PointSwitch_Test_eqFunction_293,
    PointSwitch_Test_eqFunction_294,
    PointSwitch_Test_eqFunction_295,
    PointSwitch_Test_eqFunction_296,
    PointSwitch_Test_eqFunction_300,
    PointSwitch_Test_eqFunction_301,
    PointSwitch_Test_eqFunction_302,
    PointSwitch_Test_eqFunction_303,
    PointSwitch_Test_eqFunction_304,
    PointSwitch_Test_eqFunction_305,
    PointSwitch_Test_eqFunction_306,
    PointSwitch_Test_eqFunction_307,
    PointSwitch_Test_eqFunction_308,
    PointSwitch_Test_eqFunction_309,
    PointSwitch_Test_eqFunction_310,
    PointSwitch_Test_eqFunction_319,
    PointSwitch_Test_eqFunction_322,
    PointSwitch_Test_eqFunction_324,
    PointSwitch_Test_eqFunction_336,
    PointSwitch_Test_eqFunction_337,
    PointSwitch_Test_eqFunction_338,
    PointSwitch_Test_eqFunction_339,
    PointSwitch_Test_eqFunction_348,
    PointSwitch_Test_eqFunction_350,
    PointSwitch_Test_eqFunction_353,
    PointSwitch_Test_eqFunction_354,
    PointSwitch_Test_eqFunction_355,
    PointSwitch_Test_eqFunction_356,
    PointSwitch_Test_eqFunction_357,
    PointSwitch_Test_eqFunction_358,
    PointSwitch_Test_eqFunction_359,
    PointSwitch_Test_eqFunction_360,
    PointSwitch_Test_eqFunction_361,
    PointSwitch_Test_eqFunction_370,
    PointSwitch_Test_eqFunction_386,
    PointSwitch_Test_eqFunction_387,
    PointSwitch_Test_eqFunction_394,
    PointSwitch_Test_eqFunction_395,
    PointSwitch_Test_eqFunction_396,
    PointSwitch_Test_eqFunction_397,
    PointSwitch_Test_eqFunction_406,
    PointSwitch_Test_eqFunction_408,
    PointSwitch_Test_eqFunction_411,
    PointSwitch_Test_eqFunction_412,
    PointSwitch_Test_eqFunction_413,
    PointSwitch_Test_eqFunction_435,
    PointSwitch_Test_eqFunction_437
  };
  
  static const int eqIndices[75] = {
    251,
    252,
    253,
    255,
    256,
    258,
    259,
    260,
    261,
    262,
    264,
    265,
    267,
    268,
    269,
    270,
    272,
    273,
    274,
    275,
    276,
    280,
    282,
    283,
    284,
    290,
    291,
    292,
    293,
    294,
    295,
    296,
    300,
    301,
    302,
    303,
    304,
    305,
    306,
    307,
    308,
    309,
    310,
    319,
    322,
    324,
    336,
    337,
    338,
    339,
    348,
    350,
    353,
    354,
    355,
    356,
    357,
    358,
    359,
    360,
    361,
    370,
    386,
    387,
    394,
    395,
    396,
    397,
    406,
    408,
    411,
    412,
    413,
    435,
    437
  };
  
  for (id = 0; id < 75; id++) {
    eqFunctions[id](data, threadData);
    threadData->lastEquationSolved = eqIndices[id];
  }
}

int PointSwitch_Test_functionODE(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_tick(SIM_TIMER_FUNCTION_ODE);
#endif

  
  data->simulationInfo->callStatistics.functionODE++;
  
  PointSwitch_Test_functionLocalKnownVars(data, threadData);
  functionODE_system0(data, threadData);

#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_accumulate(SIM_TIMER_FUNCTION_ODE);
#endif

  TRACE_POP
  return 0;
}

void PointSwitch_Test_computeVarIndices(size_t* realIndex, size_t* integerIndex, size_t* booleanIndex, size_t* stringIndex)
{
  TRACE_PUSH

  size_t i_real = 0;
  size_t i_integer = 0;
  size_t i_boolean = 0;
  size_t i_string = 0;

  realIndex[0] = 0;
  integerIndex[0] = 0;
  booleanIndex[0] = 0;
  stringIndex[0] = 0;

  /* stateVars */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.connSD.s_rel STATE(1,actuatorRod.connSD.v_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.connSD.v_rel STATE(1) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodDamper.s_rel STATE(1,actuatorRod.rodDamper.v_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.linDamper.s_rel STATE(1,ballScrew.linDamper.v_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.linDamper.v_rel STATE(1) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.rotDamper.phi_rel STATE(1,ballScrew.rotDamper.w_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia1.phi STATE(1,gear.inertia1.w) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia1.w STATE(1,gear.inertia1.a) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia2.phi STATE(1,gear.inertia2.w) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia2.w STATE(1,gear.inertia2.a) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.phi_rel STATE(1,gear.mesh1.w_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.phi_rel STATE(1,gear.mesh2.w_rel) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.L.i STATE(1) */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railDamper.s_rel STATE(1,switchRail.railDamper.v_rel) */
  
  /* derivativeVars */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.connSD.s_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.connSD.v_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodDamper.s_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.linDamper.s_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.linDamper.v_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.rotDamper.phi_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.rotDamper.w_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.inertia1.phi) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.inertia1.w) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.inertia2.phi) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.inertia2.w) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh1.phi_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh2.phi_rel) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(motor.L.i) STATE_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railDamper.s_rel) STATE_DER */
  
  /* algVars */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(actuatorRod.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(actuatorRod.rodMass.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(ballScrew.ballScrewConv.flangeT.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(ballScrew.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(ballScrew.mass_nut.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(gear.backlash1.flange_b.phi)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(gear.backlash2.flange_b.phi)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(gear.gear2.phi_a)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(switchRail.posSensor.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.connSD.f_c) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.connSD.f_d) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodDamper.f) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodDamper.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodDamper.v_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodMass.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodMass.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(actuatorRod.rodMass.v) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.axialSD.s_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.axialSD.v_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.ballScrewConv.flangeT.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.inertia.phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.mass_nut.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.mass_nut.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(ballScrew.mass_nut.v) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash1.flange_b.phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash1.omega_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash1.phi_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash1.sign_phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash2.flange_b.phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash2.omega_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash2.phi_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.backlash2.sign_phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.gear2.phi_a) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.inertia_out.w) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh1.tau) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh1.tau_c) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh1.tau_d) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh1.w_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh2.tau) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh2.tau_c) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh2.tau_d) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(gear.mesh2.w_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(motor.friction.phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(motor.friction.w) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(motor.rotor.phi) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(motor.rotor.w) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.posSensor.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railDamper.f) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railDamper.flange_b.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railDamper.v_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railMass.s) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.railMass.v) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.stop.s_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* der(switchRail.stop.v_rel) DUMMY_DER */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.connSD.f_c DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.connSD.f_d DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.connSD.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.flange_a.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodDamper.f DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodDamper.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodDamper.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodDamper.v_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodMass.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodMass.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodMass.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.rodMass.v DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* actuatorRod.transFix.flange.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.f_c variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.f_d variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.s_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.axialSD.v_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.ballScrewConv.flangeR.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.ballScrewConv.flangeT.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.ballScrewConv.flangeT.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.flange_a.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.inertia.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.inertia.flange_a.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.inertia.phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.linDamper.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.linDamper.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.mass_nut.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.mass_nut.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.mass_nut.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.mass_nut.v DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.rotDamper.a_rel variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.rotDamper.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* ballScrew.rotDamper.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash1.flange_b.phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash1.omega_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash1.phi_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash1.sign_phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash2.flange_b.phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash2.omega_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash2.phi_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.backlash2.sign_phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.flange_a.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.gear1.phi_support variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.gear2.phi_a DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.gear2.phi_support variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia1.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia1.flange_a.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia2.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia2.flange_a.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.inertia_out.w DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.a_rel variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.tau DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.tau_c DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.tau_d DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh1.w_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.a_rel variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.tau DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.tau_c DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.tau_d DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* gear.mesh2.w_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.L.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.R.LossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.R.R_actual variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.R.n.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.R.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.emfGain.y variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.a_relfric variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.flange_b.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.sa variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.tau0 variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.tau0_max variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.friction.w DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.g.p.i variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.g.p.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.iSense.p.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.rotor.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.rotor.flange_b.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.rotor.phi DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.rotor.w DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.sw.LossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.sw.T_heatPort variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.sw.s variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.sw.v variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.torqueSrc.phi_support variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.torqueSrc.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* motor.wSensor.flange.tau variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.posSensor.flange.f variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.posSensor.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railDamper.f DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railDamper.flange_b.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railDamper.lossPower variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railDamper.v_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railMass.a variable */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railMass.s DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.railMass.v DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.stop.s_rel DUMMY_STATE */
  realIndex[i_real+1] = realIndex[i_real] + ((modelica_integer) 1); i_real++; /* switchRail.stop.v_rel DUMMY_STATE */
  
  /* discreteAlgVars */
  
  /* realOptimizeConstraintsVars */
  
  /* realOptimizeFinalConstraintsVars */
  
  
  /* intAlgVars */
  integerIndex[i_integer+1] = integerIndex[i_integer] + ((modelica_integer) 1); i_integer++; /* motor.friction.mode DISCRETE */
  
  /* boolAlgVars */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* $whenCondition1 DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* motor.friction.free DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* motor.friction.locked DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* motor.friction.startBackward DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* motor.friction.startForward DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* motor.sw.control DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* switchRail.lockSignal DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* switchRail.reached DISCRETE */
  booleanIndex[i_boolean+1] = booleanIndex[i_boolean] + ((modelica_integer) 1); i_boolean++; /* switchRail.success DISCRETE */
  
  /* stringAlgVars */
  
  TRACE_POP
}

/* forward the main in the simulation runtime */
extern int _main_SimulationRuntime(int argc, char**argv, DATA *data, threadData_t *threadData);

#include "PointSwitch.Test_12jac.h"
#include "PointSwitch.Test_13opt.h"

struct OpenModelicaGeneratedFunctionCallbacks PointSwitch_Test_callback = {
   (int (*)(DATA *, threadData_t *, void *)) PointSwitch_Test_performSimulation,    /* performSimulation */
   (int (*)(DATA *, threadData_t *, void *)) PointSwitch_Test_performQSSSimulation,    /* performQSSSimulation */
   PointSwitch_Test_updateContinuousSystem,    /* updateContinuousSystem */
   PointSwitch_Test_callExternalObjectDestructors,    /* callExternalObjectDestructors */
   PointSwitch_Test_initialNonLinearSystem,    /* initialNonLinearSystem */
   PointSwitch_Test_initialLinearSystem,    /* initialLinearSystem */
   NULL,    /* initialMixedSystem */
   #if !defined(OMC_NO_STATESELECTION)
   PointSwitch_Test_initializeStateSets,
   #else
   NULL,
   #endif    /* initializeStateSets */
   PointSwitch_Test_initializeDAEmodeData,
   PointSwitch_Test_computeVarIndices,
   PointSwitch_Test_functionODE,
   PointSwitch_Test_functionAlgebraics,
   PointSwitch_Test_functionDAE,
   PointSwitch_Test_functionLocalKnownVars,
   PointSwitch_Test_input_function,
   PointSwitch_Test_input_function_init,
   PointSwitch_Test_input_function_updateStartValues,
   PointSwitch_Test_data_function,
   PointSwitch_Test_output_function,
   PointSwitch_Test_setc_function,
   PointSwitch_Test_setb_function,
   PointSwitch_Test_function_storeDelayed,
   PointSwitch_Test_function_storeSpatialDistribution,
   PointSwitch_Test_function_initSpatialDistribution,
   PointSwitch_Test_updateBoundVariableAttributes,
   PointSwitch_Test_functionInitialEquations,
   1, /* useHomotopy - 0: local homotopy (equidistant lambda), 1: global homotopy (equidistant lambda), 2: new global homotopy approach (adaptive lambda), 3: new local homotopy approach (adaptive lambda)*/
   NULL,
   PointSwitch_Test_functionRemovedInitialEquations,
   PointSwitch_Test_updateBoundParameters,
   PointSwitch_Test_checkForAsserts,
   PointSwitch_Test_function_ZeroCrossingsEquations,
   PointSwitch_Test_function_ZeroCrossings,
   PointSwitch_Test_function_updateRelations,
   PointSwitch_Test_zeroCrossingDescription,
   PointSwitch_Test_relationDescription,
   PointSwitch_Test_function_initSample,
   PointSwitch_Test_INDEX_JAC_A,
   PointSwitch_Test_INDEX_JAC_B,
   PointSwitch_Test_INDEX_JAC_C,
   PointSwitch_Test_INDEX_JAC_D,
   PointSwitch_Test_INDEX_JAC_F,
   PointSwitch_Test_INDEX_JAC_H,
   PointSwitch_Test_initialAnalyticJacobianA,
   PointSwitch_Test_initialAnalyticJacobianB,
   PointSwitch_Test_initialAnalyticJacobianC,
   PointSwitch_Test_initialAnalyticJacobianD,
   PointSwitch_Test_initialAnalyticJacobianF,
   PointSwitch_Test_initialAnalyticJacobianH,
   PointSwitch_Test_functionJacA_column,
   PointSwitch_Test_functionJacB_column,
   PointSwitch_Test_functionJacC_column,
   PointSwitch_Test_functionJacD_column,
   PointSwitch_Test_functionJacF_column,
   PointSwitch_Test_functionJacH_column,
   PointSwitch_Test_linear_model_frame,
   PointSwitch_Test_linear_model_datarecovery_frame,
   PointSwitch_Test_mayer,
   PointSwitch_Test_lagrange,
   PointSwitch_Test_pickUpBoundsForInputsInOptimization,
   PointSwitch_Test_setInputData,
   PointSwitch_Test_getTimeGrid,
   PointSwitch_Test_symbolicInlineSystem,
   PointSwitch_Test_function_initSynchronous,
   PointSwitch_Test_function_updateSynchronous,
   PointSwitch_Test_function_equationsSynchronous,
   PointSwitch_Test_inputNames,
   PointSwitch_Test_dataReconciliationInputNames,
   PointSwitch_Test_dataReconciliationUnmeasuredVariables,
   NULL,
   NULL,
   NULL,
   NULL,
   -1,
   NULL,
   NULL,
   -1

};

#define _OMC_LIT_RESOURCE_0_name_data "Complex"
#define _OMC_LIT_RESOURCE_0_dir_data "C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Complex 4.0.0+maint.om"
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_0_name,7,_OMC_LIT_RESOURCE_0_name_data);
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_0_dir,77,_OMC_LIT_RESOURCE_0_dir_data);

#define _OMC_LIT_RESOURCE_1_name_data "Modelica"
#define _OMC_LIT_RESOURCE_1_dir_data "C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om"
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_1_name,8,_OMC_LIT_RESOURCE_1_name_data);
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_1_dir,78,_OMC_LIT_RESOURCE_1_dir_data);

#define _OMC_LIT_RESOURCE_2_name_data "ModelicaServices"
#define _OMC_LIT_RESOURCE_2_dir_data "C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/ModelicaServices 4.0.0+maint.om"
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_2_name,16,_OMC_LIT_RESOURCE_2_name_data);
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_2_dir,86,_OMC_LIT_RESOURCE_2_dir_data);

#define _OMC_LIT_RESOURCE_3_name_data "PointSwitch"
#define _OMC_LIT_RESOURCE_3_dir_data "C:/Users/yangx/Documents/CodeSpace/OpenModelica"
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_3_name,11,_OMC_LIT_RESOURCE_3_name_data);
static const MMC_DEFSTRINGLIT(_OMC_LIT_RESOURCE_3_dir,47,_OMC_LIT_RESOURCE_3_dir_data);

static const MMC_DEFSTRUCTLIT(_OMC_LIT_RESOURCES,8,MMC_ARRAY_TAG) {MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_0_name), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_0_dir), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_1_name), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_1_dir), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_2_name), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_2_dir), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_3_name), MMC_REFSTRINGLIT(_OMC_LIT_RESOURCE_3_dir)}};
void PointSwitch_Test_setupDataStruc(DATA *data, threadData_t *threadData)
{
  assertStreamPrint(threadData,0!=data, "Error while initialize Data");
  threadData->localRoots[LOCAL_ROOT_SIMULATION_DATA] = data;
  data->callback = &PointSwitch_Test_callback;
  OpenModelica_updateUriMapping(threadData, MMC_REFSTRUCTLIT(_OMC_LIT_RESOURCES));
  data->modelData->modelName = "PointSwitch.Test";
  data->modelData->modelFilePrefix = "PointSwitch.Test";
  data->modelData->modelFileName = "PointSwitch.mo";
  data->modelData->resultFileName = NULL;
  data->modelData->modelDir = "C:/Users/yangx/Documents/CodeSpace/OpenModelica";
  data->modelData->modelGUID = "{fe230ec9-5aec-4c21-ac32-2c860b8b26ef}";
  #if defined(OPENMODELICA_XML_FROM_FILE_AT_RUNTIME)
  data->modelData->initXMLData = NULL;
  data->modelData->modelDataXml.infoXMLData = NULL;
  #else
  #if defined(_MSC_VER) /* handle joke compilers */
  {
  /* for MSVC we encode a string like char x[] = {'a', 'b', 'c', '\0'} */
  /* because the string constant limit is 65535 bytes */
  static const char contents_init[] =
    #include "PointSwitch.Test_init.c"
    ;
  static const char contents_info[] =
    #include "PointSwitch.Test_info.c"
    ;
    data->modelData->initXMLData = contents_init;
    data->modelData->modelDataXml.infoXMLData = contents_info;
  }
  #else /* handle real compilers */
  data->modelData->initXMLData =
  #include "PointSwitch.Test_init.c"
    ;
  data->modelData->modelDataXml.infoXMLData =
  #include "PointSwitch.Test_info.c"
    ;
  #endif /* defined(_MSC_VER) */
  #endif /* defined(OPENMODELICA_XML_FROM_FILE_AT_RUNTIME) */
  data->modelData->modelDataXml.fileName = "PointSwitch.Test_info.json";
  data->modelData->resourcesDir = NULL;
  data->modelData->runTestsuite = 0;
  data->modelData->nStates = 15;
  data->modelData->nVariablesRealArray = 194;
  data->modelData->nDiscreteReal = 0;
  data->modelData->nVariablesIntegerArray = 1;
  data->modelData->nVariablesBooleanArray = 9;
  data->modelData->nVariablesStringArray = 0;
  data->modelData->nParametersReal = 129;
  data->modelData->nParametersInteger = 16;
  data->modelData->nParametersBoolean = 16;
  data->modelData->nParametersString = 0;
  data->modelData->nInputVars = 0;
  data->modelData->nOutputVars = 0;
  data->modelData->nAliasReal = 137;
  data->modelData->nAliasInteger = 0;
  data->modelData->nAliasBoolean = 4;
  data->modelData->nAliasString = 0;
  data->modelData->nZeroCrossings = 9;
  data->modelData->nSamples = 0;
  data->modelData->nRelations = 13;
  data->modelData->nMathEvents = 0;
  data->modelData->nExtObjs = 0;
  data->modelData->modelDataXml.modelInfoXmlLength = 0;
  data->modelData->modelDataXml.nFunctions = 1;
  data->modelData->modelDataXml.nProfileBlocks = 0;
  data->modelData->modelDataXml.nEquations = 618;
  data->modelData->nMixedSystems = 0;
  data->modelData->nLinearSystems = 16;
  data->modelData->nNonLinearSystems = 2;
  data->modelData->nStateSets = 0;
  data->modelData->nJacobians = 22;
  data->modelData->nOptimizeConstraints = 0;
  data->modelData->nOptimizeFinalConstraints = 0;
  data->modelData->nDelayExpressions = 0;
  data->modelData->nBaseClocks = 0;
  data->modelData->nSpatialDistributions = 0;
  data->modelData->nSensitivityVars = 0;
  data->modelData->nSensitivityParamVars = 0;
  data->modelData->nSetcVars = 0;
  data->modelData->ndataReconVars = 0;
  data->modelData->nSetbVars = 0;
  data->modelData->nRelatedBoundaryConditions = 0;
  data->modelData->linearizationDumpLanguage = OMC_LINEARIZE_DUMP_LANGUAGE_MODELICA;
}

static int rml_execution_failed()
{
  fflush(NULL);
  fprintf(stderr, "Execution failed!\n");
  fflush(NULL);
  return 1;
}


#if defined(__MINGW32__) || defined(_MSC_VER)

#if !defined(_UNICODE)
#define _UNICODE
#endif
#if !defined(UNICODE)
#define UNICODE
#endif

#include <windows.h>
char** omc_fixWindowsArgv(int argc, wchar_t **wargv)
{
  char** newargv;
  /* Support for non-ASCII characters
  * Read the unicode command line arguments and translate it to char*
  */
  newargv = (char**)malloc(argc*sizeof(char*));
  for (int i = 0; i < argc; i++) {
    newargv[i] = omc_wchar_to_multibyte_str(wargv[i]);
  }
  return newargv;
}

#define OMC_MAIN wmain
#define OMC_CHAR wchar_t
#define OMC_EXPORT __declspec(dllexport) extern

#else
#define omc_fixWindowsArgv(N, A) (A)
#define OMC_MAIN main
#define OMC_CHAR char
#define OMC_EXPORT extern
#endif

#if defined(threadData)
#undef threadData
#endif
/* call the simulation runtime main from our main! */
#if defined(OMC_DLL_MAIN_DEFINE)
OMC_EXPORT int omcDllMain(int argc, OMC_CHAR **argv)
#else
int OMC_MAIN(int argc, OMC_CHAR** argv)
#endif
{
  char** newargv = omc_fixWindowsArgv(argc, argv);
  /*
    Set the error functions to be used for simulation.
    The default value for them is 'functions' version. Change it here to 'simulation' versions
  */
  omc_assert = omc_assert_simulation;
  omc_assert_withEquationIndexes = omc_assert_simulation_withEquationIndexes;

  omc_assert_warning_withEquationIndexes = omc_assert_warning_simulation_withEquationIndexes;
  omc_assert_warning = omc_assert_warning_simulation;
  omc_terminate = omc_terminate_simulation;
  omc_throw = omc_throw_simulation;

  int res;
  DATA data;
  MODEL_DATA modelData;
  SIMULATION_INFO simInfo;
  data.modelData = &modelData;
  data.simulationInfo = &simInfo;
  measure_time_flag = 0;
  compiledInDAEMode = 0;
  compiledWithSymSolver = 0;
  MMC_INIT(0);
  omc_alloc_interface.init();
  {
    MMC_TRY_TOP()
  
    MMC_TRY_STACK()
  
    PointSwitch_Test_setupDataStruc(&data, threadData);
    res = _main_initRuntimeAndSimulation(argc, newargv, &data, threadData);
    if(res == 0) {
      res = _main_SimulationRuntime(argc, newargv, &data, threadData);
    }
    
    MMC_ELSE()
    rml_execution_failed();
    fprintf(stderr, "Stack overflow detected and was not caught.\nSend us a bug report at https://trac.openmodelica.org/OpenModelica/newticket\n    Include the following trace:\n");
    printStacktraceMessages();
    fflush(NULL);
    return 1;
    MMC_CATCH_STACK()
    
    MMC_CATCH_TOP(return rml_execution_failed());
  }

  fflush(NULL);
  return res;
}

#ifdef __cplusplus
}
#endif


