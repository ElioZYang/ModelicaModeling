/* Non Linear Systems */
#include "PointSwitch.Test_model.h"
#include "PointSwitch.Test_12jac.h"
#include "simulation/jacobian_util.h"
#if defined(__cplusplus)
extern "C" {
#endif

/* inner equations */

/*
equation index: 206
type: SIMPLE_ASSIGN
motor.friction.startForward = $PRE.motor.friction.mode == 0 and (motor.friction.sa > motor.friction.tau0_max or $PRE.motor.friction.startForward and motor.friction.sa > motor.friction.tau0) or $PRE.motor.friction.mode == -1 and motor.friction.w > motor.friction.w_small or motor.friction.w > 0.0
*/
void PointSwitch_Test_eqFunction_206(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,206};
  modelica_boolean tmp0;
  modelica_boolean tmp1;
  modelica_boolean tmp2;
  modelica_boolean tmp3;
  tmp0 = Greater((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */),(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */));
  tmp1 = Greater((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */),(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */));
  tmp2 = Greater((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
  tmp3 = Greater((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),0.0);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */) = (((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp0 || ((data->simulationInfo->booleanVarsPre[4] /* motor.friction.startForward DISCRETE */) && tmp1))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) && tmp2)) || tmp3);
  TRACE_POP
}
/*
equation index: 207
type: SIMPLE_ASSIGN
motor.friction.startBackward = $PRE.motor.friction.mode == 0 and (motor.friction.sa < (-motor.friction.tau0_max) or $PRE.motor.friction.startBackward and motor.friction.sa < (-motor.friction.tau0)) or $PRE.motor.friction.mode == 1 and motor.friction.w < (-motor.friction.w_small) or motor.friction.w < 0.0
*/
void PointSwitch_Test_eqFunction_207(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,207};
  modelica_boolean tmp0;
  modelica_boolean tmp1;
  modelica_boolean tmp2;
  modelica_boolean tmp3;
  tmp0 = Less((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */),(-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)));
  tmp1 = Less((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */),(-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */)));
  tmp2 = Less((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),(-(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */)));
  tmp3 = Less((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */),0.0);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */) = (((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp0 || ((data->simulationInfo->booleanVarsPre[3] /* motor.friction.startBackward DISCRETE */) && tmp1))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) && tmp2)) || tmp3);
  TRACE_POP
}
/*
equation index: 208
type: SIMPLE_ASSIGN
motor.friction.locked = not ($PRE.motor.friction.mode == 1 or motor.friction.startForward or $PRE.motor.friction.mode == -1 or motor.friction.startBackward)
*/
void PointSwitch_Test_eqFunction_208(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,208};
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */) = (!(((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)));
  TRACE_POP
}
/*
equation index: 209
type: SIMPLE_ASSIGN
motor.friction.tau = if motor.friction.locked then motor.friction.sa else if motor.friction.startForward then Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], motor.friction.w, 1)[1] else if motor.friction.startBackward then -Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], -motor.friction.w, 1)[1] else if $PRE.motor.friction.mode == 1 then Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], motor.friction.w, 1)[1] else -Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], -motor.friction.w, 1)[1]
*/
void PointSwitch_Test_eqFunction_209(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,209};
  real_array tmp0;
  real_array tmp1;
  real_array tmp2;
  real_array tmp3;
  real_array tmp4;
  real_array tmp5;
  real_array tmp6;
  real_array tmp7;
  modelica_boolean tmp8;
  modelica_real tmp9;
  modelica_boolean tmp10;
  modelica_real tmp11;
  modelica_boolean tmp12;
  modelica_real tmp13;
  modelica_boolean tmp14;
  modelica_real tmp15;
  tmp14 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */);
  if(tmp14)
  {
    tmp15 = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
  }
  else
  {
    tmp12 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */);
    if(tmp12)
    {
      array_alloc_scalar_real_array(&tmp0, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
      array_alloc_scalar_real_array(&tmp1, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
      tmp13 = omc_Modelica_Math_Vectors_interpolate(threadData, tmp0, tmp1, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), ((modelica_integer) 1), NULL);
    }
    else
    {
      tmp10 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */);
      if(tmp10)
      {
        array_alloc_scalar_real_array(&tmp2, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
        array_alloc_scalar_real_array(&tmp3, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
        tmp11 = (-(omc_Modelica_Math_Vectors_interpolate(threadData, tmp2, tmp3, (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */)), ((modelica_integer) 1), NULL)));
      }
      else
      {
        tmp8 = (modelica_boolean)((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1));
        if(tmp8)
        {
          array_alloc_scalar_real_array(&tmp4, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
          array_alloc_scalar_real_array(&tmp5, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
          tmp9 = omc_Modelica_Math_Vectors_interpolate(threadData, tmp4, tmp5, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), ((modelica_integer) 1), NULL);
        }
        else
        {
          array_alloc_scalar_real_array(&tmp6, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
          array_alloc_scalar_real_array(&tmp7, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
          tmp9 = (-(omc_Modelica_Math_Vectors_interpolate(threadData, tmp6, tmp7, (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */)), ((modelica_integer) 1), NULL)));
        }
        tmp11 = tmp9;
      }
      tmp13 = tmp11;
    }
    tmp15 = tmp13;
  }
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[165]] /* motor.friction.tau variable */) = tmp15;
  TRACE_POP
}
/*
equation index: 210
type: SIMPLE_ASSIGN
motor.friction.a_relfric = if motor.friction.locked then 0.0 else if motor.friction.startForward then motor.friction.sa - motor.friction.tau0_max else if motor.friction.startBackward then motor.friction.sa + motor.friction.tau0_max else if $PRE.motor.friction.mode == 1 then motor.friction.sa - motor.friction.tau0_max else motor.friction.sa + motor.friction.tau0_max
*/
void PointSwitch_Test_eqFunction_210(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,210};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */) = ((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */)?0.0:((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):(((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1))?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)))));
  TRACE_POP
}
/*
equation index: 211
type: SIMPLE_ASSIGN
motor.rotor.a = motor.friction.a_relfric
*/
void PointSwitch_Test_eqFunction_211(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,211};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[172]] /* motor.rotor.a variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */);
  TRACE_POP
}
/*
equation index: 212
type: SIMPLE_ASSIGN
motor.rotor.flange_b.tau = motor.rotor.J * motor.rotor.a - motor.torqueSrc.tau
*/
void PointSwitch_Test_eqFunction_212(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,212};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[173]] /* motor.rotor.flange_b.tau variable */) = ((data->simulationInfo->realParameter[106] /* motor.rotor.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[172]] /* motor.rotor.a variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[181]] /* motor.torqueSrc.tau variable */);
  TRACE_POP
}
/*
equation index: 213
type: SIMPLE_ASSIGN
gear.inertia1.a = motor.rotor.a / gear.gear1.ratio
*/
void PointSwitch_Test_eqFunction_213(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,213};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[172]] /* motor.rotor.a variable */),(data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */),"gear.gear1.ratio",equationIndexes);
  TRACE_POP
}
/*
equation index: 214
type: SIMPLE_ASSIGN
gear.inertia1.flange_a.tau = gear.inertia1.J * gear.inertia1.a - gear.mesh1.tau
*/
void PointSwitch_Test_eqFunction_214(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,214};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[138]] /* gear.inertia1.flange_a.tau variable */) = ((data->simulationInfo->realParameter[63] /* gear.inertia1.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 215
type: SIMPLE_ASSIGN
gear.flange_a.tau = gear.inertia1.flange_a.tau / gear.gear1.ratio
*/
void PointSwitch_Test_eqFunction_215(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,215};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[133]] /* gear.flange_a.tau variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[138]] /* gear.inertia1.flange_a.tau variable */),(data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */),"gear.gear1.ratio",equationIndexes);
  TRACE_POP
}

void residualFunc217(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,217};
  int i,j;
  /* iteration variables */
  for (i=0; i<1; i++) {
    if (isinf(xloc[i]) || isnan(xloc[i])) {
      errorStreamPrint(OMC_LOG_NLS, 0, "residualFunc217: Iteration variable `%s` is inf or nan.",
        modelInfoGetEquation(&data->modelData->modelDataXml, 217).vars[i]);
      for (j=0; j<1; j++) {
        res[j] = NAN;
      }
      throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, equationIndexes, "residualFunc217 failed at time=%.15g.\nFor more information please use -lv LOG_NLS.", data->localData[0]->timeValue);
      return;
    }
  }
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) = xloc[0];
  /* backup outputs */
  /* pre body */
  /* local constraints */
  PointSwitch_Test_eqFunction_206(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_207(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_208(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_209(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_210(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_211(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_212(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_213(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_214(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_215(data, threadData);
  /* body */
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[133]] /* gear.flange_a.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[173]] /* motor.rotor.flange_b.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[165]] /* motor.friction.tau variable */);
  /* restore known outputs */
  TRACE_POP
}

OMC_DISABLE_OPT
void initializeSparsePatternNLS217(NONLINEAR_SYSTEM_DATA* inSysData)
{
  int i=0;
  const int colPtrIndex[1+1] = {0,1};
  const int rowIndex[1] = {0};
  /* sparsity pattern available */
  inSysData->isPatternAvailable = TRUE;
  inSysData->sparsePattern = allocSparsePattern(1, 1, 1);
  
  /* write lead index of compressed sparse column */
  memcpy(inSysData->sparsePattern->leadindex, colPtrIndex, (1+1)*sizeof(unsigned int));
  
  for(i=2;i<1+1;++i)
    inSysData->sparsePattern->leadindex[i] += inSysData->sparsePattern->leadindex[i-1];
  
  /* call sparse index */
  memcpy(inSysData->sparsePattern->index, rowIndex, 1*sizeof(unsigned int));
  
  /* write color array */
  /* color 1 with 1 columns */
  const int indices_1[1] = {0};
  for(i=0; i<1; i++)
    inSysData->sparsePattern->colorCols[indices_1[i]] = 1;
}

void freeSparsePatternNLS217(NONLINEAR_SYSTEM_DATA* inSysData)
{
  if (inSysData->isPatternAvailable) {
    freeSparsePattern(inSysData->sparsePattern);
    free(inSysData->sparsePattern);
    inSysData->sparsePattern = NULL;
    inSysData->isPatternAvailable = FALSE;
  }
}
void initializeNonlinearPatternNLS217(NONLINEAR_SYSTEM_DATA* inSysData)
{
  /* no nonlinear pattern available */
}

OMC_DISABLE_OPT
void initializeStaticDataNLS217(DATA* data, threadData_t *threadData, NONLINEAR_SYSTEM_DATA *sysData, modelica_boolean initSparsePattern, modelica_boolean initNonlinearPattern)
{
  int i=0;
  /* static nls data for motor.friction.sa */
  sysData->nominal[i] = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.nominal;
  sysData->min[i]     = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.min;
  sysData->max[i++]   = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.max;
  /* initial sparse pattern */
  if (initSparsePattern) {
    initializeSparsePatternNLS217(sysData);
  }
  if (initNonlinearPattern) {
    initializeNonlinearPatternNLS217(sysData);
  }
}

OMC_DISABLE_OPT
void freeStaticDataNLS217(DATA* data, threadData_t *threadData, NONLINEAR_SYSTEM_DATA *sysData)
{
  freeSparsePatternNLS217(sysData);
}

OMC_DISABLE_OPT
void getIterationVarsNLS217(DATA* data, double *array)
{
  array[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
}


/* inner equations */

/*
equation index: 425
type: SIMPLE_ASSIGN
motor.friction.startBackward = pre(motor.friction.mode) == 0 and (motor.friction.sa < (-motor.friction.tau0_max) or pre(motor.friction.startBackward) and motor.friction.sa < (-motor.friction.tau0)) or pre(motor.friction.mode) == 1 and motor.friction.w < (-motor.friction.w_small)
*/
void PointSwitch_Test_eqFunction_425(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,425};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_boolean tmp3;
  modelica_real tmp4;
  modelica_real tmp5;
  modelica_boolean tmp6;
  modelica_real tmp7;
  modelica_real tmp8;
  tmp1 = 1.0;
  tmp2 = 1.0;
  relationhysteresis(data, &tmp0, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)), tmp1, tmp2, 8, Less, LessZC);
  tmp4 = 1.0;
  tmp5 = 1.0;
  relationhysteresis(data, &tmp3, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */)), tmp4, tmp5, 9, Less, LessZC);
  tmp7 = 1.0;
  tmp8 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
  relationhysteresis(data, &tmp6, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (-(data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */)), tmp7, tmp8, 10, Less, LessZC);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */) = ((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp0 || ((data->simulationInfo->booleanVarsPre[3] /* motor.friction.startBackward DISCRETE */) && tmp3))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) && tmp6));
  TRACE_POP
}
/*
equation index: 426
type: SIMPLE_ASSIGN
motor.friction.startForward = pre(motor.friction.mode) == 0 and (motor.friction.sa > motor.friction.tau0_max or pre(motor.friction.startForward) and motor.friction.sa > motor.friction.tau0) or pre(motor.friction.mode) == -1 and motor.friction.w > motor.friction.w_small
*/
void PointSwitch_Test_eqFunction_426(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,426};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  modelica_boolean tmp3;
  modelica_real tmp4;
  modelica_real tmp5;
  modelica_boolean tmp6;
  modelica_real tmp7;
  modelica_real tmp8;
  tmp1 = 1.0;
  tmp2 = 1.0;
  relationhysteresis(data, &tmp0, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */), tmp1, tmp2, 5, Greater, GreaterZC);
  tmp4 = 1.0;
  tmp5 = 1.0;
  relationhysteresis(data, &tmp3, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */), (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[166]] /* motor.friction.tau0 variable */), tmp4, tmp5, 6, Greater, GreaterZC);
  tmp7 = 1.0;
  tmp8 = fabs((data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */));
  relationhysteresis(data, &tmp6, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), (data->simulationInfo->realParameter[103] /* motor.friction.w_small PARAM */), tmp7, tmp8, 7, Greater, GreaterZC);
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */) = ((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 0)) && (tmp0 || ((data->simulationInfo->booleanVarsPre[4] /* motor.friction.startForward DISCRETE */) && tmp3))) || (((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1)) && tmp6));
  TRACE_POP
}
/*
equation index: 427
type: SIMPLE_ASSIGN
motor.friction.locked = not (pre(motor.friction.mode) == 1 or motor.friction.startForward or pre(motor.friction.mode) == -1 or motor.friction.startBackward)
*/
void PointSwitch_Test_eqFunction_427(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,427};
  (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */) = (!(((((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1)) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)) || ((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) -1))) || (data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)));
  TRACE_POP
}
/*
equation index: 428
type: SIMPLE_ASSIGN
motor.friction.tau = if motor.friction.locked then motor.friction.sa else if motor.friction.startForward then Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], motor.friction.w, 1)[1] else if motor.friction.startBackward then -Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], -motor.friction.w, 1)[1] else if pre(motor.friction.mode) == 1 then Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], motor.friction.w, 1)[1] else -Modelica.Math.Vectors.interpolate(motor.friction.tau_pos[:,1], motor.friction.tau_pos[:,2], -motor.friction.w, 1)[1]
*/
void PointSwitch_Test_eqFunction_428(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,428};
  real_array tmp0;
  real_array tmp1;
  real_array tmp2;
  real_array tmp3;
  real_array tmp4;
  real_array tmp5;
  real_array tmp6;
  real_array tmp7;
  modelica_boolean tmp8;
  modelica_real tmp9;
  modelica_boolean tmp10;
  modelica_real tmp11;
  modelica_boolean tmp12;
  modelica_real tmp13;
  modelica_boolean tmp14;
  modelica_real tmp15;
  tmp14 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */);
  if(tmp14)
  {
    tmp15 = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
  }
  else
  {
    tmp12 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */);
    if(tmp12)
    {
      array_alloc_scalar_real_array(&tmp0, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
      array_alloc_scalar_real_array(&tmp1, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
      tmp13 = omc_Modelica_Math_Vectors_interpolate(threadData, tmp0, tmp1, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), ((modelica_integer) 1), NULL);
    }
    else
    {
      tmp10 = (modelica_boolean)(data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */);
      if(tmp10)
      {
        array_alloc_scalar_real_array(&tmp2, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
        array_alloc_scalar_real_array(&tmp3, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
        tmp11 = (-(omc_Modelica_Math_Vectors_interpolate(threadData, tmp2, tmp3, (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */)), ((modelica_integer) 1), NULL)));
      }
      else
      {
        tmp8 = (modelica_boolean)((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1));
        if(tmp8)
        {
          array_alloc_scalar_real_array(&tmp4, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
          array_alloc_scalar_real_array(&tmp5, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
          tmp9 = omc_Modelica_Math_Vectors_interpolate(threadData, tmp4, tmp5, (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */), ((modelica_integer) 1), NULL);
        }
        else
        {
          array_alloc_scalar_real_array(&tmp6, 3, (modelica_real)(data->simulationInfo->realParameter[97] /* motor.friction.tau_pos[1,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[99] /* motor.friction.tau_pos[2,1] PARAM */), (modelica_real)(data->simulationInfo->realParameter[101] /* motor.friction.tau_pos[3,1] PARAM */));
          array_alloc_scalar_real_array(&tmp7, 3, (modelica_real)(data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */), (modelica_real)(data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */));
          tmp9 = (-(omc_Modelica_Math_Vectors_interpolate(threadData, tmp6, tmp7, (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[168]] /* motor.friction.w DUMMY_STATE */)), ((modelica_integer) 1), NULL)));
        }
        tmp11 = tmp9;
      }
      tmp13 = tmp11;
    }
    tmp15 = tmp13;
  }
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[165]] /* motor.friction.tau variable */) = tmp15;
  TRACE_POP
}
/*
equation index: 429
type: SIMPLE_ASSIGN
motor.friction.a_relfric = if motor.friction.locked then 0.0 else if motor.friction.startForward then motor.friction.sa - motor.friction.tau0_max else if motor.friction.startBackward then motor.friction.sa + motor.friction.tau0_max else if pre(motor.friction.mode) == 1 then motor.friction.sa - motor.friction.tau0_max else motor.friction.sa + motor.friction.tau0_max
*/
void PointSwitch_Test_eqFunction_429(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,429};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */) = ((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[2]] /* motor.friction.locked DISCRETE */)?0.0:((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[4]] /* motor.friction.startForward DISCRETE */)?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[3]] /* motor.friction.startBackward DISCRETE */)?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):(((data->simulationInfo->integerVarsPre[0] /* motor.friction.mode DISCRETE */) == ((modelica_integer) 1))?(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */):(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[167]] /* motor.friction.tau0_max variable */)))));
  TRACE_POP
}
/*
equation index: 430
type: SIMPLE_ASSIGN
motor.rotor.flange_b.tau = motor.rotor.J * motor.friction.a_relfric - motor.torqueSrc.tau
*/
void PointSwitch_Test_eqFunction_430(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,430};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[173]] /* motor.rotor.flange_b.tau variable */) = ((data->simulationInfo->realParameter[106] /* motor.rotor.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[181]] /* motor.torqueSrc.tau variable */);
  TRACE_POP
}
/*
equation index: 431
type: SIMPLE_ASSIGN
gear.inertia1.a = motor.friction.a_relfric / gear.gear1.ratio
*/
void PointSwitch_Test_eqFunction_431(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,431};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[160]] /* motor.friction.a_relfric variable */),(data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */),"gear.gear1.ratio",equationIndexes);
  TRACE_POP
}
/*
equation index: 432
type: SIMPLE_ASSIGN
gear.inertia1.flange_a.tau = gear.inertia1.J * gear.inertia1.a - gear.mesh1.tau
*/
void PointSwitch_Test_eqFunction_432(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,432};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[138]] /* gear.inertia1.flange_a.tau variable */) = ((data->simulationInfo->realParameter[63] /* gear.inertia1.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 433
type: SIMPLE_ASSIGN
gear.flange_a.tau = gear.inertia1.flange_a.tau / gear.gear1.ratio
*/
void PointSwitch_Test_eqFunction_433(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,433};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[133]] /* gear.flange_a.tau variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[138]] /* gear.inertia1.flange_a.tau variable */),(data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */),"gear.gear1.ratio",equationIndexes);
  TRACE_POP
}

void residualFunc435(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,435};
  int i,j;
  /* iteration variables */
  for (i=0; i<1; i++) {
    if (isinf(xloc[i]) || isnan(xloc[i])) {
      errorStreamPrint(OMC_LOG_NLS, 0, "residualFunc435: Iteration variable `%s` is inf or nan.",
        modelInfoGetEquation(&data->modelData->modelDataXml, 435).vars[i]);
      for (j=0; j<1; j++) {
        res[j] = NAN;
      }
      throwStreamPrintWithEquationIndexes(threadData, omc_dummyFileInfo, equationIndexes, "residualFunc435 failed at time=%.15g.\nFor more information please use -lv LOG_NLS.", data->localData[0]->timeValue);
      return;
    }
  }
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */) = xloc[0];
  /* backup outputs */
  /* pre body */
  /* local constraints */
  PointSwitch_Test_eqFunction_425(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_426(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_427(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_428(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_429(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_430(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_431(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_432(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_433(data, threadData);
  /* body */
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[133]] /* gear.flange_a.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[173]] /* motor.rotor.flange_b.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[165]] /* motor.friction.tau variable */);
  /* restore known outputs */
  TRACE_POP
}

OMC_DISABLE_OPT
void initializeSparsePatternNLS435(NONLINEAR_SYSTEM_DATA* inSysData)
{
  int i=0;
  const int colPtrIndex[1+1] = {0,1};
  const int rowIndex[1] = {0};
  /* sparsity pattern available */
  inSysData->isPatternAvailable = TRUE;
  inSysData->sparsePattern = allocSparsePattern(1, 1, 1);
  
  /* write lead index of compressed sparse column */
  memcpy(inSysData->sparsePattern->leadindex, colPtrIndex, (1+1)*sizeof(unsigned int));
  
  for(i=2;i<1+1;++i)
    inSysData->sparsePattern->leadindex[i] += inSysData->sparsePattern->leadindex[i-1];
  
  /* call sparse index */
  memcpy(inSysData->sparsePattern->index, rowIndex, 1*sizeof(unsigned int));
  
  /* write color array */
  /* color 1 with 1 columns */
  const int indices_1[1] = {0};
  for(i=0; i<1; i++)
    inSysData->sparsePattern->colorCols[indices_1[i]] = 1;
}

void freeSparsePatternNLS435(NONLINEAR_SYSTEM_DATA* inSysData)
{
  if (inSysData->isPatternAvailable) {
    freeSparsePattern(inSysData->sparsePattern);
    free(inSysData->sparsePattern);
    inSysData->sparsePattern = NULL;
    inSysData->isPatternAvailable = FALSE;
  }
}
void initializeNonlinearPatternNLS435(NONLINEAR_SYSTEM_DATA* inSysData)
{
  /* no nonlinear pattern available */
}

OMC_DISABLE_OPT
void initializeStaticDataNLS435(DATA* data, threadData_t *threadData, NONLINEAR_SYSTEM_DATA *sysData, modelica_boolean initSparsePattern, modelica_boolean initNonlinearPattern)
{
  int i=0;
  /* static nls data for motor.friction.sa */
  sysData->nominal[i] = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.nominal;
  sysData->min[i]     = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.min;
  sysData->max[i++]   = data->modelData->realVarsData[164].attribute /* motor.friction.sa */.max;
  /* initial sparse pattern */
  if (initSparsePattern) {
    initializeSparsePatternNLS435(sysData);
  }
  if (initNonlinearPattern) {
    initializeNonlinearPatternNLS435(sysData);
  }
}

OMC_DISABLE_OPT
void freeStaticDataNLS435(DATA* data, threadData_t *threadData, NONLINEAR_SYSTEM_DATA *sysData)
{
  freeSparsePatternNLS435(sysData);
}

OMC_DISABLE_OPT
void getIterationVarsNLS435(DATA* data, double *array)
{
  array[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[164]] /* motor.friction.sa variable */);
}

/* Prototypes for the strict sets (Dynamic Tearing) */

/* Global constraints for the casual sets */
/* function initialize non-linear systems */
void PointSwitch_Test_initialNonLinearSystem(int nNonLinearSystems, NONLINEAR_SYSTEM_DATA* nonLinearSystemData)
{
  
  nonLinearSystemData[1].equationIndex = 435;
  nonLinearSystemData[1].size = 1;
  nonLinearSystemData[1].homotopySupport = 0 /* false */;
  nonLinearSystemData[1].mixedSystem = 1 /* true */;
  nonLinearSystemData[1].residualFunc = residualFunc435;
  nonLinearSystemData[1].strictTearingFunctionCall = NULL;
  nonLinearSystemData[1].analyticalJacobianColumn = NULL;
  nonLinearSystemData[1].initialAnalyticalJacobian = NULL;
  nonLinearSystemData[1].jacobianIndex = -1;
  nonLinearSystemData[1].initializeStaticNLSData = initializeStaticDataNLS435;
  nonLinearSystemData[1].freeStaticNLSData = freeStaticDataNLS435;
  nonLinearSystemData[1].getIterationVars = getIterationVarsNLS435;
  nonLinearSystemData[1].checkConstraints = NULL;
  
  const int tmp_eqn_indices_1[10] = {425, 426, 427, 428, 429, 430, 431, 432, 433, 434};
  nonLinearSystemData[1].eqn_simcode_indices = malloc(10 * sizeof(int));
  memcpy(nonLinearSystemData[1].eqn_simcode_indices, tmp_eqn_indices_1, 10 * sizeof(int));
  
  
  nonLinearSystemData[0].equationIndex = 217;
  nonLinearSystemData[0].size = 1;
  nonLinearSystemData[0].homotopySupport = 0 /* false */;
  nonLinearSystemData[0].mixedSystem = 1 /* true */;
  nonLinearSystemData[0].residualFunc = residualFunc217;
  nonLinearSystemData[0].strictTearingFunctionCall = NULL;
  nonLinearSystemData[0].analyticalJacobianColumn = NULL;
  nonLinearSystemData[0].initialAnalyticalJacobian = NULL;
  nonLinearSystemData[0].jacobianIndex = -1;
  nonLinearSystemData[0].initializeStaticNLSData = initializeStaticDataNLS217;
  nonLinearSystemData[0].freeStaticNLSData = freeStaticDataNLS217;
  nonLinearSystemData[0].getIterationVars = getIterationVarsNLS217;
  nonLinearSystemData[0].checkConstraints = NULL;
  
  const int tmp_eqn_indices_0[11] = {206, 207, 208, 209, 210, 211, 212, 213, 214, 215, 216};
  nonLinearSystemData[0].eqn_simcode_indices = malloc(11 * sizeof(int));
  memcpy(nonLinearSystemData[0].eqn_simcode_indices, tmp_eqn_indices_0, 11 * sizeof(int));
}

#if defined(__cplusplus)
}
#endif

