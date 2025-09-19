/* Events: Sample, Zero Crossings, Relations, Discrete Changes */
#include "PointSwitch.Test_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/* Initializes the raw time events of the simulation using the now
   calcualted parameters. */
void PointSwitch_Test_function_initSample(DATA *data, threadData_t *threadData)
{
  long i=0;
}

const char *PointSwitch_Test_zeroCrossingDescription(int i, int **out_EquationIndexes)
{
  static const char *res[] = {"abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap",
  "abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap",
  "switchRail.posSensor.s >= switchRail.targetPos - 1e-4",
  "switchRail.reached and time <= switchRail.timeout",
  "time >= motor.ctrl.startTime",
  "pre(motor.friction.mode) == 0 and (motor.friction.sa > motor.friction.tau0_max or pre(motor.friction.startForward) and motor.friction.sa > motor.friction.tau0) or pre(motor.friction.mode) == -1 and motor.friction.w > motor.friction.w_small",
  "pre(motor.friction.mode) == 0 and (motor.friction.sa < (-motor.friction.tau0_max) or pre(motor.friction.startBackward) and motor.friction.sa < (-motor.friction.tau0)) or pre(motor.friction.mode) == 1 and motor.friction.w < (-motor.friction.w_small)",
  "(pre(motor.friction.mode) == 1 or pre(motor.friction.mode) == 2 or motor.friction.startForward) and motor.friction.w > 0.0",
  "(pre(motor.friction.mode) == -1 or pre(motor.friction.mode) == 2 or motor.friction.startBackward) and motor.friction.w < 0.0"};
  static const int occurEqs0[] = {1,-1};
  static const int occurEqs1[] = {1,-1};
  static const int occurEqs2[] = {1,309};
  static const int occurEqs3[] = {1,310};
  static const int occurEqs4[] = {1,251};
  static const int occurEqs5[] = {1,-1};
  static const int occurEqs6[] = {1,-1};
  static const int occurEqs7[] = {1,436};
  static const int occurEqs8[] = {1,436};
  static const int *occurEqs[] = {occurEqs0,occurEqs1,occurEqs2,occurEqs3,occurEqs4,occurEqs5,occurEqs6,occurEqs7,occurEqs8};
  *out_EquationIndexes = (int*) occurEqs[i];
  return res[i];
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

int PointSwitch_Test_function_ZeroCrossingsEquations(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH

  data->simulationInfo->callStatistics.functionZeroCrossingsEquations++;

  PointSwitch_Test_eqFunction_251(data, threadData);

  PointSwitch_Test_eqFunction_252(data, threadData);

  PointSwitch_Test_eqFunction_253(data, threadData);

  PointSwitch_Test_eqFunction_255(data, threadData);

  PointSwitch_Test_eqFunction_256(data, threadData);

  PointSwitch_Test_eqFunction_258(data, threadData);

  PointSwitch_Test_eqFunction_259(data, threadData);

  PointSwitch_Test_eqFunction_260(data, threadData);

  PointSwitch_Test_eqFunction_261(data, threadData);

  PointSwitch_Test_eqFunction_262(data, threadData);

  PointSwitch_Test_eqFunction_264(data, threadData);

  PointSwitch_Test_eqFunction_265(data, threadData);

  PointSwitch_Test_eqFunction_267(data, threadData);

  PointSwitch_Test_eqFunction_268(data, threadData);

  PointSwitch_Test_eqFunction_269(data, threadData);

  PointSwitch_Test_eqFunction_270(data, threadData);

  PointSwitch_Test_eqFunction_272(data, threadData);

  PointSwitch_Test_eqFunction_273(data, threadData);

  PointSwitch_Test_eqFunction_274(data, threadData);

  PointSwitch_Test_eqFunction_275(data, threadData);

  PointSwitch_Test_eqFunction_276(data, threadData);

  PointSwitch_Test_eqFunction_280(data, threadData);

  PointSwitch_Test_eqFunction_282(data, threadData);

  PointSwitch_Test_eqFunction_283(data, threadData);

  PointSwitch_Test_eqFunction_284(data, threadData);

  PointSwitch_Test_eqFunction_290(data, threadData);

  PointSwitch_Test_eqFunction_291(data, threadData);

  PointSwitch_Test_eqFunction_292(data, threadData);

  PointSwitch_Test_eqFunction_293(data, threadData);

  PointSwitch_Test_eqFunction_294(data, threadData);

  PointSwitch_Test_eqFunction_295(data, threadData);

  PointSwitch_Test_eqFunction_296(data, threadData);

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

  PointSwitch_Test_eqFunction_319(data, threadData);

  PointSwitch_Test_eqFunction_322(data, threadData);

  PointSwitch_Test_eqFunction_324(data, threadData);

  PointSwitch_Test_eqFunction_336(data, threadData);

  PointSwitch_Test_eqFunction_337(data, threadData);

  PointSwitch_Test_eqFunction_338(data, threadData);

  PointSwitch_Test_eqFunction_339(data, threadData);

  PointSwitch_Test_eqFunction_348(data, threadData);

  PointSwitch_Test_eqFunction_350(data, threadData);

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

  PointSwitch_Test_eqFunction_386(data, threadData);

  PointSwitch_Test_eqFunction_387(data, threadData);

  PointSwitch_Test_eqFunction_394(data, threadData);

  PointSwitch_Test_eqFunction_395(data, threadData);

  PointSwitch_Test_eqFunction_396(data, threadData);

  PointSwitch_Test_eqFunction_397(data, threadData);

  PointSwitch_Test_eqFunction_406(data, threadData);

  PointSwitch_Test_eqFunction_408(data, threadData);

  PointSwitch_Test_eqFunction_411(data, threadData);

  PointSwitch_Test_eqFunction_412(data, threadData);

  PointSwitch_Test_eqFunction_413(data, threadData);

  PointSwitch_Test_eqFunction_435(data, threadData);

  PointSwitch_Test_eqFunction_437(data, threadData);
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_function_ZeroCrossings(DATA *data, threadData_t *threadData, double *gout)
{
  TRACE_PUSH
  const int *equationIndexes = NULL;

  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_boolean tmp3;
  modelica_real tmp4;
  modelica_real tmp5;
  modelica_boolean tmp6;
  modelica_real tmp7;
  modelica_real tmp8;
  modelica_boolean tmp9;
  modelica_real tmp10;
  modelica_real tmp11;
  modelica_boolean tmp12;
  modelica_real tmp13;
  modelica_real tmp14;
  modelica_boolean tmp15;
  modelica_real tmp16;
  modelica_real tmp17;
  modelica_boolean tmp18;
  modelica_real tmp19;
  modelica_real tmp20;
  modelica_boolean tmp21;
  modelica_real tmp22;
  modelica_real tmp23;
  modelica_boolean tmp24;
  modelica_real tmp25;
  modelica_real tmp26;
  modelica_boolean tmp27;
  modelica_real tmp28;
  modelica_real tmp29;
  modelica_boolean tmp30;
  modelica_real tmp31;
  modelica_real tmp32;
  modelica_boolean tmp33;
  modelica_real tmp34;
  modelica_real tmp35;
  modelica_boolean tmp36;
  modelica_real tmp37;
  modelica_real tmp38;
  modelica_integer current_index = 0;
  modelica_integer start_index;
  
#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_tick(SIM_TIMER_ZC);
#endif
  data->simulationInfo->callStatistics.functionZeroCrossings++;

  start_index = current_index;
  tmp1 = 1.0;
  tmp2 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  tmp0 = GreaterZC(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp1, tmp2, data->simulationInfo->storedRelations[0]);
  gout[start_index] = (tmp0) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp4 = 1.0;
  tmp5 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  tmp3 = GreaterZC(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp4, tmp5, data->simulationInfo->storedRelations[1]);
  gout[start_index] = (tmp3) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp7 = 1.0;
  tmp8 = fabs((data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */)) + 1e-4;
  tmp6 = GreaterEqZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */), (data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */) - 1e-4, tmp7, tmp8, data->simulationInfo->storedRelations[2]);
  gout[start_index] = (tmp6) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp10 = 1.0;
  tmp11 = fabs((data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */));
  tmp9 = LessEqZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */), tmp10, tmp11, data->simulationInfo->storedRelations[3]);
  gout[start_index] = (((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[7]] /* switchRail.reached DISCRETE */) && tmp9)) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp13 = 1.0;
  tmp14 = fabs((data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */));
  tmp12 = GreaterEqZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */), tmp13, tmp14, data->simulationInfo->storedRelations[4]);
  gout[start_index] = (tmp12) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp16 = 1.0;
  tmp17 = 1.0;
  tmp15 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */), tmp16, tmp17, data->simulationInfo->storedRelations[5]);
  tmp19 = 1.0;
  tmp20 = 1.0;
  tmp18 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */), tmp19, tmp20, data->simulationInfo->storedRelations[6]);
  tmp22 = 1.0;
  tmp23 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
  tmp21 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */), tmp22, tmp23, data->simulationInfo->storedRelations[7]);
  gout[start_index] = (((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp15 || ((data->simulationInfo->booleanVarsPre[4] /* motor.friction.startForward DISCRETE */) && tmp18))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) && tmp21))) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp25 = 1.0;
  tmp26 = 1.0;
  tmp24 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)), tmp25, tmp26, data->simulationInfo->storedRelations[8]);
  tmp28 = 1.0;
  tmp29 = 1.0;
  tmp27 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */)), tmp28, tmp29, data->simulationInfo->storedRelations[9]);
  tmp31 = 1.0;
  tmp32 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
  tmp30 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (-(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */)), tmp31, tmp32, data->simulationInfo->storedRelations[10]);
  gout[start_index] = (((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp24 || ((data->simulationInfo->booleanVarsPre[3] /* motor.friction.startBackward DISCRETE */) && tmp27))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) && tmp30))) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp34 = 1.0;
  tmp35 = 0.0;
  tmp33 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp34, tmp35, data->simulationInfo->storedRelations[11]);
  gout[start_index] = ((((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)) && tmp33)) ? 1 : -1;
  current_index++;

  start_index = current_index;
  tmp37 = 1.0;
  tmp38 = 0.0;
  tmp36 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp37, tmp38, data->simulationInfo->storedRelations[12]);
  gout[start_index] = ((((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 2))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)) && tmp36)) ? 1 : -1;
  current_index++;

#if !defined(OMC_MINIMAL_RUNTIME)
  if (measure_time_flag) rt_accumulate(SIM_TIMER_ZC);
#endif

  TRACE_POP
  return 0;
}

const char *PointSwitch_Test_relationDescription(int i)
{
  const char *res[] = {"abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap",
  "abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap",
  "switchRail.posSensor.s >= switchRail.targetPos - 1e-4",
  "time <= switchRail.timeout",
  "time >= motor.ctrl.startTime",
  "motor.friction.sa > motor.friction.tau0_max",
  "motor.friction.sa > motor.friction.tau0",
  "motor.friction.w > motor.friction.w_small",
  "motor.friction.sa < (-motor.friction.tau0_max)",
  "motor.friction.sa < (-motor.friction.tau0)",
  "motor.friction.w < (-motor.friction.w_small)",
  "motor.friction.w > 0.0",
  "motor.friction.w < 0.0"};
  return res[i];
}

int PointSwitch_Test_function_updateRelations(DATA *data, threadData_t *threadData, int evalforZeroCross)
{
  TRACE_PUSH
  const int *equationIndexes = NULL;

  modelica_boolean tmp39;
  modelica_real tmp40;
  modelica_real tmp41;
  modelica_boolean tmp42;
  modelica_real tmp43;
  modelica_real tmp44;
  modelica_boolean tmp45;
  modelica_real tmp46;
  modelica_real tmp47;
  modelica_boolean tmp48;
  modelica_real tmp49;
  modelica_real tmp50;
  modelica_boolean tmp51;
  modelica_real tmp52;
  modelica_real tmp53;
  modelica_boolean tmp54;
  modelica_real tmp55;
  modelica_real tmp56;
  modelica_boolean tmp57;
  modelica_real tmp58;
  modelica_real tmp59;
  modelica_boolean tmp60;
  modelica_real tmp61;
  modelica_real tmp62;
  modelica_boolean tmp63;
  modelica_real tmp64;
  modelica_real tmp65;
  modelica_boolean tmp66;
  modelica_real tmp67;
  modelica_real tmp68;
  modelica_boolean tmp69;
  modelica_real tmp70;
  modelica_real tmp71;
  modelica_boolean tmp72;
  modelica_real tmp73;
  modelica_real tmp74;
  modelica_boolean tmp75;
  modelica_real tmp76;
  modelica_real tmp77;
  modelica_integer current_index = 0;
  modelica_integer start_index;
  
  if(evalforZeroCross) {
    start_index = current_index;
    tmp40 = 1.0;
    tmp41 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
    tmp39 = GreaterZC(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp40, tmp41, data->simulationInfo->storedRelations[0]);
    data->simulationInfo->relations[start_index] = tmp39;
    current_index++;

    start_index = current_index;
    tmp43 = 1.0;
    tmp44 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
    tmp42 = GreaterZC(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp43, tmp44, data->simulationInfo->storedRelations[1]);
    data->simulationInfo->relations[start_index] = tmp42;
    current_index++;

    start_index = current_index;
    tmp46 = 1.0;
    tmp47 = fabs((data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */)) + 1e-4;
    tmp45 = GreaterEqZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */), (data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */) - 1e-4, tmp46, tmp47, data->simulationInfo->storedRelations[2]);
    data->simulationInfo->relations[start_index] = tmp45;
    current_index++;

    start_index = current_index;
    tmp49 = 1.0;
    tmp50 = fabs((data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */));
    tmp48 = LessEqZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */), tmp49, tmp50, data->simulationInfo->storedRelations[3]);
    data->simulationInfo->relations[start_index] = tmp48;
    current_index++;

    start_index = current_index;
    tmp52 = 1.0;
    tmp53 = fabs((data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */));
    tmp51 = GreaterEqZC(data->localData[0]->timeValue, (data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */), tmp52, tmp53, data->simulationInfo->storedRelations[4]);
    data->simulationInfo->relations[start_index] = tmp51;
    current_index++;

    start_index = current_index;
    tmp55 = 1.0;
    tmp56 = 1.0;
    tmp54 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */), tmp55, tmp56, data->simulationInfo->storedRelations[5]);
    data->simulationInfo->relations[start_index] = tmp54;
    current_index++;

    start_index = current_index;
    tmp58 = 1.0;
    tmp59 = 1.0;
    tmp57 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */), tmp58, tmp59, data->simulationInfo->storedRelations[6]);
    data->simulationInfo->relations[start_index] = tmp57;
    current_index++;

    start_index = current_index;
    tmp61 = 1.0;
    tmp62 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
    tmp60 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */), tmp61, tmp62, data->simulationInfo->storedRelations[7]);
    data->simulationInfo->relations[start_index] = tmp60;
    current_index++;

    start_index = current_index;
    tmp64 = 1.0;
    tmp65 = 1.0;
    tmp63 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)), tmp64, tmp65, data->simulationInfo->storedRelations[8]);
    data->simulationInfo->relations[start_index] = tmp63;
    current_index++;

    start_index = current_index;
    tmp67 = 1.0;
    tmp68 = 1.0;
    tmp66 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */)), tmp67, tmp68, data->simulationInfo->storedRelations[9]);
    data->simulationInfo->relations[start_index] = tmp66;
    current_index++;

    start_index = current_index;
    tmp70 = 1.0;
    tmp71 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
    tmp69 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (-(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */)), tmp70, tmp71, data->simulationInfo->storedRelations[10]);
    data->simulationInfo->relations[start_index] = tmp69;
    current_index++;

    start_index = current_index;
    tmp73 = 1.0;
    tmp74 = 0.0;
    tmp72 = GreaterZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp73, tmp74, data->simulationInfo->storedRelations[11]);
    data->simulationInfo->relations[start_index] = tmp72;
    current_index++;

    start_index = current_index;
    tmp76 = 1.0;
    tmp77 = 0.0;
    tmp75 = LessZC((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), 0.0, tmp76, tmp77, data->simulationInfo->storedRelations[12]);
    data->simulationInfo->relations[start_index] = tmp75;
    current_index++;
  } else {
    start_index = current_index;
    data->simulationInfo->relations[start_index] = (fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)) > (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)) > (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[184]] /* switchRail.posSensor.s DUMMY_STATE */) >= (data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */) - 1e-4);
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue <= (data->simulationInfo->realParameter[128] /* switchRail.timeout PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = (data->localData[0]->timeValue >= (data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) > (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) > (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) > (data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) < (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) < (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */)));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) < (-(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */)));
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) > 0.0);
    current_index++;

    start_index = current_index;
    data->simulationInfo->relations[start_index] = ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */) < 0.0);
    current_index++;
  }
  
  TRACE_POP
  return 0;
}

#if defined(__cplusplus)
}
#endif

