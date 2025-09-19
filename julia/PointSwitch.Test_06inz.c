/* Initialization */
#include "PointSwitch.Test_model.h"
#include "PointSwitch.Test_11mix.h"
#include "PointSwitch.Test_12jac.h"
#if defined(__cplusplus)
extern "C" {
#endif

void PointSwitch_Test_functionInitialEquations_0(DATA *data, threadData_t *threadData);

/*
equation index: 1
type: SIMPLE_ASSIGN
actuatorRod.transFix.flange.f = 0.0
*/
void PointSwitch_Test_eqFunction_1(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,1};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[101]] /* actuatorRod.transFix.flange.f variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 2
type: SIMPLE_ASSIGN
motor.sw.T_heatPort = 293.15
*/
void PointSwitch_Test_eqFunction_2(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,2};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[177]] /* motor.sw.T_heatPort variable */) = 293.15;
  TRACE_POP
}

/*
equation index: 3
type: SIMPLE_ASSIGN
motor.torqueSrc.phi_support = 0.0
*/
void PointSwitch_Test_eqFunction_3(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,3};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[180]] /* motor.torqueSrc.phi_support variable */) = 0.0;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_251(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_244(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_243(DATA *data, threadData_t *threadData);


/*
equation index: 7
type: SIMPLE_ASSIGN
motor.L.i = $START.motor.L.i
*/
void PointSwitch_Test_eqFunction_7(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,7};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[13]] /* motor.L.i STATE(1) */) = (data->modelData->realVarsData[13] /* motor.L.i STATE(1) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_259(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_252(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_253(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_255(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_254(DATA *data, threadData_t *threadData);


/*
equation index: 13
type: SIMPLE_ASSIGN
gear.mesh1.phi_rel = $START.gear.mesh1.phi_rel
*/
void PointSwitch_Test_eqFunction_13(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,13};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[11]] /* gear.mesh1.phi_rel STATE(1,gear.mesh1.w_rel) */) = (data->modelData->realVarsData[11] /* gear.mesh1.phi_rel STATE(1,gear.mesh1.w_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_291(DATA *data, threadData_t *threadData);


/*
equation index: 15
type: SIMPLE_ASSIGN
gear.mesh2.phi_rel = $START.gear.mesh2.phi_rel
*/
void PointSwitch_Test_eqFunction_15(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,15};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[12]] /* gear.mesh2.phi_rel STATE(1,gear.mesh2.w_rel) */) = (data->modelData->realVarsData[12] /* gear.mesh2.phi_rel STATE(1,gear.mesh2.w_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_290(DATA *data, threadData_t *threadData);


/*
equation index: 17
type: SIMPLE_ASSIGN
ballScrew.rotDamper.phi_rel = $START.ballScrew.rotDamper.phi_rel
*/
void PointSwitch_Test_eqFunction_17(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,17};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[5]] /* ballScrew.rotDamper.phi_rel STATE(1,ballScrew.rotDamper.w_rel) */) = (data->modelData->realVarsData[5] /* ballScrew.rotDamper.phi_rel STATE(1,ballScrew.rotDamper.w_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_336(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_337(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_353(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_354(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_355(DATA *data, threadData_t *threadData);


/*
equation index: 23
type: SIMPLE_ASSIGN
ballScrew.rotDamper.w_rel = $START.ballScrew.rotDamper.w_rel
*/
void PointSwitch_Test_eqFunction_23(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,23};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */) = (data->modelData->realVarsData[6] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_250(DATA *data, threadData_t *threadData);


/*
equation index: 25
type: SIMPLE_ASSIGN
$DER.ballScrew.ballScrewConv.flangeT.s = ballScrew.ballScrewConv.k * gear.inertia_out.w
*/
void PointSwitch_Test_eqFunction_25(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,25};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[52]] /* der(ballScrew.ballScrewConv.flangeT.s) DUMMY_DER */) = ((data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[141]] /* gear.inertia_out.w DUMMY_STATE */));
  TRACE_POP
}

/*
equation index: 26
type: SIMPLE_ASSIGN
ballScrew.mass_nut.v = $DER.ballScrew.ballScrewConv.flangeT.s
*/
void PointSwitch_Test_eqFunction_26(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,26};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[121]] /* ballScrew.mass_nut.v DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[52]] /* der(ballScrew.ballScrewConv.flangeT.s) DUMMY_DER */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_288(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_289(DATA *data, threadData_t *threadData);


/*
equation index: 29
type: SIMPLE_ASSIGN
$DER.ballScrew.inertia.phi = gear.inertia_out.w
*/
void PointSwitch_Test_eqFunction_29(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,29};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[54]] /* der(ballScrew.inertia.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[141]] /* gear.inertia_out.w DUMMY_STATE */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_264(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_262(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_263(DATA *data, threadData_t *threadData);


/*
equation index: 33
type: SIMPLE_ASSIGN
ballScrew.linDamper.s_rel = $START.ballScrew.linDamper.s_rel
*/
void PointSwitch_Test_eqFunction_33(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,33};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[3]] /* ballScrew.linDamper.s_rel STATE(1,ballScrew.linDamper.v_rel) */) = (data->modelData->realVarsData[3] /* ballScrew.linDamper.s_rel STATE(1,ballScrew.linDamper.v_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_300(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_356(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_357(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_301(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_302(DATA *data, threadData_t *threadData);


/*
equation index: 39
type: SIMPLE_ASSIGN
ballScrew.linDamper.v_rel = $START.ballScrew.linDamper.v_rel
*/
void PointSwitch_Test_eqFunction_39(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,39};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[4]] /* ballScrew.linDamper.v_rel STATE(1) */) = (data->modelData->realVarsData[4] /* ballScrew.linDamper.v_rel STATE(1) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_249(DATA *data, threadData_t *threadData);


/*
equation index: 41
type: SIMPLE_ASSIGN
ballScrew.axialSD.v_rel = $DER.ballScrew.flange_b.s - $DER.ballScrew.mass_nut.flange_b.s
*/
void PointSwitch_Test_eqFunction_41(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,41};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[107]] /* ballScrew.axialSD.v_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[53]] /* der(ballScrew.flange_b.s) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[55]] /* der(ballScrew.mass_nut.flange_b.s) DUMMY_DER */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_286(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_284(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_285(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_358(DATA *data, threadData_t *threadData);


/*
equation index: 46
type: SIMPLE_ASSIGN
actuatorRod.rodMass.v = $DER.ballScrew.flange_b.s
*/
void PointSwitch_Test_eqFunction_46(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,46};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[100]] /* actuatorRod.rodMass.v DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[53]] /* der(ballScrew.flange_b.s) DUMMY_DER */);
  TRACE_POP
}

/*
equation index: 47
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodMass.flange_b.s = actuatorRod.rodMass.v
*/
void PointSwitch_Test_eqFunction_47(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,47};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[47]] /* der(actuatorRod.rodMass.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[100]] /* actuatorRod.rodMass.v DUMMY_STATE */);
  TRACE_POP
}

/*
equation index: 48
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodMass.s = actuatorRod.rodMass.v
*/
void PointSwitch_Test_eqFunction_48(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,48};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[48]] /* der(actuatorRod.rodMass.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[100]] /* actuatorRod.rodMass.v DUMMY_STATE */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_267(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_265(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_266(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_359(DATA *data, threadData_t *threadData);


/*
equation index: 53
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.s_rel = $START.actuatorRod.rodDamper.s_rel
*/
void PointSwitch_Test_eqFunction_53(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,53};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[2]] /* actuatorRod.rodDamper.s_rel STATE(1,actuatorRod.rodDamper.v_rel) */) = (data->modelData->realVarsData[2] /* actuatorRod.rodDamper.s_rel STATE(1,actuatorRod.rodDamper.v_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_303(DATA *data, threadData_t *threadData);


/*
equation index: 55
type: SIMPLE_ASSIGN
actuatorRod.connSD.s_rel = $START.actuatorRod.connSD.s_rel
*/
void PointSwitch_Test_eqFunction_55(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,55};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[0]] /* actuatorRod.connSD.s_rel STATE(1,actuatorRod.connSD.v_rel) */) = (data->modelData->realVarsData[0] /* actuatorRod.connSD.s_rel STATE(1,actuatorRod.connSD.v_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_304(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_305(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_306(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_309(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_310(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_272(DATA *data, threadData_t *threadData);


/*
equation index: 62
type: SIMPLE_ASSIGN
actuatorRod.connSD.v_rel = $START.actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_62(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,62};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */) = (data->modelData->realVarsData[1] /* actuatorRod.connSD.v_rel STATE(1) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_270(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_273(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_274(DATA *data, threadData_t *threadData);


/*
equation index: 66
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.flange_b.s = $DER.actuatorRod.rodMass.flange_b.s + actuatorRod.rodDamper.v_rel
*/
void PointSwitch_Test_eqFunction_66(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,66};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[45]] /* der(actuatorRod.rodDamper.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[47]] /* der(actuatorRod.rodMass.flange_b.s) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[96]] /* actuatorRod.rodDamper.v_rel DUMMY_STATE */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_280(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_281(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_360(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_373(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_372(DATA *data, threadData_t *threadData);


/*
equation index: 72
type: SIMPLE_ASSIGN
$DER.ballScrew.linDamper.v_rel = -$DER.$DER.ballScrew.flange_b.s
*/
void PointSwitch_Test_eqFunction_72(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,72};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[19]] /* der(ballScrew.linDamper.v_rel) STATE_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[34]] /* der(der(ballScrew.flange_b.s)) DUMMY_DER */));
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_371(DATA *data, threadData_t *threadData);


/*
equation index: 74
type: SIMPLE_ASSIGN
$DER.actuatorRod.flange_b.s = $DER.actuatorRod.rodDamper.flange_b.s + actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_74(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,74};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[43]] /* der(actuatorRod.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[45]] /* der(actuatorRod.rodDamper.flange_b.s) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[1]] /* actuatorRod.connSD.v_rel STATE(1) */);
  TRACE_POP
}

/*
equation index: 75
type: SIMPLE_ASSIGN
switchRail.railMass.v = $DER.actuatorRod.flange_b.s
*/
void PointSwitch_Test_eqFunction_75(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,75};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[43]] /* der(actuatorRod.flange_b.s) DUMMY_DER */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_278(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_279(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_269(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_271(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_268(DATA *data, threadData_t *threadData);


/*
equation index: 81
type: SIMPLE_ASSIGN
switchRail.railDamper.s_rel = $START.switchRail.railDamper.s_rel
*/
void PointSwitch_Test_eqFunction_81(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,81};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[14]] /* switchRail.railDamper.s_rel STATE(1,switchRail.railDamper.v_rel) */) = (data->modelData->realVarsData[14] /* switchRail.railDamper.s_rel STATE(1,switchRail.railDamper.v_rel) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_307(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_308(DATA *data, threadData_t *threadData);


/*
equation index: 84
type: SIMPLE_ASSIGN
$PRE.switchRail.lockSignal = $START.switchRail.lockSignal
*/
void PointSwitch_Test_eqFunction_84(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,84};
  (data->simulationInfo->booleanVarsPre[6] /* switchRail.lockSignal DISCRETE */) = (data->modelData->booleanVarsData[6] /* switchRail.lockSignal DISCRETE */).attribute .start;
  TRACE_POP
}

/*
equation index: 85
type: SIMPLE_ASSIGN
switchRail.lockSignal = $PRE.switchRail.lockSignal
*/
void PointSwitch_Test_eqFunction_85(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,85};
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */) = (data->simulationInfo->booleanVarsPre[6] /* switchRail.lockSignal DISCRETE */);
  TRACE_POP
}

/*
equation index: 92
type: LINEAR

<var>switchRail.railDamper.v_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_92(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,92};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 92 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 0, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,92};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 92 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_321(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_322(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_323(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_324(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_326(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_325(DATA *data, threadData_t *threadData);


/*
equation index: 107
type: LINEAR

<var>$DER.actuatorRod.connSD.v_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_107(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,107};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 107 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 1, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,107};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 107 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_327(DATA *data, threadData_t *threadData);


/*
equation index: 116
type: LINEAR

<var>$DER.switchRail.stop.v_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_116(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,116};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 116 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 2, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,116};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 116 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */) = aux_x[0];

  TRACE_POP
}

/*
equation index: 117
type: SIMPLE_ASSIGN
gear.inertia2.w = $START.gear.inertia2.w
*/
void PointSwitch_Test_eqFunction_117(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,117};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* gear.inertia2.w STATE(1,gear.inertia2.a) */) = (data->modelData->realVarsData[10] /* gear.inertia2.w STATE(1,gear.inertia2.a) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_292(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_261(DATA *data, threadData_t *threadData);


/*
equation index: 120
type: SIMPLE_ASSIGN
gear.inertia2.phi = $START.gear.inertia2.phi
*/
void PointSwitch_Test_eqFunction_120(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,120};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[9]] /* gear.inertia2.phi STATE(1,gear.inertia2.w) */) = (data->modelData->realVarsData[9] /* gear.inertia2.phi STATE(1,gear.inertia2.w) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_394(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_395(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_338(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_339(DATA *data, threadData_t *threadData);


/*
equation index: 132
type: LINEAR

<var>gear.mesh2.w_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_132(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,132};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 132 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 3, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,132};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 132 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_349(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_350(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_351(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_352(DATA *data, threadData_t *threadData);


/*
equation index: 150
type: LINEAR

<var>ballScrew.mass_nut.a</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_150(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,150};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 150 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 4, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,150};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 150 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_393(DATA *data, threadData_t *threadData);


/*
equation index: 152
type: SIMPLE_ASSIGN
$DER.ballScrew.axialSD.v_rel = $DER.$DER.ballScrew.flange_b.s - $DER.$DER.ballScrew.mass_nut.flange_b.s
*/
void PointSwitch_Test_eqFunction_152(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,152};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[51]] /* der(ballScrew.axialSD.v_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[34]] /* der(der(ballScrew.flange_b.s)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[35]] /* der(der(ballScrew.mass_nut.flange_b.s)) DUMMY_DER */);
  TRACE_POP
}

/*
equation index: 153
type: SIMPLE_ASSIGN
ballScrew.rotDamper.a_rel = -ballScrew.inertia.a
*/
void PointSwitch_Test_eqFunction_153(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,153};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */));
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_387(DATA *data, threadData_t *threadData);


/*
equation index: 155
type: SIMPLE_ASSIGN
$DER.gear.inertia_out.w = ballScrew.inertia.a
*/
void PointSwitch_Test_eqFunction_155(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,155};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[67]] /* der(gear.inertia_out.w) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_392(DATA *data, threadData_t *threadData);


/*
equation index: 157
type: SIMPLE_ASSIGN
gear.inertia1.w = $START.gear.inertia1.w
*/
void PointSwitch_Test_eqFunction_157(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,157};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */) = (data->modelData->realVarsData[8] /* gear.inertia1.w STATE(1,gear.inertia1.a) */).attribute .start;
  TRACE_POP
}

/*
equation index: 158
type: SIMPLE_ASSIGN
motor.rotor.w = gear.gear1.ratio * gear.inertia1.w
*/
void PointSwitch_Test_eqFunction_158(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,158};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[175]] /* motor.rotor.w DUMMY_STATE */) = ((data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */));
  TRACE_POP
}

/*
equation index: 159
type: SIMPLE_ASSIGN
motor.friction.w = motor.rotor.w
*/
void PointSwitch_Test_eqFunction_159(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,159};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[175]] /* motor.rotor.w DUMMY_STATE */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_298(DATA *data, threadData_t *threadData);


/*
equation index: 161
type: SIMPLE_ASSIGN
$DER.motor.rotor.phi = motor.rotor.w
*/
void PointSwitch_Test_eqFunction_161(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,161};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[78]] /* der(motor.rotor.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[175]] /* motor.rotor.w DUMMY_STATE */);
  TRACE_POP
}

/*
equation index: 162
type: SIMPLE_ASSIGN
motor.emfGain.y = motor.emfGain.k * motor.rotor.w
*/
void PointSwitch_Test_eqFunction_162(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,162};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[159]] /* motor.emfGain.y variable */) = ((data->simulationInfo->realParameter[91] /* motor.emfGain.k PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[175]] /* motor.rotor.w DUMMY_STATE */));
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_260(DATA *data, threadData_t *threadData);


/*
equation index: 164
type: SIMPLE_ASSIGN
gear.inertia1.phi = $START.gear.inertia1.phi
*/
void PointSwitch_Test_eqFunction_164(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,164};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[7]] /* gear.inertia1.phi STATE(1,gear.inertia1.w) */) = (data->modelData->realVarsData[7] /* gear.inertia1.phi STATE(1,gear.inertia1.w) */).attribute .start;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_452(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_453(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_396(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_397(DATA *data, threadData_t *threadData);


/*
equation index: 177
type: LINEAR

<var>gear.mesh1.w_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_177(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,177};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 177 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 5, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,177};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 177 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_411(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_412(DATA *data, threadData_t *threadData);


/*
equation index: 187
type: LINEAR

<var>gear.mesh2.a_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_187(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,187};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 187 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 6, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,187};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 187 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_424(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_413(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_414(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_408(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_410(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_409(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_407(DATA *data, threadData_t *threadData);


/*
equation index: 195
type: SIMPLE_ASSIGN
motor.R.R_actual = motor.R.R * (1.0 + motor.R.alpha * (motor.R.T - motor.R.T_ref))
*/
void PointSwitch_Test_eqFunction_195(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,195};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[156]] /* motor.R.R_actual variable */) = ((data->simulationInfo->realParameter[79] /* motor.R.R PARAM */)) * (1.0 + ((data->simulationInfo->realParameter[83] /* motor.R.alpha PARAM */)) * ((data->simulationInfo->realParameter[80] /* motor.R.T PARAM */) - (data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */)));
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_256(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_258(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_295(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_296(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_257(DATA *data, threadData_t *threadData);


/*
equation index: 201
type: SIMPLE_ASSIGN
motor.friction.tau0 = Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], 0.0, 1)[1]
*/
void PointSwitch_Test_eqFunction_201(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,201};
  real_array tmp0;
  real_array tmp1;
  array_alloc_scalar_real_array(&tmp0, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
  array_alloc_scalar_real_array(&tmp1, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */) = omc_Modelica_Math_Vectors_interpolate(threadData, tmp0, tmp1, 0.0, ((modelica_integer) 1), NULL);
  TRACE_POP
}

/*
equation index: 202
type: SIMPLE_ASSIGN
motor.friction.tau0_max = motor.friction.peak * motor.friction.tau0
*/
void PointSwitch_Test_eqFunction_202(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,202};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */) = ((data->simulationInfo->realParameter[94] /* motor.friction.peak PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */));
  TRACE_POP
}

/*
equation index: 203
type: SIMPLE_ASSIGN
$PRE.motor.friction.startForward = false
*/
void PointSwitch_Test_eqFunction_203(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,203};
  (data->simulationInfo->booleanVarsPre[4] /* motor.friction.startForward DISCRETE */) = 0 /* false */;
  TRACE_POP
}

/*
equation index: 204
type: SIMPLE_ASSIGN
$PRE.motor.friction.startBackward = false
*/
void PointSwitch_Test_eqFunction_204(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,204};
  (data->simulationInfo->booleanVarsPre[3] /* motor.friction.startBackward DISCRETE */) = 0 /* false */;
  TRACE_POP
}

/*
equation index: 205
type: SIMPLE_ASSIGN
$PRE.motor.friction.mode = 3
*/
void PointSwitch_Test_eqFunction_205(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,205};
  (data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) = ((modelica_integer) 3);
  TRACE_POP
}

void PointSwitch_Test_eqFunction_206(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_207(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_208(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_209(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_210(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_211(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_212(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_213(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_214(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_215(DATA*, threadData_t*);
void PointSwitch_Test_eqFunction_216(DATA*, threadData_t*);
/*
equation index: 217
indexNonlinear: 0
type: NONLINEAR

vars: {motor.friction.sa}
eqns: {206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216}
*/
void PointSwitch_Test_eqFunction_217(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,217};
  int retValue;
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving nonlinear system 217 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  /* get old value */
  data->simulationInfo->nonlinearSystemData[0].nlsxOld[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
  retValue = solve_nonlinear_system(data, threadData, 0);
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,217};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving non-linear system 217 failed at time=%.15g.\nFor more information please use -lv LOG_NLS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) = data->simulationInfo->nonlinearSystemData[0].nlsx[0];
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_441(DATA *data, threadData_t *threadData);


/*
equation index: 226
type: LINEAR

<var>gear.mesh1.a_rel</var>
<row>

</row>
<matrix>
</matrix>
*/
OMC_DISABLE_OPT
void PointSwitch_Test_eqFunction_226(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,226};
  /* Linear equation system */
  int retValue;
  double aux_x[1] = { (data->localData[1]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */) };
  if(OMC_ACTIVE_STREAM(OMC_LOG_DT))
  {
    infoStreamPrint(OMC_LOG_DT, 1, "Solving linear system 226 (STRICT TEARING SET if tearing enabled) at time = %18.10e", data->localData[0]->timeValue);
    messageClose(OMC_LOG_DT);
  }
  
  retValue = solve_linear_system(data, threadData, 7, &aux_x[0]);
  
  /* check if solution process was successful */
  if (retValue > 0){
    const int indexes[2] = {1,226};
    throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, indexes, "Solving linear system 226 failed at time=%.15g.\nFor more information please use -lv LOG_LS.", data->localData[0]->timeValue);
  }
  /* write solution */
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */) = aux_x[0];

  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_451(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_437(DATA *data, threadData_t *threadData);


/*
equation index: 229
type: SIMPLE_ASSIGN
motor.friction.mode = if ($PRE.motor.friction.mode == 1 or $PRE.motor.friction.mode == 2 or motor.friction.startForward) and motor.friction.w > 0.0 then 1 else if ($PRE.motor.friction.mode == -1 or $PRE.motor.friction.mode == 2 or motor.friction.startBackward) and motor.friction.w < 0.0 then -1 else 0
*/
void PointSwitch_Test_eqFunction_229(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,229};
  modelica_boolean tmp0;
  modelica_boolean tmp1;
  modelica_boolean tmp2;
  modelica_integer tmp3;
  tmp0 = Greater((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),0.0);
  tmp2 = (modelica_boolean)(((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)) && tmp0);
  if(tmp2)
  {
    tmp3 = ((modelica_integer) 1);
  }
  else
  {
    tmp1 = Less((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),0.0);
    tmp3 = ((((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)) && tmp1)?((modelica_integer) -1):((modelica_integer) 0));
  }
  (data->localData[0]->integerVars[data->simulationInfo->integerVarsIndex[0]] /* motor.friction.mode DISCRETE */) = tmp3;
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_440(DATA *data, threadData_t *threadData);


/*
equation index: 231
type: SIMPLE_ASSIGN
$DER.motor.rotor.w = motor.rotor.a
*/
void PointSwitch_Test_eqFunction_231(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,231};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[79]] /* der(motor.rotor.w) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[172]] /* motor.rotor.a variable */);
  TRACE_POP
}

/*
equation index: 232
type: SIMPLE_ASSIGN
motor.g.p.i = 0.0
*/
void PointSwitch_Test_eqFunction_232(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,232};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[169]] /* motor.g.p.i variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 233
type: SIMPLE_ASSIGN
motor.friction.flange_b.tau = 0.0
*/
void PointSwitch_Test_eqFunction_233(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,233};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[161]] /* motor.friction.flange_b.tau variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 234
type: SIMPLE_ASSIGN
motor.g.p.v = 0.0
*/
void PointSwitch_Test_eqFunction_234(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,234};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[170]] /* motor.g.p.v variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 235
type: SIMPLE_ASSIGN
motor.wSensor.flange.tau = 0.0
*/
void PointSwitch_Test_eqFunction_235(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,235};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[182]] /* motor.wSensor.flange.tau variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 236
type: SIMPLE_ASSIGN
motor.friction.free = false
*/
void PointSwitch_Test_eqFunction_236(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,236};
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[1]] /* motor.friction.free DISCRETE */) = 0 /* false */;
  TRACE_POP
}

/*
equation index: 237
type: SIMPLE_ASSIGN
gear.gear1.phi_support = 0.0
*/
void PointSwitch_Test_eqFunction_237(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,237};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[134]] /* gear.gear1.phi_support variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 238
type: SIMPLE_ASSIGN
gear.gear2.phi_support = 0.0
*/
void PointSwitch_Test_eqFunction_238(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,238};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[136]] /* gear.gear2.phi_support variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 239
type: SIMPLE_ASSIGN
switchRail.posSensor.flange.f = 0.0
*/
void PointSwitch_Test_eqFunction_239(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,239};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[183]] /* switchRail.posSensor.flange.f variable */) = 0.0;
  TRACE_POP
}

/*
equation index: 240
type: SIMPLE_ASSIGN
$PRE.switchRail.success = $START.switchRail.success
*/
void PointSwitch_Test_eqFunction_240(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,240};
  (data->simulationInfo->booleanVarsPre[8] /* switchRail.success DISCRETE */) = (data->modelData->booleanVarsData[8] /* switchRail.success DISCRETE */).attribute .start;
  TRACE_POP
}

/*
equation index: 241
type: SIMPLE_ASSIGN
switchRail.success = $PRE.switchRail.success
*/
void PointSwitch_Test_eqFunction_241(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,241};
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[8]] /* switchRail.success DISCRETE */) = (data->simulationInfo->booleanVarsPre[8] /* switchRail.success DISCRETE */);
  TRACE_POP
}

/*
equation index: 242
type: ALGORITHM

  assert(1.0 + motor.R.alpha * (motor.R.T - motor.R.T_ref) >= 1e-15, "Temperature outside scope of model!");
*/
void PointSwitch_Test_eqFunction_242(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,242};
  modelica_boolean tmp4;
  static const MMC_DEFSTRINGLIT(tmp5,35,"Temperature outside scope of model!");
  static int tmp6 = 0;
  {
    tmp4 = GreaterEq(1.0 + ((data->simulationInfo->realParameter[83] /* motor.R.alpha PARAM */)) * ((data->simulationInfo->realParameter[80] /* motor.R.T PARAM */) - (data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */)),1e-15);
    if(!tmp4)
    {
      {
        const char* assert_cond = "(1.0 + motor.R.alpha * (motor.R.T - motor.R.T_ref) >= 1e-15)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",15,3,16,43,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(MMC_REFSTRINGLIT(tmp5)));
          data->simulationInfo->needToReThrow = 1;
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",15,3,16,43,0};
          omc_assert_withEquationIndexes(threadData, info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(MMC_REFSTRINGLIT(tmp5)));
        }
      }
    }
  }
  TRACE_POP
}
OMC_DISABLE_OPT
void PointSwitch_Test_functionInitialEquations_0(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  PointSwitch_Test_eqFunction_1(data, threadData);
  PointSwitch_Test_eqFunction_2(data, threadData);
  PointSwitch_Test_eqFunction_3(data, threadData);
  PointSwitch_Test_eqFunction_251(data, threadData);
  PointSwitch_Test_eqFunction_244(data, threadData);
  PointSwitch_Test_eqFunction_243(data, threadData);
  PointSwitch_Test_eqFunction_7(data, threadData);
  PointSwitch_Test_eqFunction_259(data, threadData);
  PointSwitch_Test_eqFunction_252(data, threadData);
  PointSwitch_Test_eqFunction_253(data, threadData);
  PointSwitch_Test_eqFunction_255(data, threadData);
  PointSwitch_Test_eqFunction_254(data, threadData);
  PointSwitch_Test_eqFunction_13(data, threadData);
  PointSwitch_Test_eqFunction_291(data, threadData);
  PointSwitch_Test_eqFunction_15(data, threadData);
  PointSwitch_Test_eqFunction_290(data, threadData);
  PointSwitch_Test_eqFunction_17(data, threadData);
  PointSwitch_Test_eqFunction_336(data, threadData);
  PointSwitch_Test_eqFunction_337(data, threadData);
  PointSwitch_Test_eqFunction_353(data, threadData);
  PointSwitch_Test_eqFunction_354(data, threadData);
  PointSwitch_Test_eqFunction_355(data, threadData);
  PointSwitch_Test_eqFunction_23(data, threadData);
  PointSwitch_Test_eqFunction_250(data, threadData);
  PointSwitch_Test_eqFunction_25(data, threadData);
  PointSwitch_Test_eqFunction_26(data, threadData);
  PointSwitch_Test_eqFunction_288(data, threadData);
  PointSwitch_Test_eqFunction_289(data, threadData);
  PointSwitch_Test_eqFunction_29(data, threadData);
  PointSwitch_Test_eqFunction_264(data, threadData);
  PointSwitch_Test_eqFunction_262(data, threadData);
  PointSwitch_Test_eqFunction_263(data, threadData);
  PointSwitch_Test_eqFunction_33(data, threadData);
  PointSwitch_Test_eqFunction_300(data, threadData);
  PointSwitch_Test_eqFunction_356(data, threadData);
  PointSwitch_Test_eqFunction_357(data, threadData);
  PointSwitch_Test_eqFunction_301(data, threadData);
  PointSwitch_Test_eqFunction_302(data, threadData);
  PointSwitch_Test_eqFunction_39(data, threadData);
  PointSwitch_Test_eqFunction_249(data, threadData);
  PointSwitch_Test_eqFunction_41(data, threadData);
  PointSwitch_Test_eqFunction_286(data, threadData);
  PointSwitch_Test_eqFunction_284(data, threadData);
  PointSwitch_Test_eqFunction_285(data, threadData);
  PointSwitch_Test_eqFunction_358(data, threadData);
  PointSwitch_Test_eqFunction_46(data, threadData);
  PointSwitch_Test_eqFunction_47(data, threadData);
  PointSwitch_Test_eqFunction_48(data, threadData);
  PointSwitch_Test_eqFunction_267(data, threadData);
  PointSwitch_Test_eqFunction_265(data, threadData);
  PointSwitch_Test_eqFunction_266(data, threadData);
  PointSwitch_Test_eqFunction_359(data, threadData);
  PointSwitch_Test_eqFunction_53(data, threadData);
  PointSwitch_Test_eqFunction_303(data, threadData);
  PointSwitch_Test_eqFunction_55(data, threadData);
  PointSwitch_Test_eqFunction_304(data, threadData);
  PointSwitch_Test_eqFunction_305(data, threadData);
  PointSwitch_Test_eqFunction_306(data, threadData);
  PointSwitch_Test_eqFunction_309(data, threadData);
  PointSwitch_Test_eqFunction_310(data, threadData);
  PointSwitch_Test_eqFunction_272(data, threadData);
  PointSwitch_Test_eqFunction_62(data, threadData);
  PointSwitch_Test_eqFunction_270(data, threadData);
  PointSwitch_Test_eqFunction_273(data, threadData);
  PointSwitch_Test_eqFunction_274(data, threadData);
  PointSwitch_Test_eqFunction_66(data, threadData);
  PointSwitch_Test_eqFunction_280(data, threadData);
  PointSwitch_Test_eqFunction_281(data, threadData);
  PointSwitch_Test_eqFunction_360(data, threadData);
  PointSwitch_Test_eqFunction_373(data, threadData);
  PointSwitch_Test_eqFunction_372(data, threadData);
  PointSwitch_Test_eqFunction_72(data, threadData);
  PointSwitch_Test_eqFunction_371(data, threadData);
  PointSwitch_Test_eqFunction_74(data, threadData);
  PointSwitch_Test_eqFunction_75(data, threadData);
  PointSwitch_Test_eqFunction_278(data, threadData);
  PointSwitch_Test_eqFunction_279(data, threadData);
  PointSwitch_Test_eqFunction_269(data, threadData);
  PointSwitch_Test_eqFunction_271(data, threadData);
  PointSwitch_Test_eqFunction_268(data, threadData);
  PointSwitch_Test_eqFunction_81(data, threadData);
  PointSwitch_Test_eqFunction_307(data, threadData);
  PointSwitch_Test_eqFunction_308(data, threadData);
  PointSwitch_Test_eqFunction_84(data, threadData);
  PointSwitch_Test_eqFunction_85(data, threadData);
  PointSwitch_Test_eqFunction_92(data, threadData);
  PointSwitch_Test_eqFunction_321(data, threadData);
  PointSwitch_Test_eqFunction_322(data, threadData);
  PointSwitch_Test_eqFunction_323(data, threadData);
  PointSwitch_Test_eqFunction_324(data, threadData);
  PointSwitch_Test_eqFunction_326(data, threadData);
  PointSwitch_Test_eqFunction_325(data, threadData);
  PointSwitch_Test_eqFunction_107(data, threadData);
  PointSwitch_Test_eqFunction_327(data, threadData);
  PointSwitch_Test_eqFunction_116(data, threadData);
  PointSwitch_Test_eqFunction_117(data, threadData);
  PointSwitch_Test_eqFunction_292(data, threadData);
  PointSwitch_Test_eqFunction_261(data, threadData);
  PointSwitch_Test_eqFunction_120(data, threadData);
  PointSwitch_Test_eqFunction_394(data, threadData);
  PointSwitch_Test_eqFunction_395(data, threadData);
  PointSwitch_Test_eqFunction_338(data, threadData);
  PointSwitch_Test_eqFunction_339(data, threadData);
  PointSwitch_Test_eqFunction_132(data, threadData);
  PointSwitch_Test_eqFunction_349(data, threadData);
  PointSwitch_Test_eqFunction_350(data, threadData);
  PointSwitch_Test_eqFunction_351(data, threadData);
  PointSwitch_Test_eqFunction_352(data, threadData);
  PointSwitch_Test_eqFunction_150(data, threadData);
  PointSwitch_Test_eqFunction_393(data, threadData);
  PointSwitch_Test_eqFunction_152(data, threadData);
  PointSwitch_Test_eqFunction_153(data, threadData);
  PointSwitch_Test_eqFunction_387(data, threadData);
  PointSwitch_Test_eqFunction_155(data, threadData);
  PointSwitch_Test_eqFunction_392(data, threadData);
  PointSwitch_Test_eqFunction_157(data, threadData);
  PointSwitch_Test_eqFunction_158(data, threadData);
  PointSwitch_Test_eqFunction_159(data, threadData);
  PointSwitch_Test_eqFunction_298(data, threadData);
  PointSwitch_Test_eqFunction_161(data, threadData);
  PointSwitch_Test_eqFunction_162(data, threadData);
  PointSwitch_Test_eqFunction_260(data, threadData);
  PointSwitch_Test_eqFunction_164(data, threadData);
  PointSwitch_Test_eqFunction_452(data, threadData);
  PointSwitch_Test_eqFunction_453(data, threadData);
  PointSwitch_Test_eqFunction_396(data, threadData);
  PointSwitch_Test_eqFunction_397(data, threadData);
  PointSwitch_Test_eqFunction_177(data, threadData);
  PointSwitch_Test_eqFunction_411(data, threadData);
  PointSwitch_Test_eqFunction_412(data, threadData);
  PointSwitch_Test_eqFunction_187(data, threadData);
  PointSwitch_Test_eqFunction_424(data, threadData);
  PointSwitch_Test_eqFunction_413(data, threadData);
  PointSwitch_Test_eqFunction_414(data, threadData);
  PointSwitch_Test_eqFunction_408(data, threadData);
  PointSwitch_Test_eqFunction_410(data, threadData);
  PointSwitch_Test_eqFunction_409(data, threadData);
  PointSwitch_Test_eqFunction_407(data, threadData);
  PointSwitch_Test_eqFunction_195(data, threadData);
  PointSwitch_Test_eqFunction_256(data, threadData);
  PointSwitch_Test_eqFunction_258(data, threadData);
  PointSwitch_Test_eqFunction_295(data, threadData);
  PointSwitch_Test_eqFunction_296(data, threadData);
  PointSwitch_Test_eqFunction_257(data, threadData);
  PointSwitch_Test_eqFunction_201(data, threadData);
  PointSwitch_Test_eqFunction_202(data, threadData);
  PointSwitch_Test_eqFunction_203(data, threadData);
  PointSwitch_Test_eqFunction_204(data, threadData);
  PointSwitch_Test_eqFunction_205(data, threadData);
  PointSwitch_Test_eqFunction_217(data, threadData);
  PointSwitch_Test_eqFunction_441(data, threadData);
  PointSwitch_Test_eqFunction_226(data, threadData);
  PointSwitch_Test_eqFunction_451(data, threadData);
  PointSwitch_Test_eqFunction_437(data, threadData);
  PointSwitch_Test_eqFunction_229(data, threadData);
  PointSwitch_Test_eqFunction_440(data, threadData);
  PointSwitch_Test_eqFunction_231(data, threadData);
  PointSwitch_Test_eqFunction_232(data, threadData);
  PointSwitch_Test_eqFunction_233(data, threadData);
  PointSwitch_Test_eqFunction_234(data, threadData);
  PointSwitch_Test_eqFunction_235(data, threadData);
  PointSwitch_Test_eqFunction_236(data, threadData);
  PointSwitch_Test_eqFunction_237(data, threadData);
  PointSwitch_Test_eqFunction_238(data, threadData);
  PointSwitch_Test_eqFunction_239(data, threadData);
  PointSwitch_Test_eqFunction_240(data, threadData);
  PointSwitch_Test_eqFunction_241(data, threadData);
  PointSwitch_Test_eqFunction_242(data, threadData);
  TRACE_POP
}

int PointSwitch_Test_functionInitialEquations(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  data->simulationInfo->discreteCall = 1;
  PointSwitch_Test_functionInitialEquations_0(data, threadData);
  data->simulationInfo->discreteCall = 0;
  
  TRACE_POP
  return 0;
}

/* No PointSwitch_Test_functionInitialEquations_lambda0 function */

int PointSwitch_Test_functionRemovedInitialEquations(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int *equationIndexes = NULL;
  double res = 0.0;

  
  TRACE_POP
  return 0;
}


#if defined(__cplusplus)
}
#endif

