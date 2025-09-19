/* update bound parameters and variable attributes (start, nominal, min, max) */
#include "PointSwitch.Test_model.h"
#if defined(__cplusplus)
extern "C" {
#endif

/*
equation index: 455
type: SIMPLE_ASSIGN
switchRail.railDamper.s_rel = switchRail.railDamper.s_nominal
*/
static void PointSwitch_Test_eqFunction_455(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,455};
  data->modelData->realVarsData[14].attribute /* switchRail.railDamper.s_rel */.nominal = (data->simulationInfo->realParameter[120] /* switchRail.railDamper.s_nominal PARAM */);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[14].info /* switchRail.railDamper.s_rel */.name,
        (modelica_real) data->modelData->realVarsData[14].attribute /* switchRail.railDamper.s_rel */.nominal);
  TRACE_POP
}


/*
equation index: 456
type: SIMPLE_ASSIGN
actuatorRod.connSD.s_rel = actuatorRod.connSD.s_nominal
*/
static void PointSwitch_Test_eqFunction_456(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,456};
  data->modelData->realVarsData[0].attribute /* actuatorRod.connSD.s_rel */.nominal = (data->simulationInfo->realParameter[4] /* actuatorRod.connSD.s_nominal PARAM */);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[0].info /* actuatorRod.connSD.s_rel */.name,
        (modelica_real) data->modelData->realVarsData[0].attribute /* actuatorRod.connSD.s_rel */.nominal);
  TRACE_POP
}


/*
equation index: 457
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.s_rel = actuatorRod.rodDamper.s_nominal
*/
static void PointSwitch_Test_eqFunction_457(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,457};
  data->modelData->realVarsData[2].attribute /* actuatorRod.rodDamper.s_rel */.nominal = (data->simulationInfo->realParameter[10] /* actuatorRod.rodDamper.s_nominal PARAM */);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[2].info /* actuatorRod.rodDamper.s_rel */.name,
        (modelica_real) data->modelData->realVarsData[2].attribute /* actuatorRod.rodDamper.s_rel */.nominal);
  TRACE_POP
}


/*
equation index: 458
type: SIMPLE_ASSIGN
ballScrew.linDamper.s_rel = ballScrew.linDamper.s_nominal
*/
static void PointSwitch_Test_eqFunction_458(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,458};
  data->modelData->realVarsData[3].attribute /* ballScrew.linDamper.s_rel */.nominal = (data->simulationInfo->realParameter[32] /* ballScrew.linDamper.s_nominal PARAM */);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[3].info /* ballScrew.linDamper.s_rel */.name,
        (modelica_real) data->modelData->realVarsData[3].attribute /* ballScrew.linDamper.s_rel */.nominal);
  TRACE_POP
}


/*
equation index: 459
type: SIMPLE_ASSIGN
ballScrew.axialSD.s_rel = ballScrew.axialSD.s_nominal
*/
static void PointSwitch_Test_eqFunction_459(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,459};
  data->modelData->realVarsData[106].attribute /* ballScrew.axialSD.s_rel */.nominal = (data->simulationInfo->realParameter[20] /* ballScrew.axialSD.s_nominal PARAM */);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[106].info /* ballScrew.axialSD.s_rel */.name,
        (modelica_real) data->modelData->realVarsData[106].attribute /* ballScrew.axialSD.s_rel */.nominal);
  TRACE_POP
}


/*
equation index: 460
type: SIMPLE_ASSIGN
ballScrew.rotDamper.phi_rel = if ballScrew.rotDamper.phi_nominal >= 1e-15 then ballScrew.rotDamper.phi_nominal else 1.0
*/
static void PointSwitch_Test_eqFunction_460(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,460};
  data->modelData->realVarsData[5].attribute /* ballScrew.rotDamper.phi_rel */.nominal = (((data->simulationInfo->realParameter[38] /* ballScrew.rotDamper.phi_nominal PARAM */) >= 1e-15)?(data->simulationInfo->realParameter[38] /* ballScrew.rotDamper.phi_nominal PARAM */):1.0);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[5].info /* ballScrew.rotDamper.phi_rel */.name,
        (modelica_real) data->modelData->realVarsData[5].attribute /* ballScrew.rotDamper.phi_rel */.nominal);
  TRACE_POP
}


/*
equation index: 461
type: SIMPLE_ASSIGN
gear.mesh2.phi_rel = if gear.mesh2.phi_nominal >= 1e-15 then gear.mesh2.phi_nominal else 1.0
*/
static void PointSwitch_Test_eqFunction_461(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,461};
  data->modelData->realVarsData[12].attribute /* gear.mesh2.phi_rel */.nominal = (((data->simulationInfo->realParameter[72] /* gear.mesh2.phi_nominal PARAM */) >= 1e-15)?(data->simulationInfo->realParameter[72] /* gear.mesh2.phi_nominal PARAM */):1.0);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[12].info /* gear.mesh2.phi_rel */.name,
        (modelica_real) data->modelData->realVarsData[12].attribute /* gear.mesh2.phi_rel */.nominal);
  TRACE_POP
}


/*
equation index: 462
type: SIMPLE_ASSIGN
gear.mesh1.phi_rel = if gear.mesh1.phi_nominal >= 1e-15 then gear.mesh1.phi_nominal else 1.0
*/
static void PointSwitch_Test_eqFunction_462(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,462};
  data->modelData->realVarsData[11].attribute /* gear.mesh1.phi_rel */.nominal = (((data->simulationInfo->realParameter[68] /* gear.mesh1.phi_nominal PARAM */) >= 1e-15)?(data->simulationInfo->realParameter[68] /* gear.mesh1.phi_nominal PARAM */):1.0);
  infoStreamPrint(OMC_LOG_INIT_V, 0, "%s(nominal=%g)", data->modelData->realVarsData[11].info /* gear.mesh1.phi_rel */.name,
        (modelica_real) data->modelData->realVarsData[11].attribute /* gear.mesh1.phi_rel */.nominal);
  TRACE_POP
}

OMC_DISABLE_OPT
int PointSwitch_Test_updateBoundVariableAttributes(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  /* min ******************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating min-values");
  if (OMC_ACTIVE_STREAM(OMC_LOG_INIT)) messageClose(OMC_LOG_INIT);
  
  /* max ******************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating max-values");
  if (OMC_ACTIVE_STREAM(OMC_LOG_INIT)) messageClose(OMC_LOG_INIT);
  
  /* nominal **************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating nominal-values");
  PointSwitch_Test_eqFunction_455(data, threadData);
  PointSwitch_Test_eqFunction_456(data, threadData);
  PointSwitch_Test_eqFunction_457(data, threadData);
  PointSwitch_Test_eqFunction_458(data, threadData);
  PointSwitch_Test_eqFunction_459(data, threadData);
  PointSwitch_Test_eqFunction_460(data, threadData);
  PointSwitch_Test_eqFunction_461(data, threadData);
  PointSwitch_Test_eqFunction_462(data, threadData);
  if (OMC_ACTIVE_STREAM(OMC_LOG_INIT)) messageClose(OMC_LOG_INIT);
  
  /* start ****************************************************** */
  infoStreamPrint(OMC_LOG_INIT, 1, "updating primary start-values");
  if (OMC_ACTIVE_STREAM(OMC_LOG_INIT)) messageClose(OMC_LOG_INIT);
  
  TRACE_POP
  return 0;
}

void PointSwitch_Test_updateBoundParameters_0(DATA *data, threadData_t *threadData);

/*
equation index: 463
type: SIMPLE_ASSIGN
actuatorRod.transFix.flange.s = actuatorRod.transFix.s0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_463(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,463};
  (data->simulationInfo->realParameter[13] /* actuatorRod.transFix.flange.s PARAM */) = (data->simulationInfo->realParameter[14] /* actuatorRod.transFix.s0 PARAM */);
  TRACE_POP
}

/*
equation index: 464
type: SIMPLE_ASSIGN
motor.Vsrc.V = motor.V_supply
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_464(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,464};
  (data->simulationInfo->realParameter[86] /* motor.Vsrc.V PARAM */) = (data->simulationInfo->realParameter[85] /* motor.V_supply PARAM */);
  TRACE_POP
}

/*
equation index: 465
type: SIMPLE_ASSIGN
motor.Vsrc.p.v = motor.Vsrc.V
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_465(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,465};
  (data->simulationInfo->realParameter[87] /* motor.Vsrc.p.v PARAM */) = (data->simulationInfo->realParameter[86] /* motor.Vsrc.V PARAM */);
  TRACE_POP
}

/*
equation index: 466
type: SIMPLE_ASSIGN
motor.sw.p.v = motor.Vsrc.V
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_466(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,466};
  (data->simulationInfo->realParameter[111] /* motor.sw.p.v PARAM */) = (data->simulationInfo->realParameter[86] /* motor.Vsrc.V PARAM */);
  TRACE_POP
}

/*
equation index: 467
type: SIMPLE_ASSIGN
motor.Vsrc.v = motor.Vsrc.V
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_467(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,467};
  (data->simulationInfo->realParameter[88] /* motor.Vsrc.v PARAM */) = (data->simulationInfo->realParameter[86] /* motor.Vsrc.V PARAM */);
  TRACE_POP
}

/*
equation index: 468
type: SIMPLE_ASSIGN
motor.R.T = motor.R.T_ref
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_468(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,468};
  (data->simulationInfo->realParameter[80] /* motor.R.T PARAM */) = (data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */);
  TRACE_POP
}

/*
equation index: 469
type: SIMPLE_ASSIGN
motor.R.T_heatPort = motor.R.T
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_469(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,469};
  (data->simulationInfo->realParameter[81] /* motor.R.T_heatPort PARAM */) = (data->simulationInfo->realParameter[80] /* motor.R.T PARAM */);
  TRACE_POP
}

/*
equation index: 470
type: SIMPLE_ASSIGN
ballScrew.rotDamper.flange_b.phi = ballScrew.rotFix.phi0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_470(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,470};
  (data->simulationInfo->realParameter[37] /* ballScrew.rotDamper.flange_b.phi PARAM */) = (data->simulationInfo->realParameter[40] /* ballScrew.rotFix.phi0 PARAM */);
  TRACE_POP
}

/*
equation index: 471
type: SIMPLE_ASSIGN
ballScrew.rotFix.flange.phi = ballScrew.rotFix.phi0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_471(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,471};
  (data->simulationInfo->realParameter[39] /* ballScrew.rotFix.flange.phi PARAM */) = (data->simulationInfo->realParameter[40] /* ballScrew.rotFix.phi0 PARAM */);
  TRACE_POP
}

/*
equation index: 472
type: SIMPLE_ASSIGN
ballScrew.linDamper.flange_b.s = ballScrew.transFix.s0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_472(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,472};
  (data->simulationInfo->realParameter[31] /* ballScrew.linDamper.flange_b.s PARAM */) = (data->simulationInfo->realParameter[42] /* ballScrew.transFix.s0 PARAM */);
  TRACE_POP
}

/*
equation index: 473
type: SIMPLE_ASSIGN
ballScrew.transFix.flange.s = ballScrew.transFix.s0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_473(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,473};
  (data->simulationInfo->realParameter[41] /* ballScrew.transFix.flange.s PARAM */) = (data->simulationInfo->realParameter[42] /* ballScrew.transFix.s0 PARAM */);
  TRACE_POP
}

/*
equation index: 474
type: SIMPLE_ASSIGN
switchRail.stop.flange_b.s = switchRail.fixedRef.s0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_474(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,474};
  (data->simulationInfo->realParameter[125] /* switchRail.stop.flange_b.s PARAM */) = (data->simulationInfo->realParameter[117] /* switchRail.fixedRef.s0 PARAM */);
  TRACE_POP
}

/*
equation index: 475
type: SIMPLE_ASSIGN
switchRail.fixedRef.flange.s = switchRail.fixedRef.s0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_475(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,475};
  (data->simulationInfo->realParameter[116] /* switchRail.fixedRef.flange.s PARAM */) = (data->simulationInfo->realParameter[117] /* switchRail.fixedRef.s0 PARAM */);
  TRACE_POP
}

/*
equation index: 476
type: SIMPLE_ASSIGN
motor.friction.phi_support = motor.fixedSupport.phi0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_476(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,476};
  (data->simulationInfo->realParameter[95] /* motor.friction.phi_support PARAM */) = (data->simulationInfo->realParameter[93] /* motor.fixedSupport.phi0 PARAM */);
  TRACE_POP
}

/*
equation index: 477
type: SIMPLE_ASSIGN
motor.friction.support.phi = motor.fixedSupport.phi0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_477(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,477};
  (data->simulationInfo->realParameter[96] /* motor.friction.support.phi PARAM */) = (data->simulationInfo->realParameter[93] /* motor.fixedSupport.phi0 PARAM */);
  TRACE_POP
}

/*
equation index: 478
type: SIMPLE_ASSIGN
motor.fixedSupport.flange.phi = motor.fixedSupport.phi0
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_478(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,478};
  (data->simulationInfo->realParameter[92] /* motor.fixedSupport.flange.phi PARAM */) = (data->simulationInfo->realParameter[93] /* motor.fixedSupport.phi0 PARAM */);
  TRACE_POP
}

/*
equation index: 479
type: SIMPLE_ASSIGN
switchRail.stop.s_max = switchRail.targetPos
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_479(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,479};
  (data->simulationInfo->realParameter[126] /* switchRail.stop.s_max PARAM */) = (data->simulationInfo->realParameter[127] /* switchRail.targetPos PARAM */);
  TRACE_POP
}

/*
equation index: 481
type: SIMPLE_ASSIGN
switchRail.railDamper.d = switchRail.d_tip
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_481(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,481};
  (data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */) = (data->simulationInfo->realParameter[115] /* switchRail.d_tip PARAM */);
  TRACE_POP
}

/*
equation index: 484
type: SIMPLE_ASSIGN
switchRail.railMass.m = switchRail.m_tip
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_484(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,484};
  (data->simulationInfo->realParameter[122] /* switchRail.railMass.m PARAM */) = (data->simulationInfo->realParameter[118] /* switchRail.m_tip PARAM */);
  TRACE_POP
}

/*
equation index: 486
type: SIMPLE_ASSIGN
actuatorRod.connSD.d = actuatorRod.D_conn
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_486(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,486};
  (data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */) = (data->simulationInfo->realParameter[0] /* actuatorRod.D_conn PARAM */);
  TRACE_POP
}

/*
equation index: 487
type: SIMPLE_ASSIGN
actuatorRod.connSD.c = actuatorRod.K_conn
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_487(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,487};
  (data->simulationInfo->realParameter[2] /* actuatorRod.connSD.c PARAM */) = (data->simulationInfo->realParameter[1] /* actuatorRod.K_conn PARAM */);
  TRACE_POP
}

/*
equation index: 490
type: SIMPLE_ASSIGN
actuatorRod.rodDamper.d = actuatorRod.d_rod
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_490(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,490};
  (data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */) = (data->simulationInfo->realParameter[6] /* actuatorRod.d_rod PARAM */);
  TRACE_POP
}

/*
equation index: 493
type: SIMPLE_ASSIGN
actuatorRod.rodMass.m = actuatorRod.m_rod
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_493(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,493};
  (data->simulationInfo->realParameter[12] /* actuatorRod.rodMass.m PARAM */) = (data->simulationInfo->realParameter[7] /* actuatorRod.m_rod PARAM */);
  TRACE_POP
}

/*
equation index: 494
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.lead = ballScrew.lead
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_494(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,494};
  (data->simulationInfo->realParameter[24] /* ballScrew.ballScrewConv.lead PARAM */) = (data->simulationInfo->realParameter[29] /* ballScrew.lead PARAM */);
  TRACE_POP
}

/*
equation index: 495
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.k = 0.15915494309189535 * ballScrew.ballScrewConv.lead
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_495(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,495};
  (data->simulationInfo->realParameter[23] /* ballScrew.ballScrewConv.k PARAM */) = (0.15915494309189535) * ((data->simulationInfo->realParameter[24] /* ballScrew.ballScrewConv.lead PARAM */));
  TRACE_POP
}

/*
equation index: 496
type: SIMPLE_ASSIGN
ballScrew.ballScrewConv.eff = ballScrew.eff
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_496(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,496};
  (data->simulationInfo->realParameter[22] /* ballScrew.ballScrewConv.eff PARAM */) = (data->simulationInfo->realParameter[27] /* ballScrew.eff PARAM */);
  TRACE_POP
}

/*
equation index: 498
type: SIMPLE_ASSIGN
ballScrew.linDamper.d = ballScrew.d_lin
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_498(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,498};
  (data->simulationInfo->realParameter[30] /* ballScrew.linDamper.d PARAM */) = (data->simulationInfo->realParameter[25] /* ballScrew.d_lin PARAM */);
  TRACE_POP
}

/*
equation index: 501
type: SIMPLE_ASSIGN
ballScrew.axialSD.d = ballScrew.D_axial
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_501(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,501};
  (data->simulationInfo->realParameter[19] /* ballScrew.axialSD.d PARAM */) = (data->simulationInfo->realParameter[15] /* ballScrew.D_axial PARAM */);
  TRACE_POP
}

/*
equation index: 502
type: SIMPLE_ASSIGN
ballScrew.axialSD.c = ballScrew.K_axial
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_502(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,502};
  (data->simulationInfo->realParameter[18] /* ballScrew.axialSD.c PARAM */) = (data->simulationInfo->realParameter[17] /* ballScrew.K_axial PARAM */);
  TRACE_POP
}

/*
equation index: 505
type: SIMPLE_ASSIGN
ballScrew.mass_nut.m = ballScrew.m_nut
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_505(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,505};
  (data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */) = (data->simulationInfo->realParameter[33] /* ballScrew.m_nut PARAM */);
  TRACE_POP
}

/*
equation index: 507
type: SIMPLE_ASSIGN
ballScrew.rotDamper.d = ballScrew.d_rot
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_507(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,507};
  (data->simulationInfo->realParameter[36] /* ballScrew.rotDamper.d PARAM */) = (data->simulationInfo->realParameter[26] /* ballScrew.d_rot PARAM */);
  TRACE_POP
}

/*
equation index: 510
type: SIMPLE_ASSIGN
ballScrew.inertia.J = ballScrew.J_rot
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_510(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,510};
  (data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */) = (data->simulationInfo->realParameter[16] /* ballScrew.J_rot PARAM */);
  TRACE_POP
}

/*
equation index: 511
type: SIMPLE_ASSIGN
gear.backlash2.d = gear.D_backlash
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_511(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,511};
  (data->simulationInfo->realParameter[54] /* gear.backlash2.d PARAM */) = (data->simulationInfo->realParameter[43] /* gear.D_backlash PARAM */);
  TRACE_POP
}

/*
equation index: 512
type: SIMPLE_ASSIGN
gear.backlash2.c = gear.K_backlash
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_512(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,512};
  (data->simulationInfo->realParameter[53] /* gear.backlash2.c PARAM */) = (data->simulationInfo->realParameter[48] /* gear.K_backlash PARAM */);
  TRACE_POP
}

/*
equation index: 513
type: SIMPLE_ASSIGN
gear.backlash2.gap = gear.gap2
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_513(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,513};
  (data->simulationInfo->realParameter[55] /* gear.backlash2.gap PARAM */) = (data->simulationInfo->realParameter[58] /* gear.gap2 PARAM */);
  TRACE_POP
}

/*
equation index: 514
type: SIMPLE_ASSIGN
gear.backlash1.d = gear.D_backlash
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_514(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,514};
  (data->simulationInfo->realParameter[51] /* gear.backlash1.d PARAM */) = (data->simulationInfo->realParameter[43] /* gear.D_backlash PARAM */);
  TRACE_POP
}

/*
equation index: 515
type: SIMPLE_ASSIGN
gear.backlash1.c = gear.K_backlash
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_515(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,515};
  (data->simulationInfo->realParameter[50] /* gear.backlash1.c PARAM */) = (data->simulationInfo->realParameter[48] /* gear.K_backlash PARAM */);
  TRACE_POP
}

/*
equation index: 516
type: SIMPLE_ASSIGN
gear.backlash1.gap = gear.gap1
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_516(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,516};
  (data->simulationInfo->realParameter[52] /* gear.backlash1.gap PARAM */) = (data->simulationInfo->realParameter[57] /* gear.gap1 PARAM */);
  TRACE_POP
}

/*
equation index: 519
type: SIMPLE_ASSIGN
gear.mesh2.d = gear.D_mesh
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_519(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,519};
  (data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */) = (data->simulationInfo->realParameter[44] /* gear.D_mesh PARAM */);
  TRACE_POP
}

/*
equation index: 520
type: SIMPLE_ASSIGN
gear.mesh2.c = gear.K_mesh
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_520(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,520};
  (data->simulationInfo->realParameter[70] /* gear.mesh2.c PARAM */) = (data->simulationInfo->realParameter[49] /* gear.K_mesh PARAM */);
  TRACE_POP
}

/*
equation index: 523
type: SIMPLE_ASSIGN
gear.mesh1.d = gear.D_mesh
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_523(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,523};
  (data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */) = (data->simulationInfo->realParameter[44] /* gear.D_mesh PARAM */);
  TRACE_POP
}

/*
equation index: 524
type: SIMPLE_ASSIGN
gear.mesh1.c = gear.K_mesh
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_524(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,524};
  (data->simulationInfo->realParameter[66] /* gear.mesh1.c PARAM */) = (data->simulationInfo->realParameter[49] /* gear.K_mesh PARAM */);
  TRACE_POP
}

/*
equation index: 526
type: SIMPLE_ASSIGN
gear.inertia_out.J = gear.J_out
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_526(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,526};
  (data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */) = (data->simulationInfo->realParameter[47] /* gear.J_out PARAM */);
  TRACE_POP
}

/*
equation index: 528
type: SIMPLE_ASSIGN
gear.inertia2.J = gear.J2
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_528(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,528};
  (data->simulationInfo->realParameter[64] /* gear.inertia2.J PARAM */) = (data->simulationInfo->realParameter[46] /* gear.J2 PARAM */);
  TRACE_POP
}

/*
equation index: 529
type: SIMPLE_ASSIGN
gear.gear2.ratio = gear.gear_ratio_2 * (1.0 + gear.ratio_tol2)
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_529(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,529};
  (data->simulationInfo->realParameter[60] /* gear.gear2.ratio PARAM */) = ((data->simulationInfo->realParameter[62] /* gear.gear_ratio_2 PARAM */)) * (1.0 + (data->simulationInfo->realParameter[75] /* gear.ratio_tol2 PARAM */));
  TRACE_POP
}

/*
equation index: 532
type: SIMPLE_ASSIGN
gear.inertia1.J = gear.J1
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_532(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,532};
  (data->simulationInfo->realParameter[63] /* gear.inertia1.J PARAM */) = (data->simulationInfo->realParameter[45] /* gear.J1 PARAM */);
  TRACE_POP
}

/*
equation index: 533
type: SIMPLE_ASSIGN
gear.gear1.ratio = gear.gear_ratio_1 * (1.0 + gear.ratio_tol1)
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_533(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,533};
  (data->simulationInfo->realParameter[59] /* gear.gear1.ratio PARAM */) = ((data->simulationInfo->realParameter[61] /* gear.gear_ratio_1 PARAM */)) * (1.0 + (data->simulationInfo->realParameter[74] /* gear.ratio_tol1 PARAM */));
  TRACE_POP
}

/*
equation index: 536
type: SIMPLE_ASSIGN
motor.friction.peak = motor.tau_static / motor.tau_coulomb
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_536(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,536};
  (data->simulationInfo->realParameter[94] /* motor.friction.peak PARAM */) = DIVISION_SIM((data->simulationInfo->realParameter[113] /* motor.tau_static PARAM */),(data->simulationInfo->realParameter[112] /* motor.tau_coulomb PARAM */),"motor.tau_coulomb",equationIndexes);
  TRACE_POP
}

/*
equation index: 537
type: SIMPLE_ASSIGN
motor.friction.tau_pos[3,2] = motor.tau_coulomb + 10.0 * motor.damping
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_537(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,537};
  (data->simulationInfo->realParameter[102] /* motor.friction.tau_pos[3,2] PARAM */) = (data->simulationInfo->realParameter[112] /* motor.tau_coulomb PARAM */) + (10.0) * ((data->simulationInfo->realParameter[90] /* motor.damping PARAM */));
  TRACE_POP
}

/*
equation index: 538
type: SIMPLE_ASSIGN
motor.friction.tau_pos[2,2] = motor.tau_coulomb + motor.damping
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_538(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,538};
  (data->simulationInfo->realParameter[100] /* motor.friction.tau_pos[2,2] PARAM */) = (data->simulationInfo->realParameter[112] /* motor.tau_coulomb PARAM */) + (data->simulationInfo->realParameter[90] /* motor.damping PARAM */);
  TRACE_POP
}

/*
equation index: 539
type: SIMPLE_ASSIGN
motor.friction.tau_pos[1,2] = motor.tau_coulomb
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_539(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,539};
  (data->simulationInfo->realParameter[98] /* motor.friction.tau_pos[1,2] PARAM */) = (data->simulationInfo->realParameter[112] /* motor.tau_coulomb PARAM */);
  TRACE_POP
}

/*
equation index: 541
type: SIMPLE_ASSIGN
motor.torqueGain.k = motor.k_torque
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_541(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,541};
  (data->simulationInfo->realParameter[114] /* motor.torqueGain.k PARAM */) = (data->simulationInfo->realParameter[105] /* motor.k_torque PARAM */);
  TRACE_POP
}

/*
equation index: 544
type: SIMPLE_ASSIGN
motor.rotor.J = motor.J_motor
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_544(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,544};
  (data->simulationInfo->realParameter[106] /* motor.rotor.J PARAM */) = (data->simulationInfo->realParameter[76] /* motor.J_motor PARAM */);
  TRACE_POP
}

/*
equation index: 545
type: SIMPLE_ASSIGN
motor.emfGain.k = motor.k_emf
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_545(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,545};
  (data->simulationInfo->realParameter[91] /* motor.emfGain.k PARAM */) = (data->simulationInfo->realParameter[104] /* motor.k_emf PARAM */);
  TRACE_POP
}

/*
equation index: 546
type: SIMPLE_ASSIGN
motor.L.L = motor.L_armature
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_546(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,546};
  (data->simulationInfo->realParameter[77] /* motor.L.L PARAM */) = (data->simulationInfo->realParameter[78] /* motor.L_armature PARAM */);
  TRACE_POP
}

/*
equation index: 548
type: SIMPLE_ASSIGN
motor.R.R = motor.R_armature
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_548(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,548};
  (data->simulationInfo->realParameter[79] /* motor.R.R PARAM */) = (data->simulationInfo->realParameter[84] /* motor.R_armature PARAM */);
  TRACE_POP
}

/*
equation index: 549
type: SIMPLE_ASSIGN
motor.ctrl.startTime = motor.start_time
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_549(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,549};
  (data->simulationInfo->realParameter[89] /* motor.ctrl.startTime PARAM */) = (data->simulationInfo->realParameter[107] /* motor.start_time PARAM */);
  TRACE_POP
}
extern void PointSwitch_Test_eqFunction_239(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_238(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_237(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_236(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_201(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_235(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_234(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_233(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_232(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_195(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_202(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_3(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_2(DATA *data, threadData_t *threadData);

extern void PointSwitch_Test_eqFunction_1(DATA *data, threadData_t *threadData);


/*
equation index: 566
type: ALGORITHM

  assert(motor.R.T_ref >= 0.0, "Variable violating min constraint: 0.0 <= motor.R.T_ref, has value: " + String(motor.R.T_ref, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_566(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,566};
  modelica_boolean tmp0;
  static const MMC_DEFSTRINGLIT(tmp1,68,"Variable violating min constraint: 0.0 <= motor.R.T_ref, has value: ");
  modelica_string tmp2;
  modelica_metatype tmpMeta3;
  static int tmp4 = 0;
  if(!tmp4)
  {
    tmp0 = GreaterEq((data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */),0.0);
    if(!tmp0)
    {
      tmp2 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[82] /* motor.R.T_ref PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta3 = stringAppend(MMC_REFSTRINGLIT(tmp1),tmp2);
      {
        const char* assert_cond = "(motor.R.T_ref >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",5,3,5,64,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Basic/Resistor.mo",5,3,5,64,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta3));
        }
      }
      tmp4 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 567
type: ALGORITHM

  assert(motor.R.T >= 0.0, "Variable violating min constraint: 0.0 <= motor.R.T, has value: " + String(motor.R.T, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_567(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,567};
  modelica_boolean tmp5;
  static const MMC_DEFSTRINGLIT(tmp6,64,"Variable violating min constraint: 0.0 <= motor.R.T, has value: ");
  modelica_string tmp7;
  modelica_metatype tmpMeta8;
  static int tmp9 = 0;
  if(!tmp9)
  {
    tmp5 = GreaterEq((data->simulationInfo->realParameter[80] /* motor.R.T PARAM */),0.0);
    if(!tmp5)
    {
      tmp7 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[80] /* motor.R.T PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta8 = stringAppend(MMC_REFSTRINGLIT(tmp6),tmp7);
      {
        const char* assert_cond = "(motor.R.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",7,3,8,97,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",7,3,8,97,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta8));
        }
      }
      tmp9 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 568
type: ALGORITHM

  assert(motor.R.T_heatPort >= 0.0, "Variable violating min constraint: 0.0 <= motor.R.T_heatPort, has value: " + String(motor.R.T_heatPort, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_568(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,568};
  modelica_boolean tmp10;
  static const MMC_DEFSTRINGLIT(tmp11,73,"Variable violating min constraint: 0.0 <= motor.R.T_heatPort, has value: ");
  modelica_string tmp12;
  modelica_metatype tmpMeta13;
  static int tmp14 = 0;
  if(!tmp14)
  {
    tmp10 = GreaterEq((data->simulationInfo->realParameter[81] /* motor.R.T_heatPort PARAM */),0.0);
    if(!tmp10)
    {
      tmp12 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[81] /* motor.R.T_heatPort PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta13 = stringAppend(MMC_REFSTRINGLIT(tmp11),tmp12);
      {
        const char* assert_cond = "(motor.R.T_heatPort >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",14,3,14,54,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",14,3,14,54,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta13));
        }
      }
      tmp14 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 569
type: ALGORITHM

  assert(switchRail.railDamper.d >= 0.0, "Variable violating min constraint: 0.0 <= switchRail.railDamper.d, has value: " + String(switchRail.railDamper.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_569(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,569};
  modelica_boolean tmp15;
  static const MMC_DEFSTRINGLIT(tmp16,78,"Variable violating min constraint: 0.0 <= switchRail.railDamper.d, has value: ");
  modelica_string tmp17;
  modelica_metatype tmpMeta18;
  static int tmp19 = 0;
  if(!tmp19)
  {
    tmp15 = GreaterEq((data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */),0.0);
    if(!tmp15)
    {
      tmp17 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[119] /* switchRail.railDamper.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta18 = stringAppend(MMC_REFSTRINGLIT(tmp16),tmp17);
      {
        const char* assert_cond = "(switchRail.railDamper.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta18));
        }
      }
      tmp19 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 570
type: ALGORITHM

  assert(switchRail.railDamper.s_nominal >= 0.0, "Variable violating min constraint: 0.0 <= switchRail.railDamper.s_nominal, has value: " + String(switchRail.railDamper.s_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_570(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,570};
  modelica_boolean tmp20;
  static const MMC_DEFSTRINGLIT(tmp21,86,"Variable violating min constraint: 0.0 <= switchRail.railDamper.s_nominal, has value: ");
  modelica_string tmp22;
  modelica_metatype tmpMeta23;
  static int tmp24 = 0;
  if(!tmp24)
  {
    tmp20 = GreaterEq((data->simulationInfo->realParameter[120] /* switchRail.railDamper.s_nominal PARAM */),0.0);
    if(!tmp20)
    {
      tmp22 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[120] /* switchRail.railDamper.s_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta23 = stringAppend(MMC_REFSTRINGLIT(tmp21),tmp22);
      {
        const char* assert_cond = "(switchRail.railDamper.s_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta23));
        }
      }
      tmp24 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 571
type: ALGORITHM

  assert(switchRail.railDamper.stateSelect >= StateSelect.never and switchRail.railDamper.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= switchRail.railDamper.stateSelect <= StateSelect.always, has value: " + String(switchRail.railDamper.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_571(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,571};
  modelica_boolean tmp25;
  modelica_boolean tmp26;
  static const MMC_DEFSTRINGLIT(tmp27,128,"Variable violating min/max constraint: StateSelect.never <= switchRail.railDamper.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp28;
  modelica_metatype tmpMeta29;
  static int tmp30 = 0;
  if(!tmp30)
  {
    tmp25 = GreaterEq((data->simulationInfo->integerParameter[14] /* switchRail.railDamper.stateSelect PARAM */),1);
    tmp26 = LessEq((data->simulationInfo->integerParameter[14] /* switchRail.railDamper.stateSelect PARAM */),5);
    if(!(tmp25 && tmp26))
    {
      tmp28 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[14] /* switchRail.railDamper.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta29 = stringAppend(MMC_REFSTRINGLIT(tmp27),tmp28);
      {
        const char* assert_cond = "(switchRail.railDamper.stateSelect >= StateSelect.never and switchRail.railDamper.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta29));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta29));
        }
      }
      tmp30 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 572
type: ALGORITHM

  assert(switchRail.railMass.stateSelect >= StateSelect.never and switchRail.railMass.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= switchRail.railMass.stateSelect <= StateSelect.always, has value: " + String(switchRail.railMass.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_572(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,572};
  modelica_boolean tmp31;
  modelica_boolean tmp32;
  static const MMC_DEFSTRINGLIT(tmp33,126,"Variable violating min/max constraint: StateSelect.never <= switchRail.railMass.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp34;
  modelica_metatype tmpMeta35;
  static int tmp36 = 0;
  if(!tmp36)
  {
    tmp31 = GreaterEq((data->simulationInfo->integerParameter[15] /* switchRail.railMass.stateSelect PARAM */),1);
    tmp32 = LessEq((data->simulationInfo->integerParameter[15] /* switchRail.railMass.stateSelect PARAM */),5);
    if(!(tmp31 && tmp32))
    {
      tmp34 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[15] /* switchRail.railMass.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta35 = stringAppend(MMC_REFSTRINGLIT(tmp33),tmp34);
      {
        const char* assert_cond = "(switchRail.railMass.stateSelect >= StateSelect.never and switchRail.railMass.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta35));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta35));
        }
      }
      tmp36 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 573
type: ALGORITHM

  assert(switchRail.railMass.m >= 0.0, "Variable violating min constraint: 0.0 <= switchRail.railMass.m, has value: " + String(switchRail.railMass.m, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_573(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,573};
  modelica_boolean tmp37;
  static const MMC_DEFSTRINGLIT(tmp38,76,"Variable violating min constraint: 0.0 <= switchRail.railMass.m, has value: ");
  modelica_string tmp39;
  modelica_metatype tmpMeta40;
  static int tmp41 = 0;
  if(!tmp41)
  {
    tmp37 = GreaterEq((data->simulationInfo->realParameter[122] /* switchRail.railMass.m PARAM */),0.0);
    if(!tmp37)
    {
      tmp39 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[122] /* switchRail.railMass.m PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta40 = stringAppend(MMC_REFSTRINGLIT(tmp38),tmp39);
      {
        const char* assert_cond = "(switchRail.railMass.m >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta40));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta40));
        }
      }
      tmp41 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 574
type: ALGORITHM

  assert(actuatorRod.connSD.d >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.connSD.d, has value: " + String(actuatorRod.connSD.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_574(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,574};
  modelica_boolean tmp42;
  static const MMC_DEFSTRINGLIT(tmp43,75,"Variable violating min constraint: 0.0 <= actuatorRod.connSD.d, has value: ");
  modelica_string tmp44;
  modelica_metatype tmpMeta45;
  static int tmp46 = 0;
  if(!tmp46)
  {
    tmp42 = GreaterEq((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */),0.0);
    if(!tmp42)
    {
      tmp44 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[3] /* actuatorRod.connSD.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta45 = stringAppend(MMC_REFSTRINGLIT(tmp43),tmp44);
      {
        const char* assert_cond = "(actuatorRod.connSD.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",6,3,7,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta45));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",6,3,7,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta45));
        }
      }
      tmp46 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 575
type: ALGORITHM

  assert(actuatorRod.connSD.c >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.connSD.c, has value: " + String(actuatorRod.connSD.c, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_575(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,575};
  modelica_boolean tmp47;
  static const MMC_DEFSTRINGLIT(tmp48,75,"Variable violating min constraint: 0.0 <= actuatorRod.connSD.c, has value: ");
  modelica_string tmp49;
  modelica_metatype tmpMeta50;
  static int tmp51 = 0;
  if(!tmp51)
  {
    tmp47 = GreaterEq((data->simulationInfo->realParameter[2] /* actuatorRod.connSD.c PARAM */),0.0);
    if(!tmp47)
    {
      tmp49 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[2] /* actuatorRod.connSD.c PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta50 = stringAppend(MMC_REFSTRINGLIT(tmp48),tmp49);
      {
        const char* assert_cond = "(actuatorRod.connSD.c >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",4,3,5,22,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta50));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",4,3,5,22,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta50));
        }
      }
      tmp51 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 576
type: ALGORITHM

  assert(actuatorRod.connSD.s_nominal >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.connSD.s_nominal, has value: " + String(actuatorRod.connSD.s_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_576(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,576};
  modelica_boolean tmp52;
  static const MMC_DEFSTRINGLIT(tmp53,83,"Variable violating min constraint: 0.0 <= actuatorRod.connSD.s_nominal, has value: ");
  modelica_string tmp54;
  modelica_metatype tmpMeta55;
  static int tmp56 = 0;
  if(!tmp56)
  {
    tmp52 = GreaterEq((data->simulationInfo->realParameter[4] /* actuatorRod.connSD.s_nominal PARAM */),0.0);
    if(!tmp52)
    {
      tmp54 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[4] /* actuatorRod.connSD.s_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta55 = stringAppend(MMC_REFSTRINGLIT(tmp53),tmp54);
      {
        const char* assert_cond = "(actuatorRod.connSD.s_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta55));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta55));
        }
      }
      tmp56 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 577
type: ALGORITHM

  assert(actuatorRod.connSD.stateSelect >= StateSelect.never and actuatorRod.connSD.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= actuatorRod.connSD.stateSelect <= StateSelect.always, has value: " + String(actuatorRod.connSD.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_577(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,577};
  modelica_boolean tmp57;
  modelica_boolean tmp58;
  static const MMC_DEFSTRINGLIT(tmp59,125,"Variable violating min/max constraint: StateSelect.never <= actuatorRod.connSD.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp60;
  modelica_metatype tmpMeta61;
  static int tmp62 = 0;
  if(!tmp62)
  {
    tmp57 = GreaterEq((data->simulationInfo->integerParameter[0] /* actuatorRod.connSD.stateSelect PARAM */),1);
    tmp58 = LessEq((data->simulationInfo->integerParameter[0] /* actuatorRod.connSD.stateSelect PARAM */),5);
    if(!(tmp57 && tmp58))
    {
      tmp60 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[0] /* actuatorRod.connSD.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta61 = stringAppend(MMC_REFSTRINGLIT(tmp59),tmp60);
      {
        const char* assert_cond = "(actuatorRod.connSD.stateSelect >= StateSelect.never and actuatorRod.connSD.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta61));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta61));
        }
      }
      tmp62 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 578
type: ALGORITHM

  assert(actuatorRod.rodDamper.d >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.rodDamper.d, has value: " + String(actuatorRod.rodDamper.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_578(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,578};
  modelica_boolean tmp63;
  static const MMC_DEFSTRINGLIT(tmp64,78,"Variable violating min constraint: 0.0 <= actuatorRod.rodDamper.d, has value: ");
  modelica_string tmp65;
  modelica_metatype tmpMeta66;
  static int tmp67 = 0;
  if(!tmp67)
  {
    tmp63 = GreaterEq((data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */),0.0);
    if(!tmp63)
    {
      tmp65 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[9] /* actuatorRod.rodDamper.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta66 = stringAppend(MMC_REFSTRINGLIT(tmp64),tmp65);
      {
        const char* assert_cond = "(actuatorRod.rodDamper.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta66));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta66));
        }
      }
      tmp67 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 579
type: ALGORITHM

  assert(actuatorRod.rodDamper.s_nominal >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.rodDamper.s_nominal, has value: " + String(actuatorRod.rodDamper.s_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_579(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,579};
  modelica_boolean tmp68;
  static const MMC_DEFSTRINGLIT(tmp69,86,"Variable violating min constraint: 0.0 <= actuatorRod.rodDamper.s_nominal, has value: ");
  modelica_string tmp70;
  modelica_metatype tmpMeta71;
  static int tmp72 = 0;
  if(!tmp72)
  {
    tmp68 = GreaterEq((data->simulationInfo->realParameter[10] /* actuatorRod.rodDamper.s_nominal PARAM */),0.0);
    if(!tmp68)
    {
      tmp70 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[10] /* actuatorRod.rodDamper.s_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta71 = stringAppend(MMC_REFSTRINGLIT(tmp69),tmp70);
      {
        const char* assert_cond = "(actuatorRod.rodDamper.s_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta71));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta71));
        }
      }
      tmp72 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 580
type: ALGORITHM

  assert(actuatorRod.rodDamper.stateSelect >= StateSelect.never and actuatorRod.rodDamper.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= actuatorRod.rodDamper.stateSelect <= StateSelect.always, has value: " + String(actuatorRod.rodDamper.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_580(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,580};
  modelica_boolean tmp73;
  modelica_boolean tmp74;
  static const MMC_DEFSTRINGLIT(tmp75,128,"Variable violating min/max constraint: StateSelect.never <= actuatorRod.rodDamper.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp76;
  modelica_metatype tmpMeta77;
  static int tmp78 = 0;
  if(!tmp78)
  {
    tmp73 = GreaterEq((data->simulationInfo->integerParameter[1] /* actuatorRod.rodDamper.stateSelect PARAM */),1);
    tmp74 = LessEq((data->simulationInfo->integerParameter[1] /* actuatorRod.rodDamper.stateSelect PARAM */),5);
    if(!(tmp73 && tmp74))
    {
      tmp76 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[1] /* actuatorRod.rodDamper.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta77 = stringAppend(MMC_REFSTRINGLIT(tmp75),tmp76);
      {
        const char* assert_cond = "(actuatorRod.rodDamper.stateSelect >= StateSelect.never and actuatorRod.rodDamper.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta77));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta77));
        }
      }
      tmp78 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 581
type: ALGORITHM

  assert(actuatorRod.rodMass.stateSelect >= StateSelect.never and actuatorRod.rodMass.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= actuatorRod.rodMass.stateSelect <= StateSelect.always, has value: " + String(actuatorRod.rodMass.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_581(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,581};
  modelica_boolean tmp79;
  modelica_boolean tmp80;
  static const MMC_DEFSTRINGLIT(tmp81,126,"Variable violating min/max constraint: StateSelect.never <= actuatorRod.rodMass.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp82;
  modelica_metatype tmpMeta83;
  static int tmp84 = 0;
  if(!tmp84)
  {
    tmp79 = GreaterEq((data->simulationInfo->integerParameter[2] /* actuatorRod.rodMass.stateSelect PARAM */),1);
    tmp80 = LessEq((data->simulationInfo->integerParameter[2] /* actuatorRod.rodMass.stateSelect PARAM */),5);
    if(!(tmp79 && tmp80))
    {
      tmp82 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[2] /* actuatorRod.rodMass.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta83 = stringAppend(MMC_REFSTRINGLIT(tmp81),tmp82);
      {
        const char* assert_cond = "(actuatorRod.rodMass.stateSelect >= StateSelect.never and actuatorRod.rodMass.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta83));
        }
      }
      tmp84 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 582
type: ALGORITHM

  assert(actuatorRod.rodMass.m >= 0.0, "Variable violating min constraint: 0.0 <= actuatorRod.rodMass.m, has value: " + String(actuatorRod.rodMass.m, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_582(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,582};
  modelica_boolean tmp85;
  static const MMC_DEFSTRINGLIT(tmp86,76,"Variable violating min constraint: 0.0 <= actuatorRod.rodMass.m, has value: ");
  modelica_string tmp87;
  modelica_metatype tmpMeta88;
  static int tmp89 = 0;
  if(!tmp89)
  {
    tmp85 = GreaterEq((data->simulationInfo->realParameter[12] /* actuatorRod.rodMass.m PARAM */),0.0);
    if(!tmp85)
    {
      tmp87 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[12] /* actuatorRod.rodMass.m PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta88 = stringAppend(MMC_REFSTRINGLIT(tmp86),tmp87);
      {
        const char* assert_cond = "(actuatorRod.rodMass.m >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta88));
        }
      }
      tmp89 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 583
type: ALGORITHM

  assert(ballScrew.linDamper.d >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.linDamper.d, has value: " + String(ballScrew.linDamper.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_583(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,583};
  modelica_boolean tmp90;
  static const MMC_DEFSTRINGLIT(tmp91,76,"Variable violating min constraint: 0.0 <= ballScrew.linDamper.d, has value: ");
  modelica_string tmp92;
  modelica_metatype tmpMeta93;
  static int tmp94 = 0;
  if(!tmp94)
  {
    tmp90 = GreaterEq((data->simulationInfo->realParameter[30] /* ballScrew.linDamper.d PARAM */),0.0);
    if(!tmp90)
    {
      tmp92 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[30] /* ballScrew.linDamper.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta93 = stringAppend(MMC_REFSTRINGLIT(tmp91),tmp92);
      {
        const char* assert_cond = "(ballScrew.linDamper.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Damper.mo",4,3,5,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta93));
        }
      }
      tmp94 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 584
type: ALGORITHM

  assert(ballScrew.linDamper.s_nominal >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.linDamper.s_nominal, has value: " + String(ballScrew.linDamper.s_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_584(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,584};
  modelica_boolean tmp95;
  static const MMC_DEFSTRINGLIT(tmp96,84,"Variable violating min constraint: 0.0 <= ballScrew.linDamper.s_nominal, has value: ");
  modelica_string tmp97;
  modelica_metatype tmpMeta98;
  static int tmp99 = 0;
  if(!tmp99)
  {
    tmp95 = GreaterEq((data->simulationInfo->realParameter[32] /* ballScrew.linDamper.s_nominal PARAM */),0.0);
    if(!tmp95)
    {
      tmp97 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[32] /* ballScrew.linDamper.s_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta98 = stringAppend(MMC_REFSTRINGLIT(tmp96),tmp97);
      {
        const char* assert_cond = "(ballScrew.linDamper.s_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta98));
        }
      }
      tmp99 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 585
type: ALGORITHM

  assert(ballScrew.linDamper.stateSelect >= StateSelect.never and ballScrew.linDamper.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= ballScrew.linDamper.stateSelect <= StateSelect.always, has value: " + String(ballScrew.linDamper.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_585(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,585};
  modelica_boolean tmp100;
  modelica_boolean tmp101;
  static const MMC_DEFSTRINGLIT(tmp102,126,"Variable violating min/max constraint: StateSelect.never <= ballScrew.linDamper.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp103;
  modelica_metatype tmpMeta104;
  static int tmp105 = 0;
  if(!tmp105)
  {
    tmp100 = GreaterEq((data->simulationInfo->integerParameter[5] /* ballScrew.linDamper.stateSelect PARAM */),1);
    tmp101 = LessEq((data->simulationInfo->integerParameter[5] /* ballScrew.linDamper.stateSelect PARAM */),5);
    if(!(tmp100 && tmp101))
    {
      tmp103 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[5] /* ballScrew.linDamper.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta104 = stringAppend(MMC_REFSTRINGLIT(tmp102),tmp103);
      {
        const char* assert_cond = "(ballScrew.linDamper.stateSelect >= StateSelect.never and ballScrew.linDamper.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta104));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta104));
        }
      }
      tmp105 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 586
type: ALGORITHM

  assert(ballScrew.axialSD.d >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.axialSD.d, has value: " + String(ballScrew.axialSD.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_586(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,586};
  modelica_boolean tmp106;
  static const MMC_DEFSTRINGLIT(tmp107,74,"Variable violating min constraint: 0.0 <= ballScrew.axialSD.d, has value: ");
  modelica_string tmp108;
  modelica_metatype tmpMeta109;
  static int tmp110 = 0;
  if(!tmp110)
  {
    tmp106 = GreaterEq((data->simulationInfo->realParameter[19] /* ballScrew.axialSD.d PARAM */),0.0);
    if(!tmp106)
    {
      tmp108 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[19] /* ballScrew.axialSD.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta109 = stringAppend(MMC_REFSTRINGLIT(tmp107),tmp108);
      {
        const char* assert_cond = "(ballScrew.axialSD.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",6,3,7,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta109));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",6,3,7,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta109));
        }
      }
      tmp110 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 587
type: ALGORITHM

  assert(ballScrew.axialSD.c >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.axialSD.c, has value: " + String(ballScrew.axialSD.c, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_587(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,587};
  modelica_boolean tmp111;
  static const MMC_DEFSTRINGLIT(tmp112,74,"Variable violating min constraint: 0.0 <= ballScrew.axialSD.c, has value: ");
  modelica_string tmp113;
  modelica_metatype tmpMeta114;
  static int tmp115 = 0;
  if(!tmp115)
  {
    tmp111 = GreaterEq((data->simulationInfo->realParameter[18] /* ballScrew.axialSD.c PARAM */),0.0);
    if(!tmp111)
    {
      tmp113 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[18] /* ballScrew.axialSD.c PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta114 = stringAppend(MMC_REFSTRINGLIT(tmp112),tmp113);
      {
        const char* assert_cond = "(ballScrew.axialSD.c >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",4,3,5,22,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta114));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/SpringDamper.mo",4,3,5,22,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta114));
        }
      }
      tmp115 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 588
type: ALGORITHM

  assert(ballScrew.axialSD.s_nominal >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.axialSD.s_nominal, has value: " + String(ballScrew.axialSD.s_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_588(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,588};
  modelica_boolean tmp116;
  static const MMC_DEFSTRINGLIT(tmp117,82,"Variable violating min constraint: 0.0 <= ballScrew.axialSD.s_nominal, has value: ");
  modelica_string tmp118;
  modelica_metatype tmpMeta119;
  static int tmp120 = 0;
  if(!tmp120)
  {
    tmp116 = GreaterEq((data->simulationInfo->realParameter[20] /* ballScrew.axialSD.s_nominal PARAM */),0.0);
    if(!tmp116)
    {
      tmp118 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[20] /* ballScrew.axialSD.s_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta119 = stringAppend(MMC_REFSTRINGLIT(tmp117),tmp118);
      {
        const char* assert_cond = "(ballScrew.axialSD.s_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta119));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",8,3,10,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta119));
        }
      }
      tmp120 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 589
type: ALGORITHM

  assert(ballScrew.axialSD.stateSelect >= StateSelect.never and ballScrew.axialSD.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= ballScrew.axialSD.stateSelect <= StateSelect.always, has value: " + String(ballScrew.axialSD.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_589(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,589};
  modelica_boolean tmp121;
  modelica_boolean tmp122;
  static const MMC_DEFSTRINGLIT(tmp123,124,"Variable violating min/max constraint: StateSelect.never <= ballScrew.axialSD.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp124;
  modelica_metatype tmpMeta125;
  static int tmp126 = 0;
  if(!tmp126)
  {
    tmp121 = GreaterEq((data->simulationInfo->integerParameter[3] /* ballScrew.axialSD.stateSelect PARAM */),1);
    tmp122 = LessEq((data->simulationInfo->integerParameter[3] /* ballScrew.axialSD.stateSelect PARAM */),5);
    if(!(tmp121 && tmp122))
    {
      tmp124 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[3] /* ballScrew.axialSD.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta125 = stringAppend(MMC_REFSTRINGLIT(tmp123),tmp124);
      {
        const char* assert_cond = "(ballScrew.axialSD.stateSelect >= StateSelect.never and ballScrew.axialSD.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta125));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Interfaces/PartialCompliantWithRelativeStates.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta125));
        }
      }
      tmp126 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 590
type: ALGORITHM

  assert(ballScrew.mass_nut.stateSelect >= StateSelect.never and ballScrew.mass_nut.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= ballScrew.mass_nut.stateSelect <= StateSelect.always, has value: " + String(ballScrew.mass_nut.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_590(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,590};
  modelica_boolean tmp127;
  modelica_boolean tmp128;
  static const MMC_DEFSTRINGLIT(tmp129,125,"Variable violating min/max constraint: StateSelect.never <= ballScrew.mass_nut.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp130;
  modelica_metatype tmpMeta131;
  static int tmp132 = 0;
  if(!tmp132)
  {
    tmp127 = GreaterEq((data->simulationInfo->integerParameter[6] /* ballScrew.mass_nut.stateSelect PARAM */),1);
    tmp128 = LessEq((data->simulationInfo->integerParameter[6] /* ballScrew.mass_nut.stateSelect PARAM */),5);
    if(!(tmp127 && tmp128))
    {
      tmp130 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[6] /* ballScrew.mass_nut.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta131 = stringAppend(MMC_REFSTRINGLIT(tmp129),tmp130);
      {
        const char* assert_cond = "(ballScrew.mass_nut.stateSelect >= StateSelect.never and ballScrew.mass_nut.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta131));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",4,3,5,76,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta131));
        }
      }
      tmp132 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 591
type: ALGORITHM

  assert(ballScrew.mass_nut.m >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.mass_nut.m, has value: " + String(ballScrew.mass_nut.m, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_591(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,591};
  modelica_boolean tmp133;
  static const MMC_DEFSTRINGLIT(tmp134,75,"Variable violating min constraint: 0.0 <= ballScrew.mass_nut.m, has value: ");
  modelica_string tmp135;
  modelica_metatype tmpMeta136;
  static int tmp137 = 0;
  if(!tmp137)
  {
    tmp133 = GreaterEq((data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */),0.0);
    if(!tmp133)
    {
      tmp135 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[35] /* ballScrew.mass_nut.m PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta136 = stringAppend(MMC_REFSTRINGLIT(tmp134),tmp135);
      {
        const char* assert_cond = "(ballScrew.mass_nut.m >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta136));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Translational/Components/Mass.mo",3,3,3,65,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta136));
        }
      }
      tmp137 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 592
type: ALGORITHM

  assert(ballScrew.rotDamper.d >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.rotDamper.d, has value: " + String(ballScrew.rotDamper.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_592(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,592};
  modelica_boolean tmp138;
  static const MMC_DEFSTRINGLIT(tmp139,76,"Variable violating min constraint: 0.0 <= ballScrew.rotDamper.d, has value: ");
  modelica_string tmp140;
  modelica_metatype tmpMeta141;
  static int tmp142 = 0;
  if(!tmp142)
  {
    tmp138 = GreaterEq((data->simulationInfo->realParameter[36] /* ballScrew.rotDamper.d PARAM */),0.0);
    if(!tmp138)
    {
      tmp140 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[36] /* ballScrew.rotDamper.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta141 = stringAppend(MMC_REFSTRINGLIT(tmp139),tmp140);
      {
        const char* assert_cond = "(ballScrew.rotDamper.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Damper.mo",5,3,6,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta141));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Damper.mo",5,3,6,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta141));
        }
      }
      tmp142 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 593
type: ALGORITHM

  assert(ballScrew.rotDamper.stateSelect >= StateSelect.never and ballScrew.rotDamper.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= ballScrew.rotDamper.stateSelect <= StateSelect.always, has value: " + String(ballScrew.rotDamper.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_593(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,593};
  modelica_boolean tmp143;
  modelica_boolean tmp144;
  static const MMC_DEFSTRINGLIT(tmp145,126,"Variable violating min/max constraint: StateSelect.never <= ballScrew.rotDamper.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp146;
  modelica_metatype tmpMeta147;
  static int tmp148 = 0;
  if(!tmp148)
  {
    tmp143 = GreaterEq((data->simulationInfo->integerParameter[7] /* ballScrew.rotDamper.stateSelect PARAM */),1);
    tmp144 = LessEq((data->simulationInfo->integerParameter[7] /* ballScrew.rotDamper.stateSelect PARAM */),5);
    if(!(tmp143 && tmp144))
    {
      tmp146 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[7] /* ballScrew.rotDamper.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta147 = stringAppend(MMC_REFSTRINGLIT(tmp145),tmp146);
      {
        const char* assert_cond = "(ballScrew.rotDamper.stateSelect >= StateSelect.never and ballScrew.rotDamper.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta147));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta147));
        }
      }
      tmp148 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 594
type: ALGORITHM

  assert(ballScrew.rotDamper.phi_nominal >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.rotDamper.phi_nominal, has value: " + String(ballScrew.rotDamper.phi_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_594(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,594};
  modelica_boolean tmp149;
  static const MMC_DEFSTRINGLIT(tmp150,86,"Variable violating min constraint: 0.0 <= ballScrew.rotDamper.phi_nominal, has value: ");
  modelica_string tmp151;
  modelica_metatype tmpMeta152;
  static int tmp153 = 0;
  if(!tmp153)
  {
    tmp149 = GreaterEq((data->simulationInfo->realParameter[38] /* ballScrew.rotDamper.phi_nominal PARAM */),0.0);
    if(!tmp149)
    {
      tmp151 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[38] /* ballScrew.rotDamper.phi_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta152 = stringAppend(MMC_REFSTRINGLIT(tmp150),tmp151);
      {
        const char* assert_cond = "(ballScrew.rotDamper.phi_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta152));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta152));
        }
      }
      tmp153 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 595
type: ALGORITHM

  assert(ballScrew.inertia.stateSelect >= StateSelect.never and ballScrew.inertia.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= ballScrew.inertia.stateSelect <= StateSelect.always, has value: " + String(ballScrew.inertia.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_595(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,595};
  modelica_boolean tmp154;
  modelica_boolean tmp155;
  static const MMC_DEFSTRINGLIT(tmp156,124,"Variable violating min/max constraint: StateSelect.never <= ballScrew.inertia.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp157;
  modelica_metatype tmpMeta158;
  static int tmp159 = 0;
  if(!tmp159)
  {
    tmp154 = GreaterEq((data->simulationInfo->integerParameter[4] /* ballScrew.inertia.stateSelect PARAM */),1);
    tmp155 = LessEq((data->simulationInfo->integerParameter[4] /* ballScrew.inertia.stateSelect PARAM */),5);
    if(!(tmp154 && tmp155))
    {
      tmp157 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[4] /* ballScrew.inertia.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta158 = stringAppend(MMC_REFSTRINGLIT(tmp156),tmp157);
      {
        const char* assert_cond = "(ballScrew.inertia.stateSelect >= StateSelect.never and ballScrew.inertia.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta158));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta158));
        }
      }
      tmp159 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 596
type: ALGORITHM

  assert(ballScrew.inertia.J >= 0.0, "Variable violating min constraint: 0.0 <= ballScrew.inertia.J, has value: " + String(ballScrew.inertia.J, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_596(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,596};
  modelica_boolean tmp160;
  static const MMC_DEFSTRINGLIT(tmp161,74,"Variable violating min constraint: 0.0 <= ballScrew.inertia.J, has value: ");
  modelica_string tmp162;
  modelica_metatype tmpMeta163;
  static int tmp164 = 0;
  if(!tmp164)
  {
    tmp160 = GreaterEq((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */),0.0);
    if(!tmp160)
    {
      tmp162 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[28] /* ballScrew.inertia.J PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta163 = stringAppend(MMC_REFSTRINGLIT(tmp161),tmp162);
      {
        const char* assert_cond = "(ballScrew.inertia.J >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta163));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta163));
        }
      }
      tmp164 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 597
type: ALGORITHM

  assert(gear.mesh2.stateSelect >= StateSelect.never and gear.mesh2.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= gear.mesh2.stateSelect <= StateSelect.always, has value: " + String(gear.mesh2.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_597(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,597};
  modelica_boolean tmp165;
  modelica_boolean tmp166;
  static const MMC_DEFSTRINGLIT(tmp167,117,"Variable violating min/max constraint: StateSelect.never <= gear.mesh2.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp168;
  modelica_metatype tmpMeta169;
  static int tmp170 = 0;
  if(!tmp170)
  {
    tmp165 = GreaterEq((data->simulationInfo->integerParameter[12] /* gear.mesh2.stateSelect PARAM */),1);
    tmp166 = LessEq((data->simulationInfo->integerParameter[12] /* gear.mesh2.stateSelect PARAM */),5);
    if(!(tmp165 && tmp166))
    {
      tmp168 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[12] /* gear.mesh2.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta169 = stringAppend(MMC_REFSTRINGLIT(tmp167),tmp168);
      {
        const char* assert_cond = "(gear.mesh2.stateSelect >= StateSelect.never and gear.mesh2.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta169));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta169));
        }
      }
      tmp170 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 598
type: ALGORITHM

  assert(gear.mesh2.phi_nominal >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh2.phi_nominal, has value: " + String(gear.mesh2.phi_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_598(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,598};
  modelica_boolean tmp171;
  static const MMC_DEFSTRINGLIT(tmp172,77,"Variable violating min constraint: 0.0 <= gear.mesh2.phi_nominal, has value: ");
  modelica_string tmp173;
  modelica_metatype tmpMeta174;
  static int tmp175 = 0;
  if(!tmp175)
  {
    tmp171 = GreaterEq((data->simulationInfo->realParameter[72] /* gear.mesh2.phi_nominal PARAM */),0.0);
    if(!tmp171)
    {
      tmp173 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[72] /* gear.mesh2.phi_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta174 = stringAppend(MMC_REFSTRINGLIT(tmp172),tmp173);
      {
        const char* assert_cond = "(gear.mesh2.phi_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta174));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta174));
        }
      }
      tmp175 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 599
type: ALGORITHM

  assert(gear.mesh2.d >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh2.d, has value: " + String(gear.mesh2.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_599(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,599};
  modelica_boolean tmp176;
  static const MMC_DEFSTRINGLIT(tmp177,67,"Variable violating min constraint: 0.0 <= gear.mesh2.d, has value: ");
  modelica_string tmp178;
  modelica_metatype tmpMeta179;
  static int tmp180 = 0;
  if(!tmp180)
  {
    tmp176 = GreaterEq((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */),0.0);
    if(!tmp176)
    {
      tmp178 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[71] /* gear.mesh2.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta179 = stringAppend(MMC_REFSTRINGLIT(tmp177),tmp178);
      {
        const char* assert_cond = "(gear.mesh2.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",5,3,6,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta179));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",5,3,6,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta179));
        }
      }
      tmp180 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 600
type: ALGORITHM

  assert(gear.mesh2.c >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh2.c, has value: " + String(gear.mesh2.c, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_600(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,600};
  modelica_boolean tmp181;
  static const MMC_DEFSTRINGLIT(tmp182,67,"Variable violating min constraint: 0.0 <= gear.mesh2.c, has value: ");
  modelica_string tmp183;
  modelica_metatype tmpMeta184;
  static int tmp185 = 0;
  if(!tmp185)
  {
    tmp181 = GreaterEq((data->simulationInfo->realParameter[70] /* gear.mesh2.c PARAM */),0.0);
    if(!tmp181)
    {
      tmp183 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[70] /* gear.mesh2.c PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta184 = stringAppend(MMC_REFSTRINGLIT(tmp182),tmp183);
      {
        const char* assert_cond = "(gear.mesh2.c >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",3,3,4,22,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta184));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",3,3,4,22,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta184));
        }
      }
      tmp185 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 601
type: ALGORITHM

  assert(gear.mesh1.stateSelect >= StateSelect.never and gear.mesh1.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= gear.mesh1.stateSelect <= StateSelect.always, has value: " + String(gear.mesh1.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_601(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,601};
  modelica_boolean tmp186;
  modelica_boolean tmp187;
  static const MMC_DEFSTRINGLIT(tmp188,117,"Variable violating min/max constraint: StateSelect.never <= gear.mesh1.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp189;
  modelica_metatype tmpMeta190;
  static int tmp191 = 0;
  if(!tmp191)
  {
    tmp186 = GreaterEq((data->simulationInfo->integerParameter[11] /* gear.mesh1.stateSelect PARAM */),1);
    tmp187 = LessEq((data->simulationInfo->integerParameter[11] /* gear.mesh1.stateSelect PARAM */),5);
    if(!(tmp186 && tmp187))
    {
      tmp189 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[11] /* gear.mesh1.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta190 = stringAppend(MMC_REFSTRINGLIT(tmp188),tmp189);
      {
        const char* assert_cond = "(gear.mesh1.stateSelect >= StateSelect.never and gear.mesh1.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta190));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",24,3,26,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta190));
        }
      }
      tmp191 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 602
type: ALGORITHM

  assert(gear.mesh1.phi_nominal >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh1.phi_nominal, has value: " + String(gear.mesh1.phi_nominal, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_602(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,602};
  modelica_boolean tmp192;
  static const MMC_DEFSTRINGLIT(tmp193,77,"Variable violating min constraint: 0.0 <= gear.mesh1.phi_nominal, has value: ");
  modelica_string tmp194;
  modelica_metatype tmpMeta195;
  static int tmp196 = 0;
  if(!tmp196)
  {
    tmp192 = GreaterEq((data->simulationInfo->realParameter[68] /* gear.mesh1.phi_nominal PARAM */),0.0);
    if(!tmp192)
    {
      tmp194 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[68] /* gear.mesh1.phi_nominal PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta195 = stringAppend(MMC_REFSTRINGLIT(tmp193),tmp194);
      {
        const char* assert_cond = "(gear.mesh1.phi_nominal >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta195));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Interfaces/PartialCompliantWithRelativeStates.mo",20,3,23,40,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta195));
        }
      }
      tmp196 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 603
type: ALGORITHM

  assert(gear.mesh1.d >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh1.d, has value: " + String(gear.mesh1.d, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_603(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,603};
  modelica_boolean tmp197;
  static const MMC_DEFSTRINGLIT(tmp198,67,"Variable violating min constraint: 0.0 <= gear.mesh1.d, has value: ");
  modelica_string tmp199;
  modelica_metatype tmpMeta200;
  static int tmp201 = 0;
  if(!tmp201)
  {
    tmp197 = GreaterEq((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */),0.0);
    if(!tmp197)
    {
      tmp199 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[67] /* gear.mesh1.d PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta200 = stringAppend(MMC_REFSTRINGLIT(tmp198),tmp199);
      {
        const char* assert_cond = "(gear.mesh1.d >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",5,3,6,23,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta200));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",5,3,6,23,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta200));
        }
      }
      tmp201 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 604
type: ALGORITHM

  assert(gear.mesh1.c >= 0.0, "Variable violating min constraint: 0.0 <= gear.mesh1.c, has value: " + String(gear.mesh1.c, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_604(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,604};
  modelica_boolean tmp202;
  static const MMC_DEFSTRINGLIT(tmp203,67,"Variable violating min constraint: 0.0 <= gear.mesh1.c, has value: ");
  modelica_string tmp204;
  modelica_metatype tmpMeta205;
  static int tmp206 = 0;
  if(!tmp206)
  {
    tmp202 = GreaterEq((data->simulationInfo->realParameter[66] /* gear.mesh1.c PARAM */),0.0);
    if(!tmp202)
    {
      tmp204 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[66] /* gear.mesh1.c PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta205 = stringAppend(MMC_REFSTRINGLIT(tmp203),tmp204);
      {
        const char* assert_cond = "(gear.mesh1.c >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",3,3,4,22,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta205));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/SpringDamper.mo",3,3,4,22,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta205));
        }
      }
      tmp206 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 605
type: ALGORITHM

  assert(gear.inertia_out.stateSelect >= StateSelect.never and gear.inertia_out.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= gear.inertia_out.stateSelect <= StateSelect.always, has value: " + String(gear.inertia_out.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_605(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,605};
  modelica_boolean tmp207;
  modelica_boolean tmp208;
  static const MMC_DEFSTRINGLIT(tmp209,123,"Variable violating min/max constraint: StateSelect.never <= gear.inertia_out.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp210;
  modelica_metatype tmpMeta211;
  static int tmp212 = 0;
  if(!tmp212)
  {
    tmp207 = GreaterEq((data->simulationInfo->integerParameter[10] /* gear.inertia_out.stateSelect PARAM */),1);
    tmp208 = LessEq((data->simulationInfo->integerParameter[10] /* gear.inertia_out.stateSelect PARAM */),5);
    if(!(tmp207 && tmp208))
    {
      tmp210 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[10] /* gear.inertia_out.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta211 = stringAppend(MMC_REFSTRINGLIT(tmp209),tmp210);
      {
        const char* assert_cond = "(gear.inertia_out.stateSelect >= StateSelect.never and gear.inertia_out.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta211));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta211));
        }
      }
      tmp212 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 606
type: ALGORITHM

  assert(gear.inertia_out.J >= 0.0, "Variable violating min constraint: 0.0 <= gear.inertia_out.J, has value: " + String(gear.inertia_out.J, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_606(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,606};
  modelica_boolean tmp213;
  static const MMC_DEFSTRINGLIT(tmp214,73,"Variable violating min constraint: 0.0 <= gear.inertia_out.J, has value: ");
  modelica_string tmp215;
  modelica_metatype tmpMeta216;
  static int tmp217 = 0;
  if(!tmp217)
  {
    tmp213 = GreaterEq((data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */),0.0);
    if(!tmp213)
    {
      tmp215 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[65] /* gear.inertia_out.J PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta216 = stringAppend(MMC_REFSTRINGLIT(tmp214),tmp215);
      {
        const char* assert_cond = "(gear.inertia_out.J >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta216));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta216));
        }
      }
      tmp217 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 607
type: ALGORITHM

  assert(gear.inertia2.stateSelect >= StateSelect.never and gear.inertia2.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= gear.inertia2.stateSelect <= StateSelect.always, has value: " + String(gear.inertia2.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_607(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,607};
  modelica_boolean tmp218;
  modelica_boolean tmp219;
  static const MMC_DEFSTRINGLIT(tmp220,120,"Variable violating min/max constraint: StateSelect.never <= gear.inertia2.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp221;
  modelica_metatype tmpMeta222;
  static int tmp223 = 0;
  if(!tmp223)
  {
    tmp218 = GreaterEq((data->simulationInfo->integerParameter[9] /* gear.inertia2.stateSelect PARAM */),1);
    tmp219 = LessEq((data->simulationInfo->integerParameter[9] /* gear.inertia2.stateSelect PARAM */),5);
    if(!(tmp218 && tmp219))
    {
      tmp221 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[9] /* gear.inertia2.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta222 = stringAppend(MMC_REFSTRINGLIT(tmp220),tmp221);
      {
        const char* assert_cond = "(gear.inertia2.stateSelect >= StateSelect.never and gear.inertia2.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta222));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta222));
        }
      }
      tmp223 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 608
type: ALGORITHM

  assert(gear.inertia2.J >= 0.0, "Variable violating min constraint: 0.0 <= gear.inertia2.J, has value: " + String(gear.inertia2.J, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_608(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,608};
  modelica_boolean tmp224;
  static const MMC_DEFSTRINGLIT(tmp225,70,"Variable violating min constraint: 0.0 <= gear.inertia2.J, has value: ");
  modelica_string tmp226;
  modelica_metatype tmpMeta227;
  static int tmp228 = 0;
  if(!tmp228)
  {
    tmp224 = GreaterEq((data->simulationInfo->realParameter[64] /* gear.inertia2.J PARAM */),0.0);
    if(!tmp224)
    {
      tmp226 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[64] /* gear.inertia2.J PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta227 = stringAppend(MMC_REFSTRINGLIT(tmp225),tmp226);
      {
        const char* assert_cond = "(gear.inertia2.J >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta227));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta227));
        }
      }
      tmp228 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 609
type: ALGORITHM

  assert(gear.inertia1.stateSelect >= StateSelect.never and gear.inertia1.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= gear.inertia1.stateSelect <= StateSelect.always, has value: " + String(gear.inertia1.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_609(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,609};
  modelica_boolean tmp229;
  modelica_boolean tmp230;
  static const MMC_DEFSTRINGLIT(tmp231,120,"Variable violating min/max constraint: StateSelect.never <= gear.inertia1.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp232;
  modelica_metatype tmpMeta233;
  static int tmp234 = 0;
  if(!tmp234)
  {
    tmp229 = GreaterEq((data->simulationInfo->integerParameter[8] /* gear.inertia1.stateSelect PARAM */),1);
    tmp230 = LessEq((data->simulationInfo->integerParameter[8] /* gear.inertia1.stateSelect PARAM */),5);
    if(!(tmp229 && tmp230))
    {
      tmp232 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[8] /* gear.inertia1.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta233 = stringAppend(MMC_REFSTRINGLIT(tmp231),tmp232);
      {
        const char* assert_cond = "(gear.inertia1.stateSelect >= StateSelect.never and gear.inertia1.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta233));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta233));
        }
      }
      tmp234 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 610
type: ALGORITHM

  assert(gear.inertia1.J >= 0.0, "Variable violating min constraint: 0.0 <= gear.inertia1.J, has value: " + String(gear.inertia1.J, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_610(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,610};
  modelica_boolean tmp235;
  static const MMC_DEFSTRINGLIT(tmp236,70,"Variable violating min constraint: 0.0 <= gear.inertia1.J, has value: ");
  modelica_string tmp237;
  modelica_metatype tmpMeta238;
  static int tmp239 = 0;
  if(!tmp239)
  {
    tmp235 = GreaterEq((data->simulationInfo->realParameter[63] /* gear.inertia1.J PARAM */),0.0);
    if(!tmp235)
    {
      tmp237 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[63] /* gear.inertia1.J PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta238 = stringAppend(MMC_REFSTRINGLIT(tmp236),tmp237);
      {
        const char* assert_cond = "(gear.inertia1.J >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta238));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta238));
        }
      }
      tmp239 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 611
type: ALGORITHM

  assert(motor.friction.peak >= 1.0, "Variable violating min constraint: 1.0 <= motor.friction.peak, has value: " + String(motor.friction.peak, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_611(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,611};
  modelica_boolean tmp240;
  static const MMC_DEFSTRINGLIT(tmp241,74,"Variable violating min constraint: 1.0 <= motor.friction.peak, has value: ");
  modelica_string tmp242;
  modelica_metatype tmpMeta243;
  static int tmp244 = 0;
  if(!tmp244)
  {
    tmp240 = GreaterEq((data->simulationInfo->realParameter[94] /* motor.friction.peak PARAM */),1.0);
    if(!tmp240)
    {
      tmp242 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[94] /* motor.friction.peak PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta243 = stringAppend(MMC_REFSTRINGLIT(tmp241),tmp242);
      {
        const char* assert_cond = "(motor.friction.peak >= 1.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/BearingFriction.mo",8,3,9,78,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta243));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/BearingFriction.mo",8,3,9,78,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta243));
        }
      }
      tmp244 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 612
type: ALGORITHM

  assert(motor.rotor.stateSelect >= StateSelect.never and motor.rotor.stateSelect <= StateSelect.always, "Variable violating min/max constraint: StateSelect.never <= motor.rotor.stateSelect <= StateSelect.always, has value: " + String(motor.rotor.stateSelect, "d"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_612(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,612};
  modelica_boolean tmp245;
  modelica_boolean tmp246;
  static const MMC_DEFSTRINGLIT(tmp247,118,"Variable violating min/max constraint: StateSelect.never <= motor.rotor.stateSelect <= StateSelect.always, has value: ");
  modelica_string tmp248;
  modelica_metatype tmpMeta249;
  static int tmp250 = 0;
  if(!tmp250)
  {
    tmp245 = GreaterEq((data->simulationInfo->integerParameter[13] /* motor.rotor.stateSelect PARAM */),1);
    tmp246 = LessEq((data->simulationInfo->integerParameter[13] /* motor.rotor.stateSelect PARAM */),5);
    if(!(tmp245 && tmp246))
    {
      tmp248 = modelica_integer_to_modelica_string_format((data->simulationInfo->integerParameter[13] /* motor.rotor.stateSelect PARAM */), (modelica_string) mmc_strings_len1[100]);
      tmpMeta249 = stringAppend(MMC_REFSTRINGLIT(tmp247),tmp248);
      {
        const char* assert_cond = "(motor.rotor.stateSelect >= StateSelect.never and motor.rotor.stateSelect <= StateSelect.always)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta249));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",5,3,7,57,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta249));
        }
      }
      tmp250 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 613
type: ALGORITHM

  assert(motor.rotor.J >= 0.0, "Variable violating min constraint: 0.0 <= motor.rotor.J, has value: " + String(motor.rotor.J, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_613(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,613};
  modelica_boolean tmp251;
  static const MMC_DEFSTRINGLIT(tmp252,68,"Variable violating min constraint: 0.0 <= motor.rotor.J, has value: ");
  modelica_string tmp253;
  modelica_metatype tmpMeta254;
  static int tmp255 = 0;
  if(!tmp255)
  {
    tmp251 = GreaterEq((data->simulationInfo->realParameter[106] /* motor.rotor.J PARAM */),0.0);
    if(!tmp251)
    {
      tmp253 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[106] /* motor.rotor.J PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta254 = stringAppend(MMC_REFSTRINGLIT(tmp252),tmp253);
      {
        const char* assert_cond = "(motor.rotor.J >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta254));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Mechanics/Rotational/Components/Inertia.mo",4,3,4,61,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta254));
        }
      }
      tmp255 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 614
type: ALGORITHM

  assert(motor.sw.T >= 0.0, "Variable violating min constraint: 0.0 <= motor.sw.T, has value: " + String(motor.sw.T, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_614(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,614};
  modelica_boolean tmp256;
  static const MMC_DEFSTRINGLIT(tmp257,65,"Variable violating min constraint: 0.0 <= motor.sw.T, has value: ");
  modelica_string tmp258;
  modelica_metatype tmpMeta259;
  static int tmp260 = 0;
  if(!tmp260)
  {
    tmp256 = GreaterEq((data->simulationInfo->realParameter[110] /* motor.sw.T PARAM */),0.0);
    if(!tmp256)
    {
      tmp258 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[110] /* motor.sw.T PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta259 = stringAppend(MMC_REFSTRINGLIT(tmp257),tmp258);
      {
        const char* assert_cond = "(motor.sw.T >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",7,3,8,97,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta259));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/ConditionalHeatPort.mo",7,3,8,97,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta259));
        }
      }
      tmp260 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 615
type: ALGORITHM

  assert(motor.sw.Goff >= 0.0, "Variable violating min constraint: 0.0 <= motor.sw.Goff, has value: " + String(motor.sw.Goff, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_615(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,615};
  modelica_boolean tmp261;
  static const MMC_DEFSTRINGLIT(tmp262,68,"Variable violating min constraint: 0.0 <= motor.sw.Goff, has value: ");
  modelica_string tmp263;
  modelica_metatype tmpMeta264;
  static int tmp265 = 0;
  if(!tmp265)
  {
    tmp261 = GreaterEq((data->simulationInfo->realParameter[108] /* motor.sw.Goff PARAM */),0.0);
    if(!tmp261)
    {
      tmp263 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[108] /* motor.sw.Goff PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta264 = stringAppend(MMC_REFSTRINGLIT(tmp262),tmp263);
      {
        const char* assert_cond = "(motor.sw.Goff >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/IdealSwitch.mo",6,3,7,32,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta264));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/IdealSwitch.mo",6,3,7,32,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta264));
        }
      }
      tmp265 = 1;
    }
  }
  TRACE_POP
}

/*
equation index: 616
type: ALGORITHM

  assert(motor.sw.Ron >= 0.0, "Variable violating min constraint: 0.0 <= motor.sw.Ron, has value: " + String(motor.sw.Ron, "g"));
*/
OMC_DISABLE_OPT
static void PointSwitch_Test_eqFunction_616(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  const int equationIndexes[2] = {1,616};
  modelica_boolean tmp266;
  static const MMC_DEFSTRINGLIT(tmp267,67,"Variable violating min constraint: 0.0 <= motor.sw.Ron, has value: ");
  modelica_string tmp268;
  modelica_metatype tmpMeta269;
  static int tmp270 = 0;
  if(!tmp270)
  {
    tmp266 = GreaterEq((data->simulationInfo->realParameter[109] /* motor.sw.Ron PARAM */),0.0);
    if(!tmp266)
    {
      tmp268 = modelica_real_to_modelica_string_format((data->simulationInfo->realParameter[109] /* motor.sw.Ron PARAM */), (modelica_string) mmc_strings_len1[103]);
      tmpMeta269 = stringAppend(MMC_REFSTRINGLIT(tmp267),tmp268);
      {
        const char* assert_cond = "(motor.sw.Ron >= 0.0)";
        if (data->simulationInfo->noThrowAsserts) {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/IdealSwitch.mo",4,3,5,31,0};
          infoStreamPrintWithEquationIndexes(OMC_LOG_ASSERT, info, 0, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta269));
        } else {
          FILE_INFO info = {"C:/Users/yangx/AppData/Roaming/.openmodelica/libraries/Modelica 4.0.0+maint.om/Electrical/Analog/Interfaces/IdealSwitch.mo",4,3,5,31,0};
          omc_assert_warning_withEquationIndexes(info, equationIndexes, "The following assertion has been violated %sat time %f\n(%s) --> \"%s\"", initial() ? "during initialization " : "", data->localData[0]->timeValue, assert_cond, MMC_STRINGDATA(tmpMeta269));
        }
      }
      tmp270 = 1;
    }
  }
  TRACE_POP
}
OMC_DISABLE_OPT
void PointSwitch_Test_updateBoundParameters_0(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  PointSwitch_Test_eqFunction_463(data, threadData);
  PointSwitch_Test_eqFunction_464(data, threadData);
  PointSwitch_Test_eqFunction_465(data, threadData);
  PointSwitch_Test_eqFunction_466(data, threadData);
  PointSwitch_Test_eqFunction_467(data, threadData);
  PointSwitch_Test_eqFunction_468(data, threadData);
  PointSwitch_Test_eqFunction_469(data, threadData);
  PointSwitch_Test_eqFunction_470(data, threadData);
  PointSwitch_Test_eqFunction_471(data, threadData);
  PointSwitch_Test_eqFunction_472(data, threadData);
  PointSwitch_Test_eqFunction_473(data, threadData);
  PointSwitch_Test_eqFunction_474(data, threadData);
  PointSwitch_Test_eqFunction_475(data, threadData);
  PointSwitch_Test_eqFunction_476(data, threadData);
  PointSwitch_Test_eqFunction_477(data, threadData);
  PointSwitch_Test_eqFunction_478(data, threadData);
  PointSwitch_Test_eqFunction_479(data, threadData);
  PointSwitch_Test_eqFunction_481(data, threadData);
  PointSwitch_Test_eqFunction_484(data, threadData);
  PointSwitch_Test_eqFunction_486(data, threadData);
  PointSwitch_Test_eqFunction_487(data, threadData);
  PointSwitch_Test_eqFunction_490(data, threadData);
  PointSwitch_Test_eqFunction_493(data, threadData);
  PointSwitch_Test_eqFunction_494(data, threadData);
  PointSwitch_Test_eqFunction_495(data, threadData);
  PointSwitch_Test_eqFunction_496(data, threadData);
  PointSwitch_Test_eqFunction_498(data, threadData);
  PointSwitch_Test_eqFunction_501(data, threadData);
  PointSwitch_Test_eqFunction_502(data, threadData);
  PointSwitch_Test_eqFunction_505(data, threadData);
  PointSwitch_Test_eqFunction_507(data, threadData);
  PointSwitch_Test_eqFunction_510(data, threadData);
  PointSwitch_Test_eqFunction_511(data, threadData);
  PointSwitch_Test_eqFunction_512(data, threadData);
  PointSwitch_Test_eqFunction_513(data, threadData);
  PointSwitch_Test_eqFunction_514(data, threadData);
  PointSwitch_Test_eqFunction_515(data, threadData);
  PointSwitch_Test_eqFunction_516(data, threadData);
  PointSwitch_Test_eqFunction_519(data, threadData);
  PointSwitch_Test_eqFunction_520(data, threadData);
  PointSwitch_Test_eqFunction_523(data, threadData);
  PointSwitch_Test_eqFunction_524(data, threadData);
  PointSwitch_Test_eqFunction_526(data, threadData);
  PointSwitch_Test_eqFunction_528(data, threadData);
  PointSwitch_Test_eqFunction_529(data, threadData);
  PointSwitch_Test_eqFunction_532(data, threadData);
  PointSwitch_Test_eqFunction_533(data, threadData);
  PointSwitch_Test_eqFunction_536(data, threadData);
  PointSwitch_Test_eqFunction_537(data, threadData);
  PointSwitch_Test_eqFunction_538(data, threadData);
  PointSwitch_Test_eqFunction_539(data, threadData);
  PointSwitch_Test_eqFunction_541(data, threadData);
  PointSwitch_Test_eqFunction_544(data, threadData);
  PointSwitch_Test_eqFunction_545(data, threadData);
  PointSwitch_Test_eqFunction_546(data, threadData);
  PointSwitch_Test_eqFunction_548(data, threadData);
  PointSwitch_Test_eqFunction_549(data, threadData);
  PointSwitch_Test_eqFunction_239(data, threadData);
  PointSwitch_Test_eqFunction_238(data, threadData);
  PointSwitch_Test_eqFunction_237(data, threadData);
  PointSwitch_Test_eqFunction_236(data, threadData);
  PointSwitch_Test_eqFunction_201(data, threadData);
  PointSwitch_Test_eqFunction_235(data, threadData);
  PointSwitch_Test_eqFunction_234(data, threadData);
  PointSwitch_Test_eqFunction_233(data, threadData);
  PointSwitch_Test_eqFunction_232(data, threadData);
  PointSwitch_Test_eqFunction_195(data, threadData);
  PointSwitch_Test_eqFunction_202(data, threadData);
  PointSwitch_Test_eqFunction_3(data, threadData);
  PointSwitch_Test_eqFunction_2(data, threadData);
  PointSwitch_Test_eqFunction_1(data, threadData);
  PointSwitch_Test_eqFunction_566(data, threadData);
  PointSwitch_Test_eqFunction_567(data, threadData);
  PointSwitch_Test_eqFunction_568(data, threadData);
  PointSwitch_Test_eqFunction_569(data, threadData);
  PointSwitch_Test_eqFunction_570(data, threadData);
  PointSwitch_Test_eqFunction_571(data, threadData);
  PointSwitch_Test_eqFunction_572(data, threadData);
  PointSwitch_Test_eqFunction_573(data, threadData);
  PointSwitch_Test_eqFunction_574(data, threadData);
  PointSwitch_Test_eqFunction_575(data, threadData);
  PointSwitch_Test_eqFunction_576(data, threadData);
  PointSwitch_Test_eqFunction_577(data, threadData);
  PointSwitch_Test_eqFunction_578(data, threadData);
  PointSwitch_Test_eqFunction_579(data, threadData);
  PointSwitch_Test_eqFunction_580(data, threadData);
  PointSwitch_Test_eqFunction_581(data, threadData);
  PointSwitch_Test_eqFunction_582(data, threadData);
  PointSwitch_Test_eqFunction_583(data, threadData);
  PointSwitch_Test_eqFunction_584(data, threadData);
  PointSwitch_Test_eqFunction_585(data, threadData);
  PointSwitch_Test_eqFunction_586(data, threadData);
  PointSwitch_Test_eqFunction_587(data, threadData);
  PointSwitch_Test_eqFunction_588(data, threadData);
  PointSwitch_Test_eqFunction_589(data, threadData);
  PointSwitch_Test_eqFunction_590(data, threadData);
  PointSwitch_Test_eqFunction_591(data, threadData);
  PointSwitch_Test_eqFunction_592(data, threadData);
  PointSwitch_Test_eqFunction_593(data, threadData);
  PointSwitch_Test_eqFunction_594(data, threadData);
  PointSwitch_Test_eqFunction_595(data, threadData);
  PointSwitch_Test_eqFunction_596(data, threadData);
  PointSwitch_Test_eqFunction_597(data, threadData);
  PointSwitch_Test_eqFunction_598(data, threadData);
  PointSwitch_Test_eqFunction_599(data, threadData);
  PointSwitch_Test_eqFunction_600(data, threadData);
  PointSwitch_Test_eqFunction_601(data, threadData);
  PointSwitch_Test_eqFunction_602(data, threadData);
  PointSwitch_Test_eqFunction_603(data, threadData);
  PointSwitch_Test_eqFunction_604(data, threadData);
  PointSwitch_Test_eqFunction_605(data, threadData);
  PointSwitch_Test_eqFunction_606(data, threadData);
  PointSwitch_Test_eqFunction_607(data, threadData);
  PointSwitch_Test_eqFunction_608(data, threadData);
  PointSwitch_Test_eqFunction_609(data, threadData);
  PointSwitch_Test_eqFunction_610(data, threadData);
  PointSwitch_Test_eqFunction_611(data, threadData);
  PointSwitch_Test_eqFunction_612(data, threadData);
  PointSwitch_Test_eqFunction_613(data, threadData);
  PointSwitch_Test_eqFunction_614(data, threadData);
  PointSwitch_Test_eqFunction_615(data, threadData);
  PointSwitch_Test_eqFunction_616(data, threadData);
  TRACE_POP
}
OMC_DISABLE_OPT
int PointSwitch_Test_updateBoundParameters(DATA *data, threadData_t *threadData)
{
  TRACE_PUSH
  (data->simulationInfo->realParameter[110]/* motor.sw.T PARAM */) = 293.15;
  data->modelData->realParameterData[110].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[0]/* actuatorRod.connSD.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[0].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[1]/* actuatorRod.rodDamper.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[1].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[2]/* ballScrew.axialSD.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[2].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[3]/* ballScrew.linDamper.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[3].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[4]/* ballScrew.rotDamper.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[4].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[5]/* gear.gear1.useSupport PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[5].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[6]/* gear.gear2.useSupport PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[6].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[7]/* gear.mesh1.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[7].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[8]/* gear.mesh2.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[8].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[9]/* motor.R.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[9].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[11]/* motor.friction.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[11].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[12]/* motor.friction.useSupport PARAM */) = 1 /* true */;
  data->modelData->booleanParameterData[12].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[13]/* motor.sw.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[13].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[14]/* motor.torqueSrc.useSupport PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[14].time_unvarying = 1;
  (data->simulationInfo->booleanParameter[15]/* switchRail.railDamper.useHeatPort PARAM */) = 0 /* false */;
  data->modelData->booleanParameterData[15].time_unvarying = 1;
  (data->simulationInfo->integerParameter[0]/* actuatorRod.connSD.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[0].time_unvarying = 1;
  (data->simulationInfo->integerParameter[1]/* actuatorRod.rodDamper.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[1].time_unvarying = 1;
  (data->simulationInfo->integerParameter[2]/* actuatorRod.rodMass.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[2].time_unvarying = 1;
  (data->simulationInfo->integerParameter[3]/* ballScrew.axialSD.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[3].time_unvarying = 1;
  (data->simulationInfo->integerParameter[4]/* ballScrew.inertia.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[4].time_unvarying = 1;
  (data->simulationInfo->integerParameter[5]/* ballScrew.linDamper.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[5].time_unvarying = 1;
  (data->simulationInfo->integerParameter[6]/* ballScrew.mass_nut.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[6].time_unvarying = 1;
  (data->simulationInfo->integerParameter[7]/* ballScrew.rotDamper.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[7].time_unvarying = 1;
  (data->simulationInfo->integerParameter[8]/* gear.inertia1.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[8].time_unvarying = 1;
  (data->simulationInfo->integerParameter[9]/* gear.inertia2.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[9].time_unvarying = 1;
  (data->simulationInfo->integerParameter[10]/* gear.inertia_out.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[10].time_unvarying = 1;
  (data->simulationInfo->integerParameter[11]/* gear.mesh1.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[11].time_unvarying = 1;
  (data->simulationInfo->integerParameter[12]/* gear.mesh2.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[12].time_unvarying = 1;
  (data->simulationInfo->integerParameter[13]/* motor.rotor.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[13].time_unvarying = 1;
  (data->simulationInfo->integerParameter[14]/* switchRail.railDamper.stateSelect PARAM */) = 4;
  data->modelData->integerParameterData[14].time_unvarying = 1;
  (data->simulationInfo->integerParameter[15]/* switchRail.railMass.stateSelect PARAM */) = 3;
  data->modelData->integerParameterData[15].time_unvarying = 1;
  PointSwitch_Test_updateBoundParameters_0(data, threadData);
  TRACE_POP
  return 0;
}

#if defined(__cplusplus)
}
#endif

