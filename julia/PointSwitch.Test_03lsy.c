/* Linear Systems */
#include "PointSwitch.Test_model.h"
#include "PointSwitch.Test_12jac.h"
#if defined(__cplusplus)
extern "C" {
#endif

/* linear systems */

/*
equation index: 442
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.c * gear.backlash1.omega_rel + gear.backlash1.d * $DER.gear.backlash1.omega_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_442(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,442};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  tmp1 = 1.0;
  tmp2 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  relationhysteresis(data, &tmp0, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp1, tmp2, 0, Greater, GreaterZC);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[68]] /* der(gear.mesh1.tau) DUMMY_DER */) = (-((tmp0?((data->simulationInfo->realParameter[50] /* gear.backlash1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */)) + ((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */)):0.0)));
  TRACE_POP
}
/*
equation index: 443
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau_d = $DER.gear.mesh1.tau - $DER.gear.mesh1.tau_c
*/
void PointSwitch_Test_eqFunction_443(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,443};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[70]] /* der(gear.mesh1.tau_d) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[68]] /* der(gear.mesh1.tau) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[69]] /* der(gear.mesh1.tau_c) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 444
type: SIMPLE_ASSIGN
gear.mesh1.a_rel = $DER.gear.mesh1.tau_d / gear.mesh1.d
*/
void PointSwitch_Test_eqFunction_444(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,444};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[70]] /* der(gear.mesh1.tau_d) DUMMY_DER */),(data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */),"gear.mesh1.d",equationIndexes);
  TRACE_POP
}
/*
equation index: 445
type: SIMPLE_ASSIGN
$DER.$DER.gear.backlash1.flange_b.phi = $DER.$DER.gear.gear2.phi_a - gear.mesh1.a_rel
*/
void PointSwitch_Test_eqFunction_445(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,445};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[36]] /* der(der(gear.backlash1.flange_b.phi)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[38]] /* der(der(gear.gear2.phi_a)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */);
  TRACE_POP
}

void residualFunc450(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,450};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_442(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_443(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_444(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_445(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[36]] /* der(der(gear.backlash1.flange_b.phi)) DUMMY_DER */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData450(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    59 /* der(gear.backlash1.omega_rel) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 415
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau = -(if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.c * gear.backlash2.omega_rel + gear.backlash2.d * $DER.gear.backlash2.omega_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_415(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,415};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  tmp1 = 1.0;
  tmp2 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  relationhysteresis(data, &tmp0, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp1, tmp2, 1, Greater, GreaterZC);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[72]] /* der(gear.mesh2.tau) DUMMY_DER */) = (-((tmp0?((data->simulationInfo->realParameter[53] /* gear.backlash2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */)) + ((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */)):0.0)));
  TRACE_POP
}
/*
equation index: 416
type: SIMPLE_ASSIGN
$DER.$DER.gear.backlash2.flange_b.phi = gear.inertia2.a - $DER.gear.backlash2.omega_rel
*/
void PointSwitch_Test_eqFunction_416(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,416};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[37]] /* der(der(gear.backlash2.flange_b.phi)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[139]] /* gear.inertia2.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 417
type: SIMPLE_ASSIGN
gear.mesh2.a_rel = (-ballScrew.rotDamper.a_rel) - $DER.$DER.gear.backlash2.flange_b.phi
*/
void PointSwitch_Test_eqFunction_417(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,417};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[37]] /* der(der(gear.backlash2.flange_b.phi)) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 418
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau_d = gear.mesh2.d * gear.mesh2.a_rel
*/
void PointSwitch_Test_eqFunction_418(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,418};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[74]] /* der(gear.mesh2.tau_d) DUMMY_DER */) = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */));
  TRACE_POP
}

void residualFunc423(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,423};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_415(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_416(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_417(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_418(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[74]] /* der(gear.mesh2.tau_d) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[73]] /* der(gear.mesh2.tau_c) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[72]] /* der(gear.mesh2.tau) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData423(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    63 /* der(gear.backlash2.omega_rel) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 398
type: SIMPLE_ASSIGN
gear.mesh1.tau = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.c * (gear.backlash1.phi_rel - gear.backlash1.sign_phi * 0.5 * gear.backlash1.gap) + gear.backlash1.d * gear.backlash1.omega_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_398(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,398};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  tmp1 = 1.0;
  tmp2 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  relationhysteresis(data, &tmp0, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp1, tmp2, 0, Greater, GreaterZC);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */) = (-((tmp0?((data->simulationInfo->realParameter[50] /* gear.backlash1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[128]] /* gear.backlash1.sign_phi DUMMY_STATE */)) * ((0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */))))) + ((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */)):0.0)));
  TRACE_POP
}
/*
equation index: 399
type: SIMPLE_ASSIGN
gear.mesh1.tau_d = gear.mesh1.tau - gear.mesh1.tau_c
*/
void PointSwitch_Test_eqFunction_399(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,399};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* gear.mesh1.tau_d DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[145]] /* gear.mesh1.tau_c DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 400
type: SIMPLE_ASSIGN
gear.mesh1.w_rel = gear.mesh1.tau_d / gear.mesh1.d
*/
void PointSwitch_Test_eqFunction_400(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,400};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* gear.mesh1.tau_d DUMMY_STATE */),(data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */),"gear.mesh1.d",equationIndexes);
  TRACE_POP
}
/*
equation index: 401
type: SIMPLE_ASSIGN
$DER.gear.backlash1.flange_b.phi = $DER.gear.gear2.phi_a - gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_401(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,401};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[58]] /* der(gear.backlash1.flange_b.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[66]] /* der(gear.gear2.phi_a) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */);
  TRACE_POP
}

void residualFunc406(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,406};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_398(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_399(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_400(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_401(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[58]] /* der(gear.backlash1.flange_b.phi) DUMMY_DER */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData406(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    126 /* gear.backlash1.omega_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 374
type: SIMPLE_ASSIGN
ballScrew.flange_a.tau = gear.inertia_out.J * ballScrew.rotDamper.a_rel - gear.mesh2.tau
*/
void PointSwitch_Test_eqFunction_374(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,374};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[111]] /* ballScrew.flange_a.tau variable */) = ((data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 375
type: SIMPLE_ASSIGN
ballScrew.mass_nut.a = (-ballScrew.ballScrewConv.k) * ballScrew.rotDamper.a_rel
*/
void PointSwitch_Test_eqFunction_375(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,375};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */) = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */));
  TRACE_POP
}
/*
equation index: 376
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeT.f = ballScrew.axialSD.f - ballScrew.mass_nut.m * ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_376(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,376};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[109]] /* ballScrew.ballScrewConv.flangeT.f variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[102]] /* ballScrew.axialSD.f variable */) - (((data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */)));
  TRACE_POP
}
/*
equation index: 377
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeR.tau = (-ballScrew.ballScrewConv.k) * ballScrew.ballScrewConv.flangeT.f / ballScrew.ballScrewConv.eff
*/
void PointSwitch_Test_eqFunction_377(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,377};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[108]] /* ballScrew.ballScrewConv.flangeR.tau variable */) = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * (DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[109]] /* ballScrew.ballScrewConv.flangeT.f variable */),(data->simulationInfo->realParameter[22] /* ballScrew.ballScrewConv.eff PARAM */),"ballScrew.ballScrewConv.eff",equationIndexes));
  TRACE_POP
}
/*
equation index: 378
type: SIMPLE_ASSIGN
ballScrew.inertia.flange_a.tau = ballScrew.ballScrewConv.flangeR.tau - ballScrew.inertia.J * ballScrew.rotDamper.a_rel
*/
void PointSwitch_Test_eqFunction_378(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,378};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[114]] /* ballScrew.inertia.flange_a.tau variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[108]] /* ballScrew.ballScrewConv.flangeR.tau variable */) - (((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */)));
  TRACE_POP
}

void residualFunc386(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,386};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[122]] /* ballScrew.rotDamper.a_rel variable */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_374(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_375(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_376(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_377(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_378(data, threadData);
  res[0] = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[124]] /* ballScrew.rotDamper.tau variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[111]] /* ballScrew.flange_a.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[114]] /* ballScrew.inertia.flange_a.tau variable */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData386(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    122 /* ballScrew.rotDamper.a_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 362
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.v_rel = $DER.$DER.actuatorRod.rodDamper.flange_b.s - actuatorRod.rodMass.a
*/
void PointSwitch_Test_eqFunction_362(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,362};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[46]] /* der(actuatorRod.rodDamper.v_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[97]] /* actuatorRod.rodMass.a variable */);
  TRACE_POP
}
/*
equation index: 363
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.f = actuatorRod.rodDamper.d * $DER.actuatorRod.rodDamper.v_rel
*/
void PointSwitch_Test_eqFunction_363(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,363};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[44]] /* der(actuatorRod.rodDamper.f) DUMMY_DER */) = ((data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[46]] /* der(actuatorRod.rodDamper.v_rel) DUMMY_DER */));
  TRACE_POP
}
/*
equation index: 364
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.v_rel = switchRail.railMass.a - $DER.$DER.actuatorRod.rodDamper.flange_b.s
*/
void PointSwitch_Test_eqFunction_364(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,364};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 365
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.f_d = actuatorRod.connSD.d * der(actuatorRod.connSD.v_rel)
*/
void PointSwitch_Test_eqFunction_365(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,365};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[42]] /* der(actuatorRod.connSD.f_d) DUMMY_DER */) = ((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */));
  TRACE_POP
}

void residualFunc370(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,370};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_362(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_363(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_364(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_365(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[42]] /* der(actuatorRod.connSD.f_d) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[41]] /* der(actuatorRod.connSD.f_c) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[44]] /* der(actuatorRod.rodDamper.f) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData370(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    31 /* der(der(actuatorRod.rodDamper.flange_b.s)) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 340
type: SIMPLE_ASSIGN
gear.mesh2.tau = -(if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.c * (gear.backlash2.phi_rel - gear.backlash2.sign_phi * 0.5 * gear.backlash2.gap) + gear.backlash2.d * gear.backlash2.omega_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_340(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,340};
  modelica_boolean tmp0;
  modelica_real tmp1;
  modelica_real tmp2;
  tmp1 = 1.0;
  tmp2 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  relationhysteresis(data, &tmp0, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp1, tmp2, 1, Greater, GreaterZC);
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */) = (-((tmp0?((data->simulationInfo->realParameter[53] /* gear.backlash2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[132]] /* gear.backlash2.sign_phi DUMMY_STATE */)) * ((0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */))))) + ((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */)):0.0)));
  TRACE_POP
}
/*
equation index: 341
type: SIMPLE_ASSIGN
gear.mesh2.tau_d = gear.mesh2.tau - gear.mesh2.tau_c
*/
void PointSwitch_Test_eqFunction_341(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,341};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* gear.mesh2.tau_d DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* gear.mesh2.tau_c DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 342
type: SIMPLE_ASSIGN
gear.mesh2.w_rel = gear.mesh2.tau_d / gear.mesh2.d
*/
void PointSwitch_Test_eqFunction_342(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,342};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* gear.mesh2.tau_d DUMMY_STATE */),(data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */),"gear.mesh2.d",equationIndexes);
  TRACE_POP
}
/*
equation index: 343
type: SIMPLE_ASSIGN
$DER.gear.backlash2.flange_b.phi = (-ballScrew.rotDamper.w_rel) - gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_343(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,343};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[62]] /* der(gear.backlash2.flange_b.phi) DUMMY_DER */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[6]] /* ballScrew.rotDamper.w_rel STATE(1,ballScrew.rotDamper.a_rel) */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */);
  TRACE_POP
}

void residualFunc348(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,348};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_340(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_341(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_342(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_343(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* gear.inertia2.w STATE(1,gear.inertia2.a) */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[62]] /* der(gear.backlash2.flange_b.phi) DUMMY_DER */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData348(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    130 /* gear.backlash2.omega_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 328
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.f = -(if switchRail.lockSignal then switchRail.stop.c * switchRail.stop.v_rel + switchRail.stop.d * $DER.$DER.switchRail.railDamper.flange_b.s else 0.0)
*/
void PointSwitch_Test_eqFunction_328(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,328};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[81]] /* der(switchRail.railDamper.f) DUMMY_DER */) = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[123] /* switchRail.stop.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */)) + ((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */)):0.0)));
  TRACE_POP
}
/*
equation index: 329
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.v_rel = $DER.switchRail.railDamper.f / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_329(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,329};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[83]] /* der(switchRail.railDamper.v_rel) DUMMY_DER */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[81]] /* der(switchRail.railDamper.f) DUMMY_DER */),(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d",equationIndexes);
  TRACE_POP
}

void residualFunc334(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,334};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_328(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_329(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[189]] /* switchRail.railMass.a variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[83]] /* der(switchRail.railDamper.v_rel) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData334(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    40 /* der(der(switchRail.railDamper.flange_b.s)) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 313
type: SIMPLE_ASSIGN
switchRail.railDamper.f = -(if switchRail.lockSignal then switchRail.stop.c * (switchRail.stop.s_rel - switchRail.stop.s_max) + switchRail.stop.d * switchRail.stop.v_rel + 30.0 else 0.0)
*/
void PointSwitch_Test_eqFunction_313(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,313};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */) = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[123] /* switchRail.stop.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* switchRail.stop.s_rel DUMMY_STATE */) - (data->simulationInfo->realParameter[126] /* switchRail.stop.s_max PARAM */)) + ((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */)) + 30.0:0.0)));
  TRACE_POP
}
/*
equation index: 314
type: SIMPLE_ASSIGN
switchRail.railDamper.v_rel = switchRail.railDamper.f / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_314(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,314};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */),(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d",equationIndexes);
  TRACE_POP
}

void residualFunc319(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,319};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_313(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_314(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[191]] /* switchRail.railMass.v DUMMY_STATE */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData319(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    193 /* switchRail.stop.v_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 219
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau_d = gear.mesh1.d * gear.mesh1.a_rel
*/
void PointSwitch_Test_eqFunction_219(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,219};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[70]] /* der(gear.mesh1.tau_d) DUMMY_DER */) = ((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */));
  TRACE_POP
}
/*
equation index: 220
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau = $DER.gear.mesh1.tau_c + $DER.gear.mesh1.tau_d
*/
void PointSwitch_Test_eqFunction_220(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,220};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[68]] /* der(gear.mesh1.tau) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[69]] /* der(gear.mesh1.tau_c) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[70]] /* der(gear.mesh1.tau_d) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 221
type: SIMPLE_ASSIGN
$DER.$DER.gear.backlash1.flange_b.phi = $DER.$DER.gear.gear2.phi_a - gear.mesh1.a_rel
*/
void PointSwitch_Test_eqFunction_221(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,221};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[36]] /* der(der(gear.backlash1.flange_b.phi)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[38]] /* der(der(gear.gear2.phi_a)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */);
  TRACE_POP
}
/*
equation index: 222
type: SIMPLE_ASSIGN
$DER.gear.backlash1.omega_rel = gear.inertia1.a - $DER.$DER.gear.backlash1.flange_b.phi
*/
void PointSwitch_Test_eqFunction_222(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,222};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[137]] /* gear.inertia1.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[36]] /* der(der(gear.backlash1.flange_b.phi)) DUMMY_DER */);
  TRACE_POP
}

void residualFunc226(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,226};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  modelica_boolean tmp0;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[142]] /* gear.mesh1.a_rel variable */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_219(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_220(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_221(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_222(data, threadData);
  tmp0 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  res[0] = (tmp0?((data->simulationInfo->realParameter[50] /* gear.backlash1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[61]] /* der(gear.backlash1.sign_phi) DUMMY_DER */)) * ((0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */))))) + ((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[59]] /* der(gear.backlash1.omega_rel) DUMMY_DER */)):0.0) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[68]] /* der(gear.mesh1.tau) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData226(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    142 /* gear.mesh1.a_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 180
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau_d = gear.mesh2.d * gear.mesh2.a_rel
*/
void PointSwitch_Test_eqFunction_180(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,180};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[74]] /* der(gear.mesh2.tau_d) DUMMY_DER */) = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */));
  TRACE_POP
}
/*
equation index: 181
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau = $DER.gear.mesh2.tau_c + $DER.gear.mesh2.tau_d
*/
void PointSwitch_Test_eqFunction_181(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,181};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[72]] /* der(gear.mesh2.tau) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[73]] /* der(gear.mesh2.tau_c) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[74]] /* der(gear.mesh2.tau_d) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 182
type: SIMPLE_ASSIGN
$DER.$DER.gear.backlash2.flange_b.phi = ballScrew.inertia.a - gear.mesh2.a_rel
*/
void PointSwitch_Test_eqFunction_182(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,182};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[37]] /* der(der(gear.backlash2.flange_b.phi)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */);
  TRACE_POP
}
/*
equation index: 183
type: SIMPLE_ASSIGN
$DER.gear.backlash2.omega_rel = gear.inertia2.a - $DER.$DER.gear.backlash2.flange_b.phi
*/
void PointSwitch_Test_eqFunction_183(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,183};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[139]] /* gear.inertia2.a variable */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[37]] /* der(der(gear.backlash2.flange_b.phi)) DUMMY_DER */);
  TRACE_POP
}

void residualFunc187(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,187};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  modelica_boolean tmp0;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[148]] /* gear.mesh2.a_rel variable */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_180(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_181(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_182(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_183(data, threadData);
  tmp0 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  res[0] = (tmp0?((data->simulationInfo->realParameter[53] /* gear.backlash2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[65]] /* der(gear.backlash2.sign_phi) DUMMY_DER */)) * ((0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */))))) + ((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[63]] /* der(gear.backlash2.omega_rel) DUMMY_DER */)):0.0) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[72]] /* der(gear.mesh2.tau) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData187(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    148 /* gear.mesh2.a_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 169
type: SIMPLE_ASSIGN
gear.mesh1.tau_d = gear.mesh1.d * gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_169(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,169};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* gear.mesh1.tau_d DUMMY_STATE */) = ((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 170
type: SIMPLE_ASSIGN
$DER.gear.backlash1.flange_b.phi = $DER.gear.gear2.phi_a - gear.mesh1.w_rel
*/
void PointSwitch_Test_eqFunction_170(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,170};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[58]] /* der(gear.backlash1.flange_b.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[66]] /* der(gear.gear2.phi_a) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 171
type: SIMPLE_ASSIGN
gear.backlash1.omega_rel = gear.inertia1.w - $DER.gear.backlash1.flange_b.phi
*/
void PointSwitch_Test_eqFunction_171(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,171};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[8]] /* gear.inertia1.w STATE(1,gear.inertia1.a) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[58]] /* der(gear.backlash1.flange_b.phi) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 172
type: SIMPLE_ASSIGN
gear.mesh1.tau = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.c * (gear.backlash1.phi_rel - gear.backlash1.sign_phi * 0.5 * gear.backlash1.gap) + gear.backlash1.d * gear.backlash1.omega_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_172(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,172};
  modelica_boolean tmp0;
  tmp0 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */) = (-((tmp0?((data->simulationInfo->realParameter[50] /* gear.backlash1.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[128]] /* gear.backlash1.sign_phi DUMMY_STATE */)) * ((0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */))))) + ((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[126]] /* gear.backlash1.omega_rel DUMMY_STATE */)):0.0)));
  TRACE_POP
}

void residualFunc177(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,177};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[147]] /* gear.mesh1.w_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_169(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_170(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_171(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_172(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[146]] /* gear.mesh1.tau_d DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[145]] /* gear.mesh1.tau_c DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[144]] /* gear.mesh1.tau DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData177(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    147 /* gear.mesh1.w_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 137
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeT.f = ballScrew.axialSD.f - ballScrew.mass_nut.m * ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_137(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,137};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[109]] /* ballScrew.ballScrewConv.flangeT.f variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[102]] /* ballScrew.axialSD.f variable */) - (((data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */)));
  TRACE_POP
}
/*
equation index: 138
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeR.tau = (-ballScrew.ballScrewConv.k) * ballScrew.ballScrewConv.flangeT.f / ballScrew.ballScrewConv.eff
*/
void PointSwitch_Test_eqFunction_138(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,138};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[108]] /* ballScrew.ballScrewConv.flangeR.tau variable */) = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * (DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[109]] /* ballScrew.ballScrewConv.flangeT.f variable */),(data->simulationInfo->realParameter[22] /* ballScrew.ballScrewConv.eff PARAM */),"ballScrew.ballScrewConv.eff",equationIndexes));
  TRACE_POP
}
/*
equation index: 139
type: SIMPLE_ASSIGN
$DER.$DER.ballScrew.ballScrewConv.flangeT.s = ballScrew.mass_nut.a
*/
void PointSwitch_Test_eqFunction_139(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,139};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[33]] /* der(der(ballScrew.ballScrewConv.flangeT.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */);
  TRACE_POP
}
/*
equation index: 140
type: SIMPLE_ASSIGN
ballScrew.inertia.a = $DER.$DER.ballScrew.ballScrewConv.flangeT.s / ballScrew.ballScrewConv.k
*/
void PointSwitch_Test_eqFunction_140(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,140};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[33]] /* der(der(ballScrew.ballScrewConv.flangeT.s)) DUMMY_DER */),(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */),"ballScrew.ballScrewConv.k",equationIndexes);
  TRACE_POP
}
/*
equation index: 141
type: SIMPLE_ASSIGN
ballScrew.inertia.flange_a.tau = ballScrew.ballScrewConv.flangeR.tau + ballScrew.inertia.J * ballScrew.inertia.a
*/
void PointSwitch_Test_eqFunction_141(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,141};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[114]] /* ballScrew.inertia.flange_a.tau variable */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[108]] /* ballScrew.ballScrewConv.flangeR.tau variable */) + ((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */));
  TRACE_POP
}
/*
equation index: 142
type: SIMPLE_ASSIGN
ballScrew.flange_a.tau = (-gear.mesh2.tau) - gear.inertia_out.J * ballScrew.inertia.a
*/
void PointSwitch_Test_eqFunction_142(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,142};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[111]] /* ballScrew.flange_a.tau variable */) = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */)) - (((data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[113]] /* ballScrew.inertia.a variable */)));
  TRACE_POP
}

void residualFunc150(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,150};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[118]] /* ballScrew.mass_nut.a variable */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_137(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_138(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_139(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_140(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_141(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_142(data, threadData);
  res[0] = (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[124]] /* ballScrew.rotDamper.tau variable */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[111]] /* ballScrew.flange_a.tau variable */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[114]] /* ballScrew.inertia.flange_a.tau variable */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData150(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    118 /* ballScrew.mass_nut.a */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 125
type: SIMPLE_ASSIGN
gear.mesh2.tau_d = gear.mesh2.d * gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_125(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,125};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* gear.mesh2.tau_d DUMMY_STATE */) = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 126
type: SIMPLE_ASSIGN
gear.mesh2.tau = gear.mesh2.tau_c + gear.mesh2.tau_d
*/
void PointSwitch_Test_eqFunction_126(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,126};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[151]] /* gear.mesh2.tau_c DUMMY_STATE */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[152]] /* gear.mesh2.tau_d DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 127
type: SIMPLE_ASSIGN
$DER.gear.backlash2.flange_b.phi = gear.inertia_out.w - gear.mesh2.w_rel
*/
void PointSwitch_Test_eqFunction_127(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,127};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[62]] /* der(gear.backlash2.flange_b.phi) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[141]] /* gear.inertia_out.w DUMMY_STATE */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 128
type: SIMPLE_ASSIGN
gear.backlash2.omega_rel = gear.inertia2.w - $DER.gear.backlash2.flange_b.phi
*/
void PointSwitch_Test_eqFunction_128(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,128};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[10]] /* gear.inertia2.w STATE(1,gear.inertia2.a) */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[62]] /* der(gear.backlash2.flange_b.phi) DUMMY_DER */);
  TRACE_POP
}

void residualFunc132(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,132};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  modelica_boolean tmp0;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[153]] /* gear.mesh2.w_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_125(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_126(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_127(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_128(data, threadData);
  tmp0 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  res[0] = (tmp0?((data->simulationInfo->realParameter[53] /* gear.backlash2.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */) - (((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[132]] /* gear.backlash2.sign_phi DUMMY_STATE */)) * ((0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */))))) + ((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[130]] /* gear.backlash2.omega_rel DUMMY_STATE */)):0.0) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[150]] /* gear.mesh2.tau DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData132(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    153 /* gear.mesh2.w_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 109
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.f = -(if switchRail.lockSignal then switchRail.stop.c * switchRail.stop.v_rel + switchRail.stop.d * $DER.switchRail.stop.v_rel else 0.0)
*/
void PointSwitch_Test_eqFunction_109(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,109};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[81]] /* der(switchRail.railDamper.f) DUMMY_DER */) = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[123] /* switchRail.stop.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */)) + ((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */)):0.0)));
  TRACE_POP
}
/*
equation index: 110
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.v_rel = $DER.switchRail.railDamper.f / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_110(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,110};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[83]] /* der(switchRail.railDamper.v_rel) DUMMY_DER */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[81]] /* der(switchRail.railDamper.f) DUMMY_DER */),(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d",equationIndexes);
  TRACE_POP
}
/*
equation index: 111
type: SIMPLE_ASSIGN
$DER.$DER.switchRail.railDamper.flange_b.s = $DER.$DER.switchRail.posSensor.s + $DER.switchRail.railDamper.v_rel
*/
void PointSwitch_Test_eqFunction_111(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,111};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[39]] /* der(der(switchRail.posSensor.s)) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[83]] /* der(switchRail.railDamper.v_rel) DUMMY_DER */);
  TRACE_POP
}

void residualFunc116(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,116};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_109(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_110(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_111(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[40]] /* der(der(switchRail.railDamper.flange_b.s)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[87]] /* der(switchRail.stop.v_rel) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData116(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    87 /* der(switchRail.stop.v_rel) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 99
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.f_d = actuatorRod.connSD.d * $DER.actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_99(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,99};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[42]] /* der(actuatorRod.connSD.f_d) DUMMY_DER */) = ((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */));
  TRACE_POP
}
/*
equation index: 100
type: SIMPLE_ASSIGN
$DER.$DER.actuatorRod.rodDamper.flange_b.s = $DER.$DER.actuatorRod.flange_b.s - $DER.actuatorRod.connSD.v_rel
*/
void PointSwitch_Test_eqFunction_100(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,100};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[30]] /* der(der(actuatorRod.flange_b.s)) DUMMY_DER */) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */);
  TRACE_POP
}
/*
equation index: 101
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.f = $DER.actuatorRod.connSD.f_c + $DER.actuatorRod.connSD.f_d
*/
void PointSwitch_Test_eqFunction_101(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,101};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[44]] /* der(actuatorRod.rodDamper.f) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[41]] /* der(actuatorRod.connSD.f_c) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[42]] /* der(actuatorRod.connSD.f_d) DUMMY_DER */);
  TRACE_POP
}
/*
equation index: 102
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.v_rel = $DER.actuatorRod.rodDamper.f / actuatorRod.rodDamper.d
*/
void PointSwitch_Test_eqFunction_102(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,102};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[46]] /* der(actuatorRod.rodDamper.v_rel) DUMMY_DER */) = DIVISION_SIM((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[44]] /* der(actuatorRod.rodDamper.f) DUMMY_DER */),(data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */),"actuatorRod.rodDamper.d",equationIndexes);
  TRACE_POP
}

void residualFunc107(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,107};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[16]] /* der(actuatorRod.connSD.v_rel) STATE_DER */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_99(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_100(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_101(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_102(data, threadData);
  res[0] = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[31]] /* der(der(actuatorRod.rodDamper.flange_b.s)) DUMMY_DER */) + (-(data->localData[0]->realVars[data->simulationInfo->realVarsIndex[32]] /* der(der(actuatorRod.rodMass.flange_b.s)) DUMMY_DER */)) - (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[46]] /* der(actuatorRod.rodDamper.v_rel) DUMMY_DER */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData107(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    16 /* der(actuatorRod.connSD.v_rel) */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}



/*
equation index: 86
type: SIMPLE_ASSIGN
switchRail.railDamper.f = switchRail.railDamper.d * switchRail.railDamper.v_rel
*/
void PointSwitch_Test_eqFunction_86(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,86};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */) = ((data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */));
  TRACE_POP
}
/*
equation index: 87
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.flange_b.s = $DER.switchRail.posSensor.s + switchRail.railDamper.v_rel
*/
void PointSwitch_Test_eqFunction_87(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,87};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[82]] /* der(switchRail.railDamper.flange_b.s) DUMMY_DER */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[80]] /* der(switchRail.posSensor.s) DUMMY_DER */) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */);
  TRACE_POP
}
/*
equation index: 88
type: SIMPLE_ASSIGN
switchRail.stop.v_rel = $DER.switchRail.railDamper.flange_b.s
*/
void PointSwitch_Test_eqFunction_88(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,88};
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */) = (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[82]] /* der(switchRail.railDamper.flange_b.s) DUMMY_DER */);
  TRACE_POP
}

void residualFunc92(RESIDUAL_USERDATA* userData, const double* xloc, double* res, const int* iflag)
{
  TRACE_PUSH
  DATA *data = userData->data;
  threadData_t *threadData = userData->threadData;
  const int equationIndexes[2] = {1,92};
  ANALYTIC_JACOBIAN* jacobian = NULL;
  (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[188]] /* switchRail.railDamper.v_rel DUMMY_STATE */) = xloc[0];
  /* local constraints */
  PointSwitch_Test_eqFunction_86(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_87(data, threadData);

  /* local constraints */
  PointSwitch_Test_eqFunction_88(data, threadData);
  res[0] = ((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[123] /* switchRail.stop.c PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[192]] /* switchRail.stop.s_rel DUMMY_STATE */) - (data->simulationInfo->realParameter[126] /* switchRail.stop.s_max PARAM */)) + ((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * ((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[193]] /* switchRail.stop.v_rel DUMMY_STATE */)) + 30.0:0.0) + (data->localData[0]->realVars[data->simulationInfo->realVarsIndex[185]] /* switchRail.railDamper.f DUMMY_STATE */);
  TRACE_POP
}
OMC_DISABLE_OPT
void initializeStaticLSData92(DATA* data, threadData_t* threadData, LINEAR_SYSTEM_DATA* linearSystemData, modelica_boolean initSparsePattern)
{
  const int indices[1] = {
    188 /* switchRail.railDamper.v_rel */
  };
  for (int i = 0; i < 1; ++i) {
    linearSystemData->nominal[i] = data->modelData->realVarsData[indices[i]].attribute.nominal;
    linearSystemData->min[i]     = data->modelData->realVarsData[indices[i]].attribute.min;
    linearSystemData->max[i]     = data->modelData->realVarsData[indices[i]].attribute.max;
  }
}

/* Prototypes for the strict sets (Dynamic Tearing) */

/* Global constraints for the casual sets */
/* function initialize linear systems */
void PointSwitch_Test_initialLinearSystem(int nLinearSystems, LINEAR_SYSTEM_DATA* linearSystemData)
{
  /* linear systems */
  assertStreamPrint(NULL, nLinearSystems > 15, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[15].equationIndex = 450;
  linearSystemData[15].size = 1;
  linearSystemData[15].nnz = 0;
  linearSystemData[15].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[15].residualFunc = residualFunc450;
  linearSystemData[15].strictTearingFunctionCall = NULL;
  linearSystemData[15].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac17_column;
  linearSystemData[15].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac17;
  linearSystemData[15].jacobianIndex = 15 /*jacInx*/;
  linearSystemData[15].setA = NULL;  //setLinearMatrixA450;
  linearSystemData[15].setb = NULL;  //setLinearVectorb450;
  linearSystemData[15].initializeStaticLSData = initializeStaticLSData450;
  
  assertStreamPrint(NULL, nLinearSystems > 14, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[14].equationIndex = 423;
  linearSystemData[14].size = 1;
  linearSystemData[14].nnz = 0;
  linearSystemData[14].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[14].residualFunc = residualFunc423;
  linearSystemData[14].strictTearingFunctionCall = NULL;
  linearSystemData[14].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac15_column;
  linearSystemData[14].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac15;
  linearSystemData[14].jacobianIndex = 14 /*jacInx*/;
  linearSystemData[14].setA = NULL;  //setLinearMatrixA423;
  linearSystemData[14].setb = NULL;  //setLinearVectorb423;
  linearSystemData[14].initializeStaticLSData = initializeStaticLSData423;
  
  assertStreamPrint(NULL, nLinearSystems > 13, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[13].equationIndex = 406;
  linearSystemData[13].size = 1;
  linearSystemData[13].nnz = 0;
  linearSystemData[13].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[13].residualFunc = residualFunc406;
  linearSystemData[13].strictTearingFunctionCall = NULL;
  linearSystemData[13].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac14_column;
  linearSystemData[13].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac14;
  linearSystemData[13].jacobianIndex = 13 /*jacInx*/;
  linearSystemData[13].setA = NULL;  //setLinearMatrixA406;
  linearSystemData[13].setb = NULL;  //setLinearVectorb406;
  linearSystemData[13].initializeStaticLSData = initializeStaticLSData406;
  
  assertStreamPrint(NULL, nLinearSystems > 12, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[12].equationIndex = 386;
  linearSystemData[12].size = 1;
  linearSystemData[12].nnz = 0;
  linearSystemData[12].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[12].residualFunc = residualFunc386;
  linearSystemData[12].strictTearingFunctionCall = NULL;
  linearSystemData[12].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac13_column;
  linearSystemData[12].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac13;
  linearSystemData[12].jacobianIndex = 12 /*jacInx*/;
  linearSystemData[12].setA = NULL;  //setLinearMatrixA386;
  linearSystemData[12].setb = NULL;  //setLinearVectorb386;
  linearSystemData[12].initializeStaticLSData = initializeStaticLSData386;
  
  assertStreamPrint(NULL, nLinearSystems > 11, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[11].equationIndex = 370;
  linearSystemData[11].size = 1;
  linearSystemData[11].nnz = 0;
  linearSystemData[11].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[11].residualFunc = residualFunc370;
  linearSystemData[11].strictTearingFunctionCall = NULL;
  linearSystemData[11].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac12_column;
  linearSystemData[11].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac12;
  linearSystemData[11].jacobianIndex = 11 /*jacInx*/;
  linearSystemData[11].setA = NULL;  //setLinearMatrixA370;
  linearSystemData[11].setb = NULL;  //setLinearVectorb370;
  linearSystemData[11].initializeStaticLSData = initializeStaticLSData370;
  
  assertStreamPrint(NULL, nLinearSystems > 10, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[10].equationIndex = 348;
  linearSystemData[10].size = 1;
  linearSystemData[10].nnz = 0;
  linearSystemData[10].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[10].residualFunc = residualFunc348;
  linearSystemData[10].strictTearingFunctionCall = NULL;
  linearSystemData[10].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac11_column;
  linearSystemData[10].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac11;
  linearSystemData[10].jacobianIndex = 10 /*jacInx*/;
  linearSystemData[10].setA = NULL;  //setLinearMatrixA348;
  linearSystemData[10].setb = NULL;  //setLinearVectorb348;
  linearSystemData[10].initializeStaticLSData = initializeStaticLSData348;
  
  assertStreamPrint(NULL, nLinearSystems > 9, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[9].equationIndex = 334;
  linearSystemData[9].size = 1;
  linearSystemData[9].nnz = 0;
  linearSystemData[9].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[9].residualFunc = residualFunc334;
  linearSystemData[9].strictTearingFunctionCall = NULL;
  linearSystemData[9].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac10_column;
  linearSystemData[9].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac10;
  linearSystemData[9].jacobianIndex = 9 /*jacInx*/;
  linearSystemData[9].setA = NULL;  //setLinearMatrixA334;
  linearSystemData[9].setb = NULL;  //setLinearVectorb334;
  linearSystemData[9].initializeStaticLSData = initializeStaticLSData334;
  
  assertStreamPrint(NULL, nLinearSystems > 8, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[8].equationIndex = 319;
  linearSystemData[8].size = 1;
  linearSystemData[8].nnz = 0;
  linearSystemData[8].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[8].residualFunc = residualFunc319;
  linearSystemData[8].strictTearingFunctionCall = NULL;
  linearSystemData[8].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac9_column;
  linearSystemData[8].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac9;
  linearSystemData[8].jacobianIndex = 8 /*jacInx*/;
  linearSystemData[8].setA = NULL;  //setLinearMatrixA319;
  linearSystemData[8].setb = NULL;  //setLinearVectorb319;
  linearSystemData[8].initializeStaticLSData = initializeStaticLSData319;
  
  assertStreamPrint(NULL, nLinearSystems > 7, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[7].equationIndex = 226;
  linearSystemData[7].size = 1;
  linearSystemData[7].nnz = 0;
  linearSystemData[7].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[7].residualFunc = residualFunc226;
  linearSystemData[7].strictTearingFunctionCall = NULL;
  linearSystemData[7].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac8_column;
  linearSystemData[7].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac8;
  linearSystemData[7].jacobianIndex = 7 /*jacInx*/;
  linearSystemData[7].setA = NULL;  //setLinearMatrixA226;
  linearSystemData[7].setb = NULL;  //setLinearVectorb226;
  linearSystemData[7].initializeStaticLSData = initializeStaticLSData226;
  
  assertStreamPrint(NULL, nLinearSystems > 6, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[6].equationIndex = 187;
  linearSystemData[6].size = 1;
  linearSystemData[6].nnz = 0;
  linearSystemData[6].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[6].residualFunc = residualFunc187;
  linearSystemData[6].strictTearingFunctionCall = NULL;
  linearSystemData[6].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac6_column;
  linearSystemData[6].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac6;
  linearSystemData[6].jacobianIndex = 6 /*jacInx*/;
  linearSystemData[6].setA = NULL;  //setLinearMatrixA187;
  linearSystemData[6].setb = NULL;  //setLinearVectorb187;
  linearSystemData[6].initializeStaticLSData = initializeStaticLSData187;
  
  assertStreamPrint(NULL, nLinearSystems > 5, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[5].equationIndex = 177;
  linearSystemData[5].size = 1;
  linearSystemData[5].nnz = 0;
  linearSystemData[5].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[5].residualFunc = residualFunc177;
  linearSystemData[5].strictTearingFunctionCall = NULL;
  linearSystemData[5].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac5_column;
  linearSystemData[5].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac5;
  linearSystemData[5].jacobianIndex = 5 /*jacInx*/;
  linearSystemData[5].setA = NULL;  //setLinearMatrixA177;
  linearSystemData[5].setb = NULL;  //setLinearVectorb177;
  linearSystemData[5].initializeStaticLSData = initializeStaticLSData177;
  
  assertStreamPrint(NULL, nLinearSystems > 4, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[4].equationIndex = 150;
  linearSystemData[4].size = 1;
  linearSystemData[4].nnz = 0;
  linearSystemData[4].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[4].residualFunc = residualFunc150;
  linearSystemData[4].strictTearingFunctionCall = NULL;
  linearSystemData[4].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac4_column;
  linearSystemData[4].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac4;
  linearSystemData[4].jacobianIndex = 4 /*jacInx*/;
  linearSystemData[4].setA = NULL;  //setLinearMatrixA150;
  linearSystemData[4].setb = NULL;  //setLinearVectorb150;
  linearSystemData[4].initializeStaticLSData = initializeStaticLSData150;
  
  assertStreamPrint(NULL, nLinearSystems > 3, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[3].equationIndex = 132;
  linearSystemData[3].size = 1;
  linearSystemData[3].nnz = 0;
  linearSystemData[3].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[3].residualFunc = residualFunc132;
  linearSystemData[3].strictTearingFunctionCall = NULL;
  linearSystemData[3].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac3_column;
  linearSystemData[3].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac3;
  linearSystemData[3].jacobianIndex = 3 /*jacInx*/;
  linearSystemData[3].setA = NULL;  //setLinearMatrixA132;
  linearSystemData[3].setb = NULL;  //setLinearVectorb132;
  linearSystemData[3].initializeStaticLSData = initializeStaticLSData132;
  
  assertStreamPrint(NULL, nLinearSystems > 2, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[2].equationIndex = 116;
  linearSystemData[2].size = 1;
  linearSystemData[2].nnz = 0;
  linearSystemData[2].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[2].residualFunc = residualFunc116;
  linearSystemData[2].strictTearingFunctionCall = NULL;
  linearSystemData[2].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac2_column;
  linearSystemData[2].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac2;
  linearSystemData[2].jacobianIndex = 2 /*jacInx*/;
  linearSystemData[2].setA = NULL;  //setLinearMatrixA116;
  linearSystemData[2].setb = NULL;  //setLinearVectorb116;
  linearSystemData[2].initializeStaticLSData = initializeStaticLSData116;
  
  assertStreamPrint(NULL, nLinearSystems > 1, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[1].equationIndex = 107;
  linearSystemData[1].size = 1;
  linearSystemData[1].nnz = 0;
  linearSystemData[1].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[1].residualFunc = residualFunc107;
  linearSystemData[1].strictTearingFunctionCall = NULL;
  linearSystemData[1].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac1_column;
  linearSystemData[1].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac1;
  linearSystemData[1].jacobianIndex = 1 /*jacInx*/;
  linearSystemData[1].setA = NULL;  //setLinearMatrixA107;
  linearSystemData[1].setb = NULL;  //setLinearVectorb107;
  linearSystemData[1].initializeStaticLSData = initializeStaticLSData107;
  
  assertStreamPrint(NULL, nLinearSystems > 0, "Internal Error: indexlinearSystem mismatch!");
  linearSystemData[0].equationIndex = 92;
  linearSystemData[0].size = 1;
  linearSystemData[0].nnz = 0;
  linearSystemData[0].method = 1;   /* Symbolic Jacobian available */
  linearSystemData[0].residualFunc = residualFunc92;
  linearSystemData[0].strictTearingFunctionCall = NULL;
  linearSystemData[0].analyticalJacobianColumn = PointSwitch_Test_functionJacLSJac0_column;
  linearSystemData[0].initialAnalyticalJacobian = PointSwitch_Test_initialAnalyticJacobianLSJac0;
  linearSystemData[0].jacobianIndex = 0 /*jacInx*/;
  linearSystemData[0].setA = NULL;  //setLinearMatrixA92;
  linearSystemData[0].setb = NULL;  //setLinearVectorb92;
  linearSystemData[0].initializeStaticLSData = initializeStaticLSData92;
}

#if defined(__cplusplus)
}
#endif

