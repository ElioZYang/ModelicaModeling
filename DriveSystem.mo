package DriveSystem
  // =====================
  // 1. 电机子系统
  // =====================

  model DCMotor_1 "直流电机，含电枢电路 + 电磁转矩"
    parameter Real k_emf = 4 "反电动势常数 [V*s/rad]";
    parameter Real k_torque = 4 "转矩常数 [N*m/A]";
    parameter Real R_armature = 4.9 "电枢电阻 [Ohm]";
    parameter Real L_armature = 0.05 "电枢电感 [H]";
    parameter Real J_motor = 0.0005 "转动惯量 [kg*m^2]";
    parameter Real V_supply = 160 "电源电压 [V]";
    parameter Real start_time = 0.5 "电机通电时间 [s]";
    parameter Real start_delay = 0.05 "电机启动延迟 [s]";
    // 电气部分
    Modelica.Electrical.Analog.Sources.ConstantVoltage Vsrc(V = V_supply);
    Modelica.Electrical.Analog.Basic.Ground g;
    Modelica.Electrical.Analog.Ideal.IdealClosingSwitch sw;
    Modelica.Blocks.Sources.BooleanStep ctrl(startTime = start_time);
    Modelica.Electrical.Analog.Basic.Resistor R(R = R_armature);
    Modelica.Electrical.Analog.Basic.Inductor L(L = L_armature);
    Modelica.Electrical.Analog.Sources.SignalVoltage backEMF;
    Modelica.Blocks.Math.Gain emfGain(k = k_emf);
    // 电流传感
    Modelica.Electrical.Analog.Sensors.CurrentSensor iSense;
    // 机械部分
    Modelica.Mechanics.Rotational.Components.Inertia rotor(J = J_motor);
    Modelica.Mechanics.Rotational.Sources.Torque torqueSrc;
    Modelica.Blocks.Math.Gain torqueGain(k = k_torque);
    // 转速传感器
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor;
    // 输出接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
  equation
// 电气连接
    connect(Vsrc.p, sw.p);
    connect(Vsrc.n, g.p);
    connect(sw.n, iSense.p);
    connect(iSense.n, R.p);
    connect(R.n, L.p);
    connect(L.n, backEMF.p);
    connect(backEMF.n, g.p);
// 控制
    connect(ctrl.y, sw.control);
// 电机轴连接
    connect(torqueSrc.flange, rotor.flange_a);
    connect(rotor.flange_b, flange_b);
// 反电动势计算：用转速传感器输出给 emfGain
    connect(rotor.flange_b, wSensor.flange);
    connect(wSensor.w, emfGain.u);
    connect(emfGain.y, backEMF.v);
// 电磁转矩
    connect(iSense.i, torqueGain.u);
    connect(torqueGain.y, torqueSrc.tau);
  end DCMotor_1;

  // =====================
  // 2. 减速器子系统
  // =====================

  model Gearbox_1 "两级减速器，含公差"
    parameter Real gear_ratio_1 = 2.2;
    parameter Real gear_ratio_2 = 2.556;
    parameter Real ratio_tol = 0.0 "传动比相对公差";
    parameter Real J_gear = 0.001 "减速器转动惯量 [kg*m^2]";
    parameter Real eff = 0.85;
    parameter Real d_load = 0.5 "临时输出阻尼 [N·m·s/rad]";
    Modelica.Mechanics.Rotational.Components.IdealGear gear1(ratio = gear_ratio_1*(1 + ratio_tol/2), useSupport = false);
    Modelica.Mechanics.Rotational.Components.IdealGear gear2(ratio = gear_ratio_2*(1 + ratio_tol/2), useSupport = false);
    Modelica.Mechanics.Rotational.Components.Inertia inertia(J = J_gear);
    // 输入/输出接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
    DCMotor_friction motor;
    // 输出临时阻尼
    Modelica.Mechanics.Rotational.Components.Damper loadD(d = d_load);
    Modelica.Mechanics.Rotational.Components.Fixed fix;
  equation
    connect(motor.flange_b, flange_a);
    connect(flange_a, gear1.flange_a);
    connect(gear1.flange_b, inertia.flange_a);
    connect(inertia.flange_b, gear2.flange_a);
    connect(gear2.flange_b, flange_b);
// 输出阻尼到固定参考
    connect(flange_b, loadD.flange_a);
    connect(loadD.flange_b, fix.flange);
  end Gearbox_1;

  // =====================
  // 3. 滚珠丝杠子系统
  // =====================

  model Ballscrew_1 "滚珠丝杠，旋转→直线运动"
    parameter Real lead = 0.010 "名义导程 [m]";
    parameter Real lead_err = 0.0 "螺距相对误差";
    parameter Real J_screw = 0.001 "丝杠惯量";
    parameter Real eff = 0.9;
    Modelica.Mechanics.Rotational.Components.Inertia screwInertia(J = J_screw);
    Modelica.Mechanics.Rotational.Components.IdealRollingWheel conv(radius = (lead*(1 + lead_err))/(2*Modelica.Constants.pi));
    // 接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flangeR;
    Modelica.Mechanics.Translational.Interfaces.Flange_b flangeT;
  equation
    connect(flangeR, screwInertia.flange_a);
    connect(screwInertia.flange_b, conv.flangeR);
    connect(conv.flangeT, flangeT);
  end Ballscrew_1;

  // =====================
  // 4. 动作杆子系统
  // =====================

  model ActuatorRod_1 "动作杆，承受负载和间隙"
    parameter Real m = 5.0 "质量 [kg]";
    parameter Real gap = 0.001 "装配间隙 [m]";
    parameter Real F_load = 50.0 "外部负载 [N]";
    parameter Real F_friction = 10.0 "摩擦力 [N]";
    Modelica.Mechanics.Translational.Components.Mass rodMass(m = m);
    Modelica.Mechanics.Translational.Sources.ConstantForce load(f_constant = F_load);
    Modelica.Mechanics.Translational.Components.SupportFriction fric(f_pos = [0, F_friction; 1, F_friction]);
    // 接口
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a;
    // 传感
    Modelica.Mechanics.Translational.Sensors.PositionSensor posSensor;
    Modelica.Mechanics.Translational.Sensors.SpeedSensor velSensor;
    output Real pos_mm "动作杆位移 [mm]";
    output Real vel_mm_s "动作杆速度 [mm/s]";
  equation
    connect(flange_a, rodMass.flange_a);
    connect(rodMass.flange_b, load.flange);
    connect(flange_a, fric.flange_a);
    connect(flange_a, posSensor.flange);
    connect(flange_a, velSensor.flange);
    pos_mm = posSensor.s*1000;
    vel_mm_s = velSensor.v*1000;
  end ActuatorRod_1;

  // =====================
  // 5. 主系统集成
  // =====================

  model MachineSystem "转辙机完整系统（电机-减速器-丝杠-动作杆）"
    parameter Real motor_delay = 0.05;
    parameter Real gear_tol = 0.0;
    parameter Real screw_tol = 0.0;
    parameter Real rod_gap = 0.001;
    parameter Real target = 0.100 "目标位移 [m]";
    parameter Real T_max = 2.0 "最大完成时间 [s]";
    parameter Real pos_tol = 1e-4 "允许误差 [m]";
    DCMotor_1 motor(start_delay = motor_delay);
    Gearbox_1 gb(ratio_tol = gear_tol);
    Ballscrew_1 screw(lead_err = screw_tol);
    ActuatorRod_1 rod(gap = rod_gap);
    output Real rod_position_mm;
    discrete Real timeToTarget(start = -1);
    output Boolean isReachable(start = false);
  equation
    connect(motor.flange_b, gb.flange_a);
    connect(gb.flange_b, screw.flangeR);
    connect(screw.flangeT, rod.flange_a);
    rod_position_mm = rod.pos_mm;
  algorithm
// 记录首次达到目标位置
    when (timeToTarget < 0) and (abs(rod.pos_mm/1000 - target) <= pos_tol) then
      timeToTarget := time;
    end when;
// 可达性判定
    if (timeToTarget >= 0) and (timeToTarget <= T_max) then
      isReachable := true;
    else
      isReachable := false;
    end if;
    annotation(
      experiment(StartTime = 0, StopTime = 3, Tolerance = 1e-6, Interval = 0.001));
  end MachineSystem;

  model DCMotor_friction "直流电机模型（含电枢电路、电磁转矩、摩擦），适用于转辙机系统仿真"
    // 电机参数
    parameter Real k_emf = 0.5 "反电动势常数 [V*s/rad]";
    parameter Real k_torque = 0.5 "转矩常数 [N*m/A]";
    parameter Real R_armature = 4.9 "电枢电阻 [Ohm]";
    parameter Real L_armature = 0.05 "电枢电感 [H]";
    parameter Real J_motor = 0.0005 "转动惯量 [kg*m^2]";
    parameter Real V_supply = 160 "电源电压 [V]";
    parameter Real start_time = 0.5 "电机通电时间 [s]";
    // 摩擦参数
    parameter Real tau_coulomb = 0.3 "库伦摩擦 [N·m]";
    parameter Real tau_static = 0.5 "静摩擦 [N·m]";
    parameter Real damping = 0.008 "粘性摩擦系数 [N·m·s/rad]";
    // 电气部分
    Modelica.Electrical.Analog.Sources.ConstantVoltage Vsrc(V = V_supply);
    Modelica.Electrical.Analog.Basic.Ground g;
    Modelica.Electrical.Analog.Ideal.IdealClosingSwitch sw;
    Modelica.Blocks.Sources.BooleanStep ctrl(startTime = start_time);
    Modelica.Electrical.Analog.Basic.Resistor R(R = R_armature);
    Modelica.Electrical.Analog.Basic.Inductor L(L = L_armature);
    Modelica.Electrical.Analog.Sources.SignalVoltage backEMF;
    Modelica.Blocks.Math.Gain emfGain(k = k_emf);
    // 电流传感
    Modelica.Electrical.Analog.Sensors.CurrentSensor iSense;
    // 机械部分
    Modelica.Mechanics.Rotational.Components.Inertia rotor(J = J_motor);
    Modelica.Mechanics.Rotational.Sources.Torque torqueSrc;
    Modelica.Blocks.Math.Gain torqueGain(k = k_torque);
    // 转速传感器
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor;
    // 摩擦：含粘性、库伦、静摩擦
    Modelica.Mechanics.Rotational.Components.BearingFriction friction(tau_pos = [0, tau_coulomb; 1, tau_coulomb + damping*1; 100, tau_coulomb + damping*100],  // 表定义：w=0时纯库伦，线性增加粘性（拟合现实速度相关摩擦）
    peak = tau_static/tau_coulomb,  // 静摩擦峰值因子（现实中静摩擦高于滑动摩擦）
    useSupport = true// 需指定外部support连接器
    );
    Modelica.Mechanics.Rotational.Components.Fixed fixedSupport;
    // 外部接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
  equation
// 电气连接
    connect(Vsrc.p, sw.p);
    connect(Vsrc.n, g.p);
    connect(sw.n, iSense.p);
    connect(iSense.n, R.p);
    connect(R.n, L.p);
    connect(L.n, backEMF.p);
    connect(backEMF.n, g.p);
// 控制开关
    connect(ctrl.y, sw.control);
// 电机轴
    connect(torqueSrc.flange, rotor.flange_a);
    connect(rotor.flange_b, flange_b);
// 加入摩擦（电机轴与固定参考之间）
    connect(rotor.flange_b, friction.flange_a);
    connect(friction.support, fixedSupport.flange);
// 反电动势计算
    connect(rotor.flange_b, wSensor.flange);
    connect(wSensor.w, emfGain.u);
    connect(emfGain.y, backEMF.v);
// 电磁转矩
    connect(iSense.i, torqueGain.u);
    connect(torqueGain.y, torqueSrc.tau);
  end DCMotor_friction;
end DriveSystem;
