model ThreePhaseInductionMotor "三相异步电动机完整仿真模型"
  import Modelica.Constants.pi;
  // 导入所需库
  extends Modelica.Icons.Example;
  // 电机参数
  parameter Modelica.Units.SI.Voltage VsNominal = 400 "额定线电压 (V)";
  parameter Modelica.Units.SI.Frequency fNominal = 50 "额定频率 (Hz)";
  parameter Modelica.Units.SI.Power PNominal = 7500 "额定功率 (W)";
  parameter Integer p = 2 "极对数";
  parameter Modelica.Units.SI.Inertia J = 0.5 "转动惯量 (kg.m2)";
  parameter Modelica.Units.SI.Torque TLoad = 45 "负载转矩 (N.m)";
  parameter Real efficiencyNominal = 0.88 "额定效率";
  parameter Real powerFactorNominal = 0.85 "额定功率因数";
  // 组件声明
  Modelica.Electrical.Machines.BasicMachines.InductionMachines.IM_SquirrelCage motor(
    p=p,
    fsNominal=fNominal,
    Rs=0.03,
    TsRef=293.15,
    alpha20s(displayUnit="1/K") = Modelica.Electrical.Machines.Thermal.Constants.alpha20Zero,
    Lszero=3*0.003,
    Lssigma=3*0.003,
    Jr=J,
    Js=J,
    frictionParameters(PRef=0, wRef=2*pi*fNominal/p),
    statorCoreParameters(PRef=0, VRef=100, wRef=2*pi*fNominal),
    strayLoadParameters(PRef=0, IRef=100, wRef=2*pi*fNominal/p),
    Lm=3*0.1,
    Lrsigma=3*0.003,
    Rr=0.04,
    TrRef=293.15,
    alpha20r(displayUnit="1/K") = Modelica.Electrical.Machines.Thermal.Constants.alpha20Zero,
    TsOperational=293.15,
    TrOperational=293.15,
    phiMechanical(fixed=true, start=0),
    wMechanical(fixed=true, start=0))
    annotation (Placement(transformation(origin = {2, -28}, extent = {{-10, -10}, {10, 10}})));
  
  Modelica.Electrical.Polyphase.Sources.SineVoltage sineVoltage(
    m=3,
    f=fill(fNominal, 3),
    V=fill(sqrt(2/3)*VsNominal, 3),
    phase=-Modelica.Electrical.Polyphase.Functions.symmetricOrientation(3))
    annotation (Placement(transformation(extent={{-70,20},{-50,40}})));
  
  Modelica.Electrical.Polyphase.Basic.Star star(m=3)
    annotation (Placement(transformation(extent={{-90,20},{-110,40}})));
  
  Modelica.Electrical.Analog.Basic.Ground ground
    annotation (Placement(transformation(origin = {0, -22}, extent = {{-120, 10}, {-100, 30}})));
  
  Modelica.Electrical.Machines.Utilities.TerminalBox terminalBox(
    terminalConnection="Y",
    m=3)
    annotation (Placement(transformation(origin = {2, -12}, extent = {{-10, 6}, {10, 26}})));
  
  Modelica.Mechanics.Rotational.Sensors.SpeedSensor speedSensor
    annotation (Placement(transformation(extent={{30,-10},{50,10}})));
  
  Modelica.Mechanics.Rotational.Sensors.PowerSensor powerSensor
    annotation (Placement(transformation(extent={{60,-10},{80,10}})));
  
  Modelica.Mechanics.Rotational.Sources.Torque loadTorque
    annotation (Placement(transformation(extent={{120,-10},{100,10}})));
  
  Modelica.Electrical.Polyphase.Sensors.CurrentSensor currentSensor(m=3)
    annotation (Placement(transformation(extent={{-40,20},{-20,40}})));
  
  Modelica.Blocks.Sources.Ramp rampTorque(
    height=TLoad,
    duration=2,
    offset=0,
    startTime=0.5)
    annotation (Placement(transformation(extent={{160,-10},{140,10}})));
  // 测量组件
  Modelica.Electrical.Polyphase.Sensors.PowerSensor electricalPowerSensor(m=3)
    annotation (Placement(transformation(extent={{-10,20},{10,40}})));
  
equation
// 连接
  connect(star.pin_n, ground.p)
    annotation (Line(points={{-110,30},{-110,8}}, color={0,0,255}));
  
  connect(sineVoltage.plug_n, star.plug_p)
    annotation (Line(points={{-70,30},{-90,30}}, color={0,0,255}));
  
  connect(sineVoltage.plug_p, currentSensor.plug_p)
    annotation (Line(points={{-50,30},{-40,30}}, color={0,0,255}));
  
  connect(currentSensor.plug_n, electricalPowerSensor.pc)
    annotation (Line(points={{-20,30},{-10,30}}, color={0,0,255}));
  
  connect(electricalPowerSensor.nc, terminalBox.plugSupply)
    annotation (Line(points={{10,30},{10, 8}, {1.5, 8}, {1.5, 0},{2,0}}, color={0,0,255}));
  
  connect(electricalPowerSensor.pv, electricalPowerSensor.pc)
    annotation (Line(points={{0,40},{-10,40},{-10,30}}, color={0,0,255}));
  
  connect(electricalPowerSensor.nv, star.plug_p)
    annotation (Line(points={{0,20},{0,10},{-80,10},{-80,30},{-90,30}}, color={0,0,255}));
  
  connect(terminalBox.plug_sn, motor.plug_sn)
    annotation (Line(points={{-4, -2}, {-4, -18}}, color={0,0,255}));
  
  connect(terminalBox.plug_sp, motor.plug_sp)
    annotation (Line(points={{8, -2}, {8, -18}}, color={0,0,255}));
  
  connect(motor.flange, speedSensor.flange)
    annotation (Line(points = {{12, -28}, {20, -28}, {20, 0}, {30, 0}}));
  
  connect(speedSensor.flange, powerSensor.flange_a)
    annotation (Line(points={{50,0},{60,0}}, color={0,0,0}));
  
  connect(powerSensor.flange_b, loadTorque.flange)
    annotation (Line(points={{80,0},{100,0}}, color={0,0,0}));
  
  connect(rampTorque.y, loadTorque.tau)
    annotation (Line(points={{139,0},{122,0}}, color={0,0,127}));
  
  annotation (
    experiment(
      StopTime=5,
      Interval=0.001,
      Tolerance=1e-06),
    Documentation(info="<html>
<h4>三相异步电动机仿真模型</h4>
<p>本模型基于MSL 4.0.0标准库建立的三相笼型异步电动机完整仿真系统。</p>

<h5>模型特点:</h5>
<ul>
<li>三相对称正弦电源供电 (400V, 50Hz)</li>
<li>星形连接的笼型转子异步电动机</li>
<li>包含电流、功率、转速传感器</li>
<li>斜坡加载负载转矩</li>
<li>可观测启动过程和稳态运行特性</li>
</ul>

<h5>主要参数:</h5>
<ul>
<li>额定功率: 7.5 kW</li>
<li>额定电压: 400 V (线电压)</li>
<li>额定频率: 50 Hz</li>
<li>极对数: 2 (同步转速 1500 rpm)</li>
<li>负载转矩: 45 N.m</li>
</ul>

<h5>仿真结果:</h5>
<p>运行仿真可以观察到:</p>
<ul>
<li>电动机启动瞬态过程</li>
<li>启动电流冲击</li>
<li>转速上升曲线</li>
<li>负载加载后的转速调整</li>
<li>输入功率和输出功率变化</li>
</ul>

<h5>使用方法:</h5>
<p>在OpenModelica中:</p>
<ol>
<li>加载模型代码</li>
<li>检查模型 (Ctrl+Shift+C)</li>
<li>仿真模型 (F5)</li>
<li>绘制变量: speedSensor.w, currentSensor.i[1], powerSensor.power 等</li>
</ol>
</html>"),
    Diagram(coordinateSystem(extent={{-140,-40},{180,60}})),
    Icon(coordinateSystem(extent={{-140,-40},{180,60}})));
end ThreePhaseInductionMotor;
