/* Jacobians 22 */
#include "PointSwitch.Test_model.h"
#include "PointSwitch.Test_12jac.h"
#include "simulation/jacobian_util.h"
#include "util/omc_file.h"
/* constant equations */
/* dynamic equations */

/*
equation index: 90
type: SIMPLE_ASSIGN
switchRail.railDamper.f.$pDERLSJac0.dummyVarLSJac0 = switchRail.railDamper.d * switchRail.railDamper.v_rel.SeedLSJac0
*/
void PointSwitch_Test_eqFunction_90(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,90};
  jacobian->tmpVars[0] /* switchRail.railDamper.f.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */)) * (jacobian->seedVars[0] /* switchRail.railDamper.v_rel.SeedLSJac0 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 91
type: SIMPLE_ASSIGN
$res_LSJac0_1.$pDERLSJac0.dummyVarLSJac0 = (if switchRail.lockSignal then switchRail.stop.d * switchRail.railDamper.v_rel.SeedLSJac0 else 0.0) + switchRail.railDamper.f.$pDERLSJac0.dummyVarLSJac0
*/
void PointSwitch_Test_eqFunction_91(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,91};
  jacobian->resultVars[0] /* $res_LSJac0_1.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_VAR */ = ((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * (jacobian->seedVars[0] /* switchRail.railDamper.v_rel.SeedLSJac0 SEED_VAR */):0.0) + jacobian->tmpVars[0] /* switchRail.railDamper.f.$pDERLSJac0.dummyVarLSJac0 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac0_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac0;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac0_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac0;
  PointSwitch_Test_eqFunction_90(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_91(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 104
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.f.$pDERLSJac1.dummyVarLSJac1 = actuatorRod.connSD.d * $DER.actuatorRod.connSD.v_rel.SeedLSJac1
*/
void PointSwitch_Test_eqFunction_104(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,104};
  jacobian->tmpVars[2] /* der(actuatorRod.rodDamper.f.$pDERLSJac1.dummyVarLSJac1) JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */)) * (jacobian->seedVars[0] /* der(actuatorRod.connSD.v_rel.SeedLSJac1) SEED_VAR */);
  TRACE_POP
}

/*
equation index: 105
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.v_rel.$pDERLSJac1.dummyVarLSJac1 = $DER.actuatorRod.rodDamper.f.$pDERLSJac1.dummyVarLSJac1 / actuatorRod.rodDamper.d
*/
void PointSwitch_Test_eqFunction_105(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,105};
  jacobian->tmpVars[3] /* der(actuatorRod.rodDamper.v_rel.$pDERLSJac1.dummyVarLSJac1) JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[2] /* der(actuatorRod.rodDamper.f.$pDERLSJac1.dummyVarLSJac1) JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */),"actuatorRod.rodDamper.d");
  TRACE_POP
}

/*
equation index: 106
type: SIMPLE_ASSIGN
$res_LSJac1_1.$pDERLSJac1.dummyVarLSJac1 = (-$DER.actuatorRod.connSD.v_rel.SeedLSJac1) - $DER.actuatorRod.rodDamper.v_rel.$pDERLSJac1.dummyVarLSJac1
*/
void PointSwitch_Test_eqFunction_106(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,106};
  jacobian->resultVars[0] /* $res_LSJac1_1.$pDERLSJac1.dummyVarLSJac1 JACOBIAN_VAR */ = (-jacobian->seedVars[0] /* der(actuatorRod.connSD.v_rel.SeedLSJac1) SEED_VAR */) - jacobian->tmpVars[3] /* der(actuatorRod.rodDamper.v_rel.$pDERLSJac1.dummyVarLSJac1) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac1_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac1;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac1_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac1;
  PointSwitch_Test_eqFunction_104(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_105(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_106(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 113
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.f.$pDERLSJac2.dummyVarLSJac2 = -(if switchRail.lockSignal then switchRail.stop.d * $DER.switchRail.stop.v_rel.SeedLSJac2 else 0.0)
*/
void PointSwitch_Test_eqFunction_113(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,113};
  jacobian->tmpVars[0] /* der(switchRail.railDamper.f.$pDERLSJac2.dummyVarLSJac2) JACOBIAN_TMP_VAR */ = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * (jacobian->seedVars[0] /* der(switchRail.stop.v_rel.SeedLSJac2) SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 114
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.v_rel.$pDERLSJac2.dummyVarLSJac2 = $DER.switchRail.railDamper.f.$pDERLSJac2.dummyVarLSJac2 / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_114(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,114};
  jacobian->tmpVars[1] /* der(switchRail.railDamper.v_rel.$pDERLSJac2.dummyVarLSJac2) JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* der(switchRail.railDamper.f.$pDERLSJac2.dummyVarLSJac2) JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d");
  TRACE_POP
}

/*
equation index: 115
type: SIMPLE_ASSIGN
$res_LSJac2_1.$pDERLSJac2.dummyVarLSJac2 = $DER.switchRail.railDamper.v_rel.$pDERLSJac2.dummyVarLSJac2 - $DER.switchRail.stop.v_rel.SeedLSJac2
*/
void PointSwitch_Test_eqFunction_115(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,115};
  jacobian->resultVars[0] /* $res_LSJac2_1.$pDERLSJac2.dummyVarLSJac2 JACOBIAN_VAR */ = jacobian->tmpVars[1] /* der(switchRail.railDamper.v_rel.$pDERLSJac2.dummyVarLSJac2) JACOBIAN_TMP_VAR */ - jacobian->seedVars[0] /* der(switchRail.stop.v_rel.SeedLSJac2) SEED_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac2_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac2;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac2_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac2;
  PointSwitch_Test_eqFunction_113(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_114(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_115(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 130
type: SIMPLE_ASSIGN
gear.mesh2.tau.$pDERLSJac3.dummyVarLSJac3 = gear.mesh2.d * gear.mesh2.w_rel.SeedLSJac3
*/
void PointSwitch_Test_eqFunction_130(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,130};
  jacobian->tmpVars[1] /* gear.mesh2.tau.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh2.w_rel.SeedLSJac3 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 131
type: SIMPLE_ASSIGN
$res_LSJac3_1.$pDERLSJac3.dummyVarLSJac3 = (if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.d * gear.mesh2.w_rel.SeedLSJac3 else 0.0) + gear.mesh2.tau.$pDERLSJac3.dummyVarLSJac3
*/
void PointSwitch_Test_eqFunction_131(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,131};
  modelica_boolean tmp0;
  tmp0 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  jacobian->resultVars[0] /* $res_LSJac3_1.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_VAR */ = (tmp0?((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh2.w_rel.SeedLSJac3 SEED_VAR */):0.0) + jacobian->tmpVars[1] /* gear.mesh2.tau.$pDERLSJac3.dummyVarLSJac3 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac3_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac3;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac3_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac3;
  PointSwitch_Test_eqFunction_130(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_131(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 144
type: SIMPLE_ASSIGN
ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4 = ballScrew.mass_nut.a.SeedLSJac4 / ballScrew.ballScrewConv.k
*/
void PointSwitch_Test_eqFunction_144(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,144};
  jacobian->tmpVars[3] /* ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ = DIVISION(jacobian->seedVars[0] /* ballScrew.mass_nut.a.SeedLSJac4 SEED_VAR */,(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */),"ballScrew.ballScrewConv.k");
  TRACE_POP
}

/*
equation index: 145
type: SIMPLE_ASSIGN
ballScrew.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 = (-gear.inertia_out.J) * ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4
*/
void PointSwitch_Test_eqFunction_145(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,145};
  jacobian->tmpVars[5] /* ballScrew.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */))) * (jacobian->tmpVars[3] /* ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */);
  TRACE_POP
}

/*
equation index: 146
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeT.f.$pDERLSJac4.dummyVarLSJac4 = (-ballScrew.mass_nut.m) * ballScrew.mass_nut.a.SeedLSJac4
*/
void PointSwitch_Test_eqFunction_146(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,146};
  jacobian->tmpVars[0] /* ballScrew.ballScrewConv.flangeT.f.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */))) * (jacobian->seedVars[0] /* ballScrew.mass_nut.a.SeedLSJac4 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 147
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac4.dummyVarLSJac4 = (-ballScrew.ballScrewConv.k) * ballScrew.ballScrewConv.flangeT.f.$pDERLSJac4.dummyVarLSJac4 / ballScrew.ballScrewConv.eff
*/
void PointSwitch_Test_eqFunction_147(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,147};
  jacobian->tmpVars[1] /* ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * (DIVISION(jacobian->tmpVars[0] /* ballScrew.ballScrewConv.flangeT.f.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[22] /* ballScrew.ballScrewConv.eff PARAM */),"ballScrew.ballScrewConv.eff"));
  TRACE_POP
}

/*
equation index: 148
type: SIMPLE_ASSIGN
ballScrew.inertia.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 = ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac4.dummyVarLSJac4 + ballScrew.inertia.J * ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4
*/
void PointSwitch_Test_eqFunction_148(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,148};
  jacobian->tmpVars[4] /* ballScrew.inertia.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[1] /* ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ + ((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */)) * (jacobian->tmpVars[3] /* ballScrew.inertia.a.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */);
  TRACE_POP
}

/*
equation index: 149
type: SIMPLE_ASSIGN
$res_LSJac4_1.$pDERLSJac4.dummyVarLSJac4 = ballScrew.inertia.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 - ballScrew.flange_a.tau.$pDERLSJac4.dummyVarLSJac4
*/
void PointSwitch_Test_eqFunction_149(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,149};
  jacobian->resultVars[0] /* $res_LSJac4_1.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_VAR */ = jacobian->tmpVars[4] /* ballScrew.inertia.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */ - jacobian->tmpVars[5] /* ballScrew.flange_a.tau.$pDERLSJac4.dummyVarLSJac4 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac4_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac4;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac4_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac4;
  PointSwitch_Test_eqFunction_144(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_145(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_146(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_147(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_148(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_149(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 174
type: SIMPLE_ASSIGN
gear.mesh1.tau.$pDERLSJac5.dummyVarLSJac5 = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.d * gear.mesh1.w_rel.SeedLSJac5 else 0.0)
*/
void PointSwitch_Test_eqFunction_174(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,174};
  modelica_boolean tmp1;
  tmp1 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  jacobian->tmpVars[3] /* gear.mesh1.tau.$pDERLSJac5.dummyVarLSJac5 JACOBIAN_TMP_VAR */ = (-((tmp1?((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh1.w_rel.SeedLSJac5 SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 175
type: SIMPLE_ASSIGN
gear.mesh1.tau_d.$pDERLSJac5.dummyVarLSJac5 = gear.mesh1.d * gear.mesh1.w_rel.SeedLSJac5
*/
void PointSwitch_Test_eqFunction_175(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,175};
  jacobian->tmpVars[0] /* gear.mesh1.tau_d.$pDERLSJac5.dummyVarLSJac5 JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh1.w_rel.SeedLSJac5 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 176
type: SIMPLE_ASSIGN
$res_LSJac5_1.$pDERLSJac5.dummyVarLSJac5 = gear.mesh1.tau_d.$pDERLSJac5.dummyVarLSJac5 - gear.mesh1.tau.$pDERLSJac5.dummyVarLSJac5
*/
void PointSwitch_Test_eqFunction_176(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,176};
  jacobian->resultVars[0] /* $res_LSJac5_1.$pDERLSJac5.dummyVarLSJac5 JACOBIAN_VAR */ = jacobian->tmpVars[0] /* gear.mesh1.tau_d.$pDERLSJac5.dummyVarLSJac5 JACOBIAN_TMP_VAR */ - jacobian->tmpVars[3] /* gear.mesh1.tau.$pDERLSJac5.dummyVarLSJac5 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac5_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac5;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac5_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac5;
  PointSwitch_Test_eqFunction_174(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_175(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_176(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 185
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau.$pDERLSJac6.dummyVarLSJac6 = gear.mesh2.d * gear.mesh2.a_rel.SeedLSJac6
*/
void PointSwitch_Test_eqFunction_185(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,185};
  jacobian->tmpVars[1] /* der(gear.mesh2.tau.$pDERLSJac6.dummyVarLSJac6) JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh2.a_rel.SeedLSJac6 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 186
type: SIMPLE_ASSIGN
$res_LSJac6_1.$pDERLSJac6.dummyVarLSJac6 = (if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.d * gear.mesh2.a_rel.SeedLSJac6 else 0.0) + $DER.gear.mesh2.tau.$pDERLSJac6.dummyVarLSJac6
*/
void PointSwitch_Test_eqFunction_186(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,186};
  modelica_boolean tmp2;
  tmp2 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  jacobian->resultVars[0] /* $res_LSJac6_1.$pDERLSJac6.dummyVarLSJac6 JACOBIAN_VAR */ = (tmp2?((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh2.a_rel.SeedLSJac6 SEED_VAR */):0.0) + jacobian->tmpVars[1] /* der(gear.mesh2.tau.$pDERLSJac6.dummyVarLSJac6) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac6_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac6;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac6_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac6;
  PointSwitch_Test_eqFunction_185(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_186(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 224
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau.$pDERLSJac8.dummyVarLSJac8 = gear.mesh1.d * gear.mesh1.a_rel.SeedLSJac8
*/
void PointSwitch_Test_eqFunction_224(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,224};
  jacobian->tmpVars[1] /* der(gear.mesh1.tau.$pDERLSJac8.dummyVarLSJac8) JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh1.a_rel.SeedLSJac8 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 225
type: SIMPLE_ASSIGN
$res_LSJac8_1.$pDERLSJac8.dummyVarLSJac8 = (if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.d * gear.mesh1.a_rel.SeedLSJac8 else 0.0) + $DER.gear.mesh1.tau.$pDERLSJac8.dummyVarLSJac8
*/
void PointSwitch_Test_eqFunction_225(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,225};
  modelica_boolean tmp3;
  tmp3 = Greater(fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)),(0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  jacobian->resultVars[0] /* $res_LSJac8_1.$pDERLSJac8.dummyVarLSJac8 JACOBIAN_VAR */ = (tmp3?((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * (jacobian->seedVars[0] /* gear.mesh1.a_rel.SeedLSJac8 SEED_VAR */):0.0) + jacobian->tmpVars[1] /* der(gear.mesh1.tau.$pDERLSJac8.dummyVarLSJac8) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac8_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac8;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac8_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac8;
  PointSwitch_Test_eqFunction_224(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_225(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 316
type: SIMPLE_ASSIGN
switchRail.railDamper.f.$pDERLSJac9.dummyVarLSJac9 = -(if switchRail.lockSignal then switchRail.stop.d * switchRail.stop.v_rel.SeedLSJac9 else 0.0)
*/
void PointSwitch_Test_eqFunction_316(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,316};
  jacobian->tmpVars[0] /* switchRail.railDamper.f.$pDERLSJac9.dummyVarLSJac9 JACOBIAN_TMP_VAR */ = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * (jacobian->seedVars[0] /* switchRail.stop.v_rel.SeedLSJac9 SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 317
type: SIMPLE_ASSIGN
switchRail.railDamper.v_rel.$pDERLSJac9.dummyVarLSJac9 = switchRail.railDamper.f.$pDERLSJac9.dummyVarLSJac9 / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_317(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,317};
  jacobian->tmpVars[1] /* switchRail.railDamper.v_rel.$pDERLSJac9.dummyVarLSJac9 JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* switchRail.railDamper.f.$pDERLSJac9.dummyVarLSJac9 JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d");
  TRACE_POP
}

/*
equation index: 318
type: SIMPLE_ASSIGN
$res_LSJac9_1.$pDERLSJac9.dummyVarLSJac9 = switchRail.stop.v_rel.SeedLSJac9 - switchRail.railDamper.v_rel.$pDERLSJac9.dummyVarLSJac9
*/
void PointSwitch_Test_eqFunction_318(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,318};
  jacobian->resultVars[0] /* $res_LSJac9_1.$pDERLSJac9.dummyVarLSJac9 JACOBIAN_VAR */ = jacobian->seedVars[0] /* switchRail.stop.v_rel.SeedLSJac9 SEED_VAR */ - jacobian->tmpVars[1] /* switchRail.railDamper.v_rel.$pDERLSJac9.dummyVarLSJac9 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac9_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac9;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac9_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac9;
  PointSwitch_Test_eqFunction_316(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_317(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_318(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 331
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.f.$pDERLSJac10.dummyVarLSJac10 = -(if switchRail.lockSignal then switchRail.stop.d * $DER.$DER.switchRail.railDamper.flange_b.s.SeedLSJac10 else 0.0)
*/
void PointSwitch_Test_eqFunction_331(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,331};
  jacobian->tmpVars[0] /* der(switchRail.railDamper.f.$pDERLSJac10.dummyVarLSJac10) JACOBIAN_TMP_VAR */ = (-(((data->localData[0]->booleanVars[data->simulationInfo->booleanVarsIndex[6]] /* switchRail.lockSignal DISCRETE */)?((data->simulationInfo->realParameter[124] /* switchRail.stop.d PARAM */)) * (jacobian->seedVars[0] /* der(der(switchRail.railDamper.flange_b.s.SeedLSJac10)) SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 332
type: SIMPLE_ASSIGN
$DER.switchRail.railDamper.v_rel.$pDERLSJac10.dummyVarLSJac10 = $DER.switchRail.railDamper.f.$pDERLSJac10.dummyVarLSJac10 / switchRail.railDamper.d
*/
void PointSwitch_Test_eqFunction_332(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,332};
  jacobian->tmpVars[1] /* der(switchRail.railDamper.v_rel.$pDERLSJac10.dummyVarLSJac10) JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* der(switchRail.railDamper.f.$pDERLSJac10.dummyVarLSJac10) JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),"switchRail.railDamper.d");
  TRACE_POP
}

/*
equation index: 333
type: SIMPLE_ASSIGN
$res_LSJac10_1.$pDERLSJac10.dummyVarLSJac10 = $DER.$DER.switchRail.railDamper.flange_b.s.SeedLSJac10 - $DER.switchRail.railDamper.v_rel.$pDERLSJac10.dummyVarLSJac10
*/
void PointSwitch_Test_eqFunction_333(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,333};
  jacobian->resultVars[0] /* $res_LSJac10_1.$pDERLSJac10.dummyVarLSJac10 JACOBIAN_VAR */ = jacobian->seedVars[0] /* der(der(switchRail.railDamper.flange_b.s.SeedLSJac10)) SEED_VAR */ - jacobian->tmpVars[1] /* der(switchRail.railDamper.v_rel.$pDERLSJac10.dummyVarLSJac10) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac10_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac10;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac10_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac10;
  PointSwitch_Test_eqFunction_331(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_332(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_333(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 345
type: SIMPLE_ASSIGN
gear.mesh2.tau.$pDERLSJac11.dummyVarLSJac11 = -(if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.d * gear.backlash2.omega_rel.SeedLSJac11 else 0.0)
*/
void PointSwitch_Test_eqFunction_345(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,345};
  modelica_boolean tmp4;
  modelica_real tmp5;
  modelica_real tmp6;
  tmp5 = 1.0;
  tmp6 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  relationhysteresis(data, &tmp4, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp5, tmp6, 1, Greater, GreaterZC);
  jacobian->tmpVars[0] /* gear.mesh2.tau.$pDERLSJac11.dummyVarLSJac11 JACOBIAN_TMP_VAR */ = (-((tmp4?((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * (jacobian->seedVars[0] /* gear.backlash2.omega_rel.SeedLSJac11 SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 346
type: SIMPLE_ASSIGN
gear.mesh2.w_rel.$pDERLSJac11.dummyVarLSJac11 = gear.mesh2.tau.$pDERLSJac11.dummyVarLSJac11 / gear.mesh2.d
*/
void PointSwitch_Test_eqFunction_346(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,346};
  jacobian->tmpVars[2] /* gear.mesh2.w_rel.$pDERLSJac11.dummyVarLSJac11 JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* gear.mesh2.tau.$pDERLSJac11.dummyVarLSJac11 JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */),"gear.mesh2.d");
  TRACE_POP
}

/*
equation index: 347
type: SIMPLE_ASSIGN
$res_LSJac11_1.$pDERLSJac11.dummyVarLSJac11 = gear.mesh2.w_rel.$pDERLSJac11.dummyVarLSJac11 - gear.backlash2.omega_rel.SeedLSJac11
*/
void PointSwitch_Test_eqFunction_347(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,347};
  jacobian->resultVars[0] /* $res_LSJac11_1.$pDERLSJac11.dummyVarLSJac11 JACOBIAN_VAR */ = jacobian->tmpVars[2] /* gear.mesh2.w_rel.$pDERLSJac11.dummyVarLSJac11 JACOBIAN_TMP_VAR */ - jacobian->seedVars[0] /* gear.backlash2.omega_rel.SeedLSJac11 SEED_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac11_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac11;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac11_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac11;
  PointSwitch_Test_eqFunction_345(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_346(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_347(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 367
type: SIMPLE_ASSIGN
$DER.actuatorRod.connSD.f_d.$pDERLSJac12.dummyVarLSJac12 = (-actuatorRod.connSD.d) * $DER.$DER.actuatorRod.rodDamper.flange_b.s.SeedLSJac12
*/
void PointSwitch_Test_eqFunction_367(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,367};
  jacobian->tmpVars[3] /* der(actuatorRod.connSD.f_d.$pDERLSJac12.dummyVarLSJac12) JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */))) * (jacobian->seedVars[0] /* der(der(actuatorRod.rodDamper.flange_b.s.SeedLSJac12)) SEED_VAR */);
  TRACE_POP
}

/*
equation index: 368
type: SIMPLE_ASSIGN
$DER.actuatorRod.rodDamper.f.$pDERLSJac12.dummyVarLSJac12 = actuatorRod.rodDamper.d * $DER.$DER.actuatorRod.rodDamper.flange_b.s.SeedLSJac12
*/
void PointSwitch_Test_eqFunction_368(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,368};
  jacobian->tmpVars[1] /* der(actuatorRod.rodDamper.f.$pDERLSJac12.dummyVarLSJac12) JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */)) * (jacobian->seedVars[0] /* der(der(actuatorRod.rodDamper.flange_b.s.SeedLSJac12)) SEED_VAR */);
  TRACE_POP
}

/*
equation index: 369
type: SIMPLE_ASSIGN
$res_LSJac12_1.$pDERLSJac12.dummyVarLSJac12 = $DER.actuatorRod.connSD.f_d.$pDERLSJac12.dummyVarLSJac12 - $DER.actuatorRod.rodDamper.f.$pDERLSJac12.dummyVarLSJac12
*/
void PointSwitch_Test_eqFunction_369(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,369};
  jacobian->resultVars[0] /* $res_LSJac12_1.$pDERLSJac12.dummyVarLSJac12 JACOBIAN_VAR */ = jacobian->tmpVars[3] /* der(actuatorRod.connSD.f_d.$pDERLSJac12.dummyVarLSJac12) JACOBIAN_TMP_VAR */ - jacobian->tmpVars[1] /* der(actuatorRod.rodDamper.f.$pDERLSJac12.dummyVarLSJac12) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac12_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac12;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac12_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac12;
  PointSwitch_Test_eqFunction_367(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_368(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_369(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 380
type: SIMPLE_ASSIGN
ballScrew.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 = gear.inertia_out.J * ballScrew.rotDamper.a_rel.SeedLSJac13
*/
void PointSwitch_Test_eqFunction_380(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,380};
  jacobian->tmpVars[0] /* ballScrew.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */)) * (jacobian->seedVars[0] /* ballScrew.rotDamper.a_rel.SeedLSJac13 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 381
type: SIMPLE_ASSIGN
ballScrew.mass_nut.a.$pDERLSJac13.dummyVarLSJac13 = (-ballScrew.ballScrewConv.k) * ballScrew.rotDamper.a_rel.SeedLSJac13
*/
void PointSwitch_Test_eqFunction_381(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,381};
  jacobian->tmpVars[1] /* ballScrew.mass_nut.a.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * (jacobian->seedVars[0] /* ballScrew.rotDamper.a_rel.SeedLSJac13 SEED_VAR */);
  TRACE_POP
}

/*
equation index: 382
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeT.f.$pDERLSJac13.dummyVarLSJac13 = (-ballScrew.mass_nut.m) * ballScrew.mass_nut.a.$pDERLSJac13.dummyVarLSJac13
*/
void PointSwitch_Test_eqFunction_382(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,382};
  jacobian->tmpVars[2] /* ballScrew.ballScrewConv.flangeT.f.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */))) * (jacobian->tmpVars[1] /* ballScrew.mass_nut.a.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */);
  TRACE_POP
}

/*
equation index: 383
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac13.dummyVarLSJac13 = (-ballScrew.ballScrewConv.k) * ballScrew.ballScrewConv.flangeT.f.$pDERLSJac13.dummyVarLSJac13 / ballScrew.ballScrewConv.eff
*/
void PointSwitch_Test_eqFunction_383(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 3;
  const int equationIndexes[2] = {1,383};
  jacobian->tmpVars[3] /* ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ = ((-(data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */))) * (DIVISION(jacobian->tmpVars[2] /* ballScrew.ballScrewConv.flangeT.f.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[22] /* ballScrew.ballScrewConv.eff PARAM */),"ballScrew.ballScrewConv.eff"));
  TRACE_POP
}

/*
equation index: 384
type: SIMPLE_ASSIGN
ballScrew.inertia.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 = ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac13.dummyVarLSJac13 - ballScrew.inertia.J * ballScrew.rotDamper.a_rel.SeedLSJac13
*/
void PointSwitch_Test_eqFunction_384(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 4;
  const int equationIndexes[2] = {1,384};
  jacobian->tmpVars[4] /* ballScrew.inertia.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ = jacobian->tmpVars[3] /* ballScrew.ballScrewConv.flangeR.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ - (((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */)) * (jacobian->seedVars[0] /* ballScrew.rotDamper.a_rel.SeedLSJac13 SEED_VAR */));
  TRACE_POP
}

/*
equation index: 385
type: SIMPLE_ASSIGN
$res_LSJac13_1.$pDERLSJac13.dummyVarLSJac13 = ballScrew.inertia.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 - ballScrew.flange_a.tau.$pDERLSJac13.dummyVarLSJac13
*/
void PointSwitch_Test_eqFunction_385(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 5;
  const int equationIndexes[2] = {1,385};
  jacobian->resultVars[0] /* $res_LSJac13_1.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_VAR */ = jacobian->tmpVars[4] /* ballScrew.inertia.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */ - jacobian->tmpVars[0] /* ballScrew.flange_a.tau.$pDERLSJac13.dummyVarLSJac13 JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac13_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac13;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac13_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac13;
  PointSwitch_Test_eqFunction_380(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_381(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_382(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_383(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_384(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_385(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 403
type: SIMPLE_ASSIGN
gear.mesh1.tau.$pDERLSJac14.dummyVarLSJac14 = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.d * gear.backlash1.omega_rel.SeedLSJac14 else 0.0)
*/
void PointSwitch_Test_eqFunction_403(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,403};
  modelica_boolean tmp7;
  modelica_real tmp8;
  modelica_real tmp9;
  tmp8 = 1.0;
  tmp9 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  relationhysteresis(data, &tmp7, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp8, tmp9, 0, Greater, GreaterZC);
  jacobian->tmpVars[0] /* gear.mesh1.tau.$pDERLSJac14.dummyVarLSJac14 JACOBIAN_TMP_VAR */ = (-((tmp7?((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * (jacobian->seedVars[0] /* gear.backlash1.omega_rel.SeedLSJac14 SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 404
type: SIMPLE_ASSIGN
gear.mesh1.w_rel.$pDERLSJac14.dummyVarLSJac14 = gear.mesh1.tau.$pDERLSJac14.dummyVarLSJac14 / gear.mesh1.d
*/
void PointSwitch_Test_eqFunction_404(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,404};
  jacobian->tmpVars[2] /* gear.mesh1.w_rel.$pDERLSJac14.dummyVarLSJac14 JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* gear.mesh1.tau.$pDERLSJac14.dummyVarLSJac14 JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */),"gear.mesh1.d");
  TRACE_POP
}

/*
equation index: 405
type: SIMPLE_ASSIGN
$res_LSJac14_1.$pDERLSJac14.dummyVarLSJac14 = gear.mesh1.w_rel.$pDERLSJac14.dummyVarLSJac14 - gear.backlash1.omega_rel.SeedLSJac14
*/
void PointSwitch_Test_eqFunction_405(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,405};
  jacobian->resultVars[0] /* $res_LSJac14_1.$pDERLSJac14.dummyVarLSJac14 JACOBIAN_VAR */ = jacobian->tmpVars[2] /* gear.mesh1.w_rel.$pDERLSJac14.dummyVarLSJac14 JACOBIAN_TMP_VAR */ - jacobian->seedVars[0] /* gear.backlash1.omega_rel.SeedLSJac14 SEED_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac14_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac14;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac14_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac14;
  PointSwitch_Test_eqFunction_403(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_404(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_405(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 420
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau_d.$pDERLSJac15.dummyVarLSJac15 = gear.mesh2.d * $DER.gear.backlash2.omega_rel.SeedLSJac15
*/
void PointSwitch_Test_eqFunction_420(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,420};
  jacobian->tmpVars[3] /* der(gear.mesh2.tau_d.$pDERLSJac15.dummyVarLSJac15) JACOBIAN_TMP_VAR */ = ((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */)) * (jacobian->seedVars[0] /* der(gear.backlash2.omega_rel.SeedLSJac15) SEED_VAR */);
  TRACE_POP
}

/*
equation index: 421
type: SIMPLE_ASSIGN
$DER.gear.mesh2.tau.$pDERLSJac15.dummyVarLSJac15 = -(if abs(gear.backlash2.phi_rel) > 0.5 * gear.backlash2.gap then gear.backlash2.d * $DER.gear.backlash2.omega_rel.SeedLSJac15 else 0.0)
*/
void PointSwitch_Test_eqFunction_421(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,421};
  modelica_boolean tmp10;
  modelica_real tmp11;
  modelica_real tmp12;
  tmp11 = 1.0;
  tmp12 = (0.5) * (fabs((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)));
  relationhysteresis(data, &tmp10, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[131]] /* gear.backlash2.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */)), tmp11, tmp12, 1, Greater, GreaterZC);
  jacobian->tmpVars[0] /* der(gear.mesh2.tau.$pDERLSJac15.dummyVarLSJac15) JACOBIAN_TMP_VAR */ = (-((tmp10?((data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */)) * (jacobian->seedVars[0] /* der(gear.backlash2.omega_rel.SeedLSJac15) SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 422
type: SIMPLE_ASSIGN
$res_LSJac15_1.$pDERLSJac15.dummyVarLSJac15 = $DER.gear.mesh2.tau_d.$pDERLSJac15.dummyVarLSJac15 - $DER.gear.mesh2.tau.$pDERLSJac15.dummyVarLSJac15
*/
void PointSwitch_Test_eqFunction_422(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,422};
  jacobian->resultVars[0] /* $res_LSJac15_1.$pDERLSJac15.dummyVarLSJac15 JACOBIAN_VAR */ = jacobian->tmpVars[3] /* der(gear.mesh2.tau_d.$pDERLSJac15.dummyVarLSJac15) JACOBIAN_TMP_VAR */ - jacobian->tmpVars[0] /* der(gear.mesh2.tau.$pDERLSJac15.dummyVarLSJac15) JACOBIAN_TMP_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac15_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac15;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac15_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac15;
  PointSwitch_Test_eqFunction_420(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_421(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_422(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

/*
equation index: 447
type: SIMPLE_ASSIGN
$DER.gear.mesh1.tau.$pDERLSJac17.dummyVarLSJac17 = -(if abs(gear.backlash1.phi_rel) > 0.5 * gear.backlash1.gap then gear.backlash1.d * $DER.gear.backlash1.omega_rel.SeedLSJac17 else 0.0)
*/
void PointSwitch_Test_eqFunction_447(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 0;
  const int equationIndexes[2] = {1,447};
  modelica_boolean tmp13;
  modelica_real tmp14;
  modelica_real tmp15;
  tmp14 = 1.0;
  tmp15 = (0.5) * (fabs((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)));
  relationhysteresis(data, &tmp13, fabs((data->localData[0]->realVars[data->simulationInfo->realVarsIndex[127]] /* gear.backlash1.phi_rel DUMMY_STATE */)), (0.5) * ((data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */)), tmp14, tmp15, 0, Greater, GreaterZC);
  jacobian->tmpVars[0] /* der(gear.mesh1.tau.$pDERLSJac17.dummyVarLSJac17) JACOBIAN_TMP_VAR */ = (-((tmp13?((data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */)) * (jacobian->seedVars[0] /* der(gear.backlash1.omega_rel.SeedLSJac17) SEED_VAR */):0.0)));
  TRACE_POP
}

/*
equation index: 448
type: SIMPLE_ASSIGN
gear.mesh1.a_rel.$pDERLSJac17.dummyVarLSJac17 = $DER.gear.mesh1.tau.$pDERLSJac17.dummyVarLSJac17 / gear.mesh1.d
*/
void PointSwitch_Test_eqFunction_448(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 1;
  const int equationIndexes[2] = {1,448};
  jacobian->tmpVars[2] /* gear.mesh1.a_rel.$pDERLSJac17.dummyVarLSJac17 JACOBIAN_TMP_VAR */ = DIVISION(jacobian->tmpVars[0] /* der(gear.mesh1.tau.$pDERLSJac17.dummyVarLSJac17) JACOBIAN_TMP_VAR */,(data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */),"gear.mesh1.d");
  TRACE_POP
}

/*
equation index: 449
type: SIMPLE_ASSIGN
$res_LSJac17_1.$pDERLSJac17.dummyVarLSJac17 = gear.mesh1.a_rel.$pDERLSJac17.dummyVarLSJac17 - $DER.gear.backlash1.omega_rel.SeedLSJac17
*/
void PointSwitch_Test_eqFunction_449(DATA *data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  const int baseClockIndex = 0;
  const int subClockIndex = 2;
  const int equationIndexes[2] = {1,449};
  jacobian->resultVars[0] /* $res_LSJac17_1.$pDERLSJac17.dummyVarLSJac17 JACOBIAN_VAR */ = jacobian->tmpVars[2] /* gear.mesh1.a_rel.$pDERLSJac17.dummyVarLSJac17 JACOBIAN_TMP_VAR */ - jacobian->seedVars[0] /* der(gear.backlash1.omega_rel.SeedLSJac17) SEED_VAR */;
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacLSJac17_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac17;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacLSJac17_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_LSJac17;
  PointSwitch_Test_eqFunction_447(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_448(data, threadData, jacobian, parentJacobian);
  PointSwitch_Test_eqFunction_449(data, threadData, jacobian, parentJacobian);
  TRACE_POP
  return 0;
}
int PointSwitch_Test_functionJacH_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  TRACE_POP
  return 0;
}
int PointSwitch_Test_functionJacF_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  TRACE_POP
  return 0;
}
int PointSwitch_Test_functionJacD_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  TRACE_POP
  return 0;
}
int PointSwitch_Test_functionJacC_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  TRACE_POP
  return 0;
}
int PointSwitch_Test_functionJacB_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH
  TRACE_POP
  return 0;
}
/* constant equations */
/* dynamic equations */

OMC_DISABLE_OPT
int PointSwitch_Test_functionJacA_constantEqns(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_A;
  
  TRACE_POP
  return 0;
}

int PointSwitch_Test_functionJacA_column(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian, ANALYTIC_JACOBIAN *parentJacobian)
{
  TRACE_PUSH

  int index = PointSwitch_Test_INDEX_JAC_A;
  TRACE_POP
  return 0;
}

OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac0(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac0.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 4, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac1(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac1.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac2(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac2.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 4, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac3(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac3.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac4(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac4.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 7, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac5(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac5.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac6(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac6.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac8(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac8.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac9(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac9.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 3, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac10(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac10.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 3, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac11(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac11.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac12(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac12.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac13(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac13.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 6, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac14(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac14.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac15(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac15.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianLSJac17(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacLSJac17.bin");
  
  initAnalyticJacobian(jacobian, 1, 1, 5, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(1, 1, 1);
  jacobian->availability = JACOBIAN_AVAILABLE;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 1+1, pFile, FALSE);
  if (count != 1+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 1+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 1, pFile, FALSE);
  if (count != 1) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 1, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 1);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}
int PointSwitch_Test_initialAnalyticJacobianH(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  TRACE_POP
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int PointSwitch_Test_initialAnalyticJacobianF(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  TRACE_POP
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int PointSwitch_Test_initialAnalyticJacobianD(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  TRACE_POP
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int PointSwitch_Test_initialAnalyticJacobianC(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  TRACE_POP
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
int PointSwitch_Test_initialAnalyticJacobianB(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  TRACE_POP
  jacobian->availability = JACOBIAN_NOT_AVAILABLE;
  return 1;
}
OMC_DISABLE_OPT
int PointSwitch_Test_initialAnalyticJacobianA(DATA* data, threadData_t *threadData, ANALYTIC_JACOBIAN *jacobian)
{
  TRACE_PUSH
  size_t count;

  FILE* pFile = openSparsePatternFile(data, threadData, "PointSwitch.Test_JacA.bin");
  
  initAnalyticJacobian(jacobian, 15, 15, 0, NULL, jacobian->sparsePattern);
  jacobian->sparsePattern = allocSparsePattern(15, 60, 8);
  jacobian->availability = JACOBIAN_ONLY_SPARSITY;
  
  /* read lead index of compressed sparse column */
  count = omc_fread(jacobian->sparsePattern->leadindex, sizeof(unsigned int), 15+1, pFile, FALSE);
  if (count != 15+1) {
    throwStreamPrint(threadData, "Error while reading lead index list of sparsity pattern. Expected %d, got %zu", 15+1, count);
  }
  
  /* read sparse index */
  count = omc_fread(jacobian->sparsePattern->index, sizeof(unsigned int), 60, pFile, FALSE);
  if (count != 60) {
    throwStreamPrint(threadData, "Error while reading row index list of sparsity pattern. Expected %d, got %zu", 60, count);
  }
  
  /* write color array */
  /* color 1 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 1, 1, 15);
  /* color 2 with 1 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 2, 1, 15);
  /* color 3 with 2 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 3, 2, 15);
  /* color 4 with 2 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 4, 2, 15);
  /* color 5 with 2 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 5, 2, 15);
  /* color 6 with 2 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 6, 2, 15);
  /* color 7 with 2 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 7, 2, 15);
  /* color 8 with 3 columns */
  readSparsePatternColor(threadData, pFile, jacobian->sparsePattern->colorCols, 8, 3, 15);
  
  omc_fclose(pFile);
  
  TRACE_POP
  return 0;
}



