model ACMotor_ThreePhase
  // ========== 参数定义保持不变 ==========
  parameter Modelica.Units.SI.Voltage VsNominal = 380;
  parameter Modelica.Units.SI.Frequency fNominal = 50;
  parameter Modelica.Units.SI.Power PNominal = 1500;
  parameter Real efficiencyNominal = 0.85;
  parameter Real powerFactorNominal = 0.80;
  parameter Integer p = 2;
  parameter Modelica.Units.SI.AngularVelocity wNominal = 1400 * 2 * pi / 60;
  parameter Modelica.Units.SI.AngularVelocity wSync = 1500 * 2 * pi / 60;
  parameter Modelica.Units.SI.Inertia J = 0.005;
  parameter Modelica.Units.SI.Torque TLoad = 10 "负载转矩 (N.m)";
  
  import Modelica.Constants.pi;
  
  parameter Modelica.Units.SI.Current INominal = PNominal / (sqrt(3) * VsNominal * powerFactorNominal * efficiencyNominal);
  parameter Modelica.Units.SI.Resistance Rs = 0.5 * VsNominal / INominal;
  parameter Modelica.Units.SI.Resistance Rr = 0.9 * Rs;
  parameter Modelica.Units.SI.Inductance Lm = 0.5;
  parameter Modelica.Units.SI.Inductance Lssigma = 0.025;
  parameter Modelica.Units.SI.Inductance Lrsigma = 0.025;
  
  // ========== 组件定义 ==========
  Modelica.Electrical.Analog.Basic.Ground ground annotation(
    Placement(transformation(origin = {22, -37}, extent = {{-120, 10}, {-100, 30}})));
  
  Modelica.Electrical.Polyphase.Basic.Star star1(m = 3) annotation(
    Placement(transformation(origin = {36, 0}, extent = {{-90, 20}, {-110, 40}})));
  
  Modelica.Electrical.Polyphase.Sources.SineVoltage sineVoltage(
    V = fill(sqrt(2/3)*VsNominal, 3), 
    f = fill(fNominal, 3), 
    m = 3, 
    phase = -Modelica.Electrical.Polyphase.Functions.symmetricOrientation(3)) annotation(
    Placement(transformation(origin = {28, 0}, extent = {{-70, 20}, {-50, 40}})));
  
  Modelica.Electrical.Polyphase.Sensors.PowerSensor electricalPowerSensor(m = 3) annotation(
    Placement(transformation(extent = {{-10, 20}, {10, 40}})));
  
  Modelica.Electrical.Machines.BasicMachines.InductionMachines.IM_SquirrelCage imc(
    p = p,
    fsNominal = fNominal,
    Rs = Rs,
    TsRef = 293.15,
    alpha20s(displayUnit="1/K") = 0.004,
    Lssigma = Lssigma,
    Lszero = Lssigma,
    Lm = Lm,
    Lrsigma = Lrsigma,
    Rr = Rr,
    alpha20r(displayUnit="1/K") = 0.004,
    Jr = J,
    TsOperational = 293.15,
    TrOperational = 293.15,
    frictionParameters(PRef=20, wRef=wNominal),
    statorCoreParameters(PRef=50, wRef=2*pi*fNominal),
    strayLoadParameters(PRef=15, IRef=INominal, wRef=wNominal)
  ) annotation(
    Placement(transformation(origin = {4, -12}, extent = {{-10, -10}, {10, 10}})));
  
  Modelica.Mechanics.Rotational.Sensors.SpeedSensor speedSensor annotation(
    Placement(transformation(origin = {18, 5}, extent = {{30, -10}, {50, 10}})));
  // ⭐ 关键修改：使用负值表示阻转矩
  //  Modelica.Mechanics.Rotational.Sources.ConstantTorque constantTorque(tau_constant = -TLoad) annotation(Placement(transformation(origin = {10, -52}, extent = {{-10, -10}, {10, 10}})));
  Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b annotation(
    Placement(transformation(origin = {56, -28}, extent = {{-10, -10}, {10, 10}}), iconTransformation(origin = {62, 0}, extent = {{-38, -38}, {38, 38}})));
equation
  connect(star1.plug_p, sineVoltage.plug_p) annotation(
    Line(points = {{-54, 30}, {-42, 30}}, color = {0, 0, 255}));
  connect(star1.pin_n, ground.p) annotation(
    Line(points = {{-74, 30}, {-88, 30}, {-88, -7}}, color = {0, 0, 255}));
  connect(sineVoltage.plug_n, electricalPowerSensor.pc) annotation(
    Line(points = {{-22, 30}, {-10, 30}}, color = {0, 0, 255}));
  connect(electricalPowerSensor.pv, electricalPowerSensor.nc) annotation(
    Line(points = {{0, 40}, {10, 40}, {10, 30}}, color = {0, 0, 255}));
  connect(electricalPowerSensor.nv, star1.plug_p) annotation(
    Line(points = {{0, 20}, {0, 14}, {-54, 14}, {-54, 30}}, color = {0, 0, 255}));
  connect(imc.plug_sp, electricalPowerSensor.nc) annotation(
    Line(points = {{10, -2}, {22, -2}, {22, 30}, {10, 30}}, color = {0, 0, 255}));
  connect(imc.plug_sn, star1.plug_p) annotation(
    Line(points = {{-2, -2}, {-54, -2}, {-54, 30}}, color = {0, 0, 255}));
  connect(imc.flange, speedSensor.flange) annotation(
    Line(points = {{14, -12}, {26, -12}, {26, 5}, {48, 5}}));
//  connect(constantTorque.flange, imc.flange) annotation(
//    Line(points = {{20, -52}, {60, -52}, {60, -12}, {14, -12}}));
  connect(flange_b, imc.flange) annotation(
    Line(points = {{56, -28}, {26, -28}, {26, -12}, {14, -12}}));
  annotation(
    uses(Modelica(version = "4.0.0")),
  Icon(graphics = {Rectangle(origin = {0, -1}, extent = {{-60, 61}, {60, -61}}), Text( origin = {1, 2},extent = {{-13, -2}, {13, 0}}, textString = "M", fontSize = 20, textStyle = {TextStyle.Bold})}));
end ACMotor_ThreePhase;
