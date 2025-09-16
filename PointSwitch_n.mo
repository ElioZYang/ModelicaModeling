package PointSwitch_n
  model DCMotor_friction "直流电机模型（含电枢电路、电磁转矩、摩擦），适用于转辙机系统仿真"
    // 电机参数
    parameter Real k_emf = 0.5 "反电动势常数 [V*s/rad]";
    parameter Real k_torque = 0.5 "转矩常数 [N*m/A]";
    parameter Real R_armature = 4.9 "电枢电阻 [Ohm]";
    parameter Real L_armature = 0.02 "电枢电感 [H]";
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
    Modelica.Mechanics.Rotational.Components.BearingFriction friction(
    tau_pos = [0, tau_coulomb; 
    1, tau_coulomb + damping*1; 
    100, tau_coulomb + damping*10],
    peak = tau_static/tau_coulomb,
    useSupport = true
    );
    Modelica.Mechanics.Rotational.Components.Fixed fixedSupport;
    // 外部接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
    // 控制输入接口
    Modelica.Blocks.Interfaces.BooleanInput motor_enable "电机使能信号";
  equation
    // 电气连接
    connect(Vsrc.p, sw.p);
    connect(Vsrc.n, g.p);
    connect(sw.n, iSense.p);
    connect(iSense.n, R.p);
    connect(R.n, L.p);
    connect(L.n, backEMF.p);
    connect(backEMF.n, g.p);
    // 控制开关 - 使用外部控制信号
    connect(motor_enable, sw.control);
    // 电机轴
    connect(torqueSrc.flange, rotor.flange_a);
    connect(rotor.flange_b, flange_b);
    // 加入摩擦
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

  model Gearbox_Backlash "两级减速器（含公差、效率、刚度/阻尼、齿轮间隙）"
    // 参数
    parameter Real gear_ratio_1 = 2.2 "一级名义传动比";
    parameter Real gear_ratio_2 = 2.556 "二级名义传动比";
    parameter Real ratio_tol1 = 0.0 "一级传动比相对公差";
    parameter Real ratio_tol2 = 0.0 "二级传动比相对公差";
    parameter Real J1 = 0.0005 "一级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J2 = 0.0008 "二级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J_out = 0.001 "输出轴惯量 [kg*m^2]";
    parameter Real eff = 0.9 "总效率 (0~1)";
    parameter Real K_mesh = 1e6 "齿轮啮合扭转刚度 [N*m/rad]";
    parameter Real D_mesh = 1.0 "齿轮啮合阻尼 [N*m*s/rad]";
    parameter Real gap1 = 0.5*1e-3 "一级齿轮间隙角 (rad)";
    parameter Real gap2 = 0.6*1e-3 "二级齿轮间隙角 (rad)";
    parameter Real K_backlash = 1e7 "间隙接触后的刚度（N*m/rad）";
    parameter Real D_backlash = 1.0 "间隙接触后的阻尼（N*m*s/rad）";
    
    // 元件
    Modelica.Mechanics.Rotational.Components.IdealGear gear1(ratio = gear_ratio_1*(1 + ratio_tol1), useSupport = false);
    Modelica.Mechanics.Rotational.Components.Inertia inertia1(J = J1);
    Modelica.Mechanics.Rotational.Components.IdealGear gear2(ratio = gear_ratio_2*(1 + ratio_tol2), useSupport = false);
    Modelica.Mechanics.Rotational.Components.Inertia inertia2(J = J2);
    Modelica.Mechanics.Rotational.Components.Inertia inertia_out(J = J_out);
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh1(c = K_mesh, d = D_mesh);
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh2(c = K_mesh, d = D_mesh);
    Backlash backlash1(gap = gap1, c = K_backlash, d = D_backlash);
    Backlash backlash2(gap = gap2, c = K_backlash, d = D_backlash);
    
    // 接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a "输入轴";
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b "输出轴";
  equation
    connect(flange_a, gear1.flange_a);
    connect(gear1.flange_b, inertia1.flange_a);
    connect(inertia1.flange_b, backlash1.flange_a);
    connect(backlash1.flange_b, mesh1.flange_a);
    connect(mesh1.flange_b, gear2.flange_a);
    connect(gear2.flange_b, inertia2.flange_a);
    connect(inertia2.flange_b, backlash2.flange_a);
    connect(backlash2.flange_b, mesh2.flange_a);
    connect(mesh2.flange_b, inertia_out.flange_a);
    connect(inertia_out.flange_b, flange_b);
  end Gearbox_Backlash;

  model BallScrew "滚珠丝杠"
    parameter Real lead = 8e-3 "丝杠导程 [m/rev]";
    parameter Real J_rot = 5e-4 "丝杠旋转惯量 [kg*m^2]";
    parameter Real m_nut = 0.5 "丝母/移动部件质量 [kg]";
    parameter Real K_axial = 5e6 "丝杠-导轨轴向刚度 [N/m]";
    parameter Real D_axial = 100.0 "丝杠-导轨阻尼 [N*s/m]";
    parameter Real eff = 0.9 "效率 (0~1)";
    parameter Real d_rot = 1e-3 "旋转阻尼 [N*m*s/rad]";
    parameter Real d_lin = 10.0 "线性阻尼 [N*s/m]";
  
    // 接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b;
  
    // 元件
    Modelica.Mechanics.Rotational.Components.Inertia inertia(J = J_rot);
    Modelica.Mechanics.Rotational.Components.Damper rotDamper(d = d_rot);
    Modelica.Mechanics.Translational.Components.Mass mass_nut(m = m_nut);
    Modelica.Mechanics.Translational.Components.SpringDamper axialSD(c = K_axial, d = D_axial);
    Modelica.Mechanics.Translational.Components.Damper linDamper(d = d_lin);
    Modelica.Mechanics.Rotational.Components.Fixed rotFix;
    Modelica.Mechanics.Translational.Components.Fixed transFix;
    RotToTrans ballScrewConv(lead = lead, eff = eff);
  
  equation
    connect(flange_a, inertia.flange_a);
    connect(inertia.flange_b, ballScrewConv.flangeR);
    connect(rotDamper.flange_a, flange_a);
    connect(rotDamper.flange_b, rotFix.flange);
    connect(ballScrewConv.flangeT, mass_nut.flange_a);
    connect(mass_nut.flange_b, axialSD.flange_a);
    connect(axialSD.flange_b, flange_b);
    connect(linDamper.flange_a, flange_b);
    connect(linDamper.flange_b, transFix.flange);
  end BallScrew;

  model ActuatorRod "动作杆"
    parameter Real m_rod = 2.0 "动作杆等效质量 [kg]";
    parameter Real d_rod = 50.0 "动作杆阻尼 [N*s/m]";
    parameter Real K_conn = 1e6 "与尖轨连接的等效刚度 [N/m]";
    parameter Real D_conn = 200.0 "与尖轨连接的阻尼 [N*s/m]";
    
    // 接口
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b;
    
    // 元件
    Modelica.Mechanics.Translational.Components.Mass rodMass(m = m_rod);
    Modelica.Mechanics.Translational.Components.Damper rodDamper(d = d_rod);
    Modelica.Mechanics.Translational.Components.SpringDamper connSD(c = K_conn, d = D_conn);
    Modelica.Mechanics.Translational.Components.Fixed transFix;
    
  equation
    connect(flange_a, rodMass.flange_a);
    connect(rodMass.flange_b, rodDamper.flange_a);
    connect(rodDamper.flange_b, connSD.flange_a);
    connect(connSD.flange_b, flange_b);
  end ActuatorRod;

  model Backlash "齿轮间隙模型"
    parameter Real gap = 0.001 "间隙角度阈值（rad）";
    parameter Real c = 1e4 "间隙接触后的扭转刚度 [N*m/rad]";
    parameter Real d = 1.0 "接触后的阻尼 [N*m*s/rad]";
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
  protected
    Real phi_rel;
    Real omega_rel;
    Real sign_phi;
    Real torque_internal;
  equation
    phi_rel = flange_a.phi - flange_b.phi;
    omega_rel = der(phi_rel);
    sign_phi = sign(phi_rel);
    torque_internal = if abs(phi_rel) > gap/2 then c*(phi_rel - sign_phi*(gap/2)) + d*omega_rel else 0;
    flange_a.tau = torque_internal;
    flange_b.tau = -torque_internal;
  end Backlash;

  model RotToTrans "旋转-直线转换组件"
    parameter Real lead = 8e-3 "丝杠导程 [m/rev]";
    parameter Real eff = 0.9 "效率 (0~1)";
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flangeR;
    Modelica.Mechanics.Translational.Interfaces.Flange_a flangeT;
  protected 
    final parameter Real k = lead / (2*Modelica.Constants.pi);
  equation
    flangeT.s = k * flangeR.phi;
    flangeR.tau + (k/eff) * flangeT.f = 0;
  end RotToTrans;

  // ========== 新增模型 ==========
  
  model SwitchRail "道岔尖轨模型"
    parameter Real m_rail = 50.0 "尖轨质量 [kg]";
    parameter Real stroke = 0.16 "尖轨行程 [m]";
    parameter Real F_resistance_base = 500.0 "基本运动阻力 [N]";
    parameter Real F_resistance_var = 200.0 "可变运动阻力 [N]";
    parameter Real d_rail = 100.0 "尖轨运动阻尼 [N*s/m]";
    parameter Real K_stop = 1e7 "止挡刚度 [N/m]";
    parameter Real D_stop = 1000.0 "止挡阻尼 [N*s/m]";
    
    // 接口
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a "来自动作杆的输入";
    Modelica.Blocks.Interfaces.RealOutput position "尖轨位置输出 [m]";
    Modelica.Blocks.Interfaces.BooleanOutput at_normal "到达定位";
    Modelica.Blocks.Interfaces.BooleanOutput at_reverse "到达反位";
    
    // 元件
    Modelica.Mechanics.Translational.Components.Mass railMass(m = m_rail);
    Modelica.Mechanics.Translational.Components.Damper railDamper(d = d_rail);
    Modelica.Mechanics.Translational.Sources.Force resistanceForce;
    Modelica.Mechanics.Translational.Sensors.PositionSensor posSensor;
    Modelica.Mechanics.Translational.Components.Fixed fixed;
    
    // 内部变量
    Real F_resistance "总阻力";
    Real stop_force "止挡力";
    
  equation
    // 连接
    connect(flange_a, railMass.flange_a);
    connect(railMass.flange_b, railDamper.flange_a);
    connect(railDamper.flange_b, fixed.flange);
    connect(railMass.flange_b, resistanceForce.flange);
    connect(railMass.flange_b, posSensor.flange);
    connect(posSensor.s, position);
    
    // 阻力模型（考虑方向和随机变化）
    F_resistance = -sign(der(position)) * (F_resistance_base + F_resistance_var * sin(time*10));
    
    // 止挡模型（软止挡）
    if position <= 0 then
      stop_force = -K_stop * position - D_stop * der(position);
    elseif position >= stroke then
      stop_force = -K_stop * (position - stroke) - D_stop * der(position);
    else
      stop_force = 0;
    end if;
    
    resistanceForce.f = F_resistance + stop_force;
    
    // 位置检测
    at_normal = position <= 0.005;  // 5mm容差
    at_reverse = position >= stroke - 0.005;
  end SwitchRail;

  model PositionController "位置控制器"
    parameter Real target_position = 0.16 "目标位置 [m]";
    parameter Real position_tolerance = 0.005 "位置容差 [m]";
    parameter Real switch_time = 5.0 "切换时间 [s]";
    parameter Real timeout = 10.0 "超时时间 [s]";
    
    // 输入
    Modelica.Blocks.Interfaces.RealInput current_position "当前位置 [m]";
    Modelica.Blocks.Interfaces.BooleanInput enable "使能信号";
    
    // 输出
    Modelica.Blocks.Interfaces.BooleanOutput motor_forward "电机正转";
    Modelica.Blocks.Interfaces.BooleanOutput motor_reverse "电机反转";
    Modelica.Blocks.Interfaces.BooleanOutput in_position "到位信号";
    Modelica.Blocks.Interfaces.BooleanOutput fault "故障信号";
    
    // 内部状态
    Real position_error "位置误差";
    Real control_time "控制时间";
    Boolean timeout_flag "超时标志";
    
  equation
    position_error = target_position - current_position;
    
    // 控制时间计算
    if enable then
      der(control_time) = 1;
    else
      der(control_time) = 0;
    end if;
    
    // 超时检测
    timeout_flag = control_time > timeout;
    
    // 位置判断
    in_position = abs(position_error) < position_tolerance;
    
    // 控制逻辑
    if enable and not in_position and not timeout_flag then
      motor_forward = position_error > position_tolerance;
      motor_reverse = position_error < -position_tolerance;
    else
      motor_forward = false;
      motor_reverse = false;
    end if;
    
    // 故障检测
    fault = timeout_flag and not in_position;
    
  initial equation
    control_time = 0;
  end PositionController;

  model MotorControlLogic "电机控制逻辑"
    // 输入
    Modelica.Blocks.Interfaces.BooleanInput forward "正转指令";
    Modelica.Blocks.Interfaces.BooleanInput reverse "反转指令";
    
    // 输出
    Modelica.Blocks.Interfaces.BooleanOutput motor_enable "电机使能";
    Modelica.Blocks.Interfaces.RealOutput voltage_sign "电压极性 (1或-1)";
    
  equation
    motor_enable = forward or reverse;
    
    if forward then
      voltage_sign = 1;
    elseif reverse then
      voltage_sign = -1;
    else
      voltage_sign = 0;
    end if;
  end MotorControlLogic;

  model DCMotor_Bidirectional "双向直流电机模型"
    // 电机参数（继承原有参数）
    parameter Real k_emf = 0.5;
    parameter Real k_torque = 0.5;
    parameter Real R_armature = 4.9;
    parameter Real L_armature = 0.02;
    parameter Real J_motor = 0.0005;
    parameter Real V_supply = 160;
    parameter Real tau_coulomb = 0.3;
    parameter Real tau_static = 0.5;
    parameter Real damping = 0.008;
    
    // 接口
    Modelica.Blocks.Interfaces.BooleanInput motor_enable "电机使能";
    Modelica.Blocks.Interfaces.RealInput voltage_sign "电压极性";
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
    
    // 电气部分
    Modelica.Electrical.Analog.Sources.SignalVoltage Vsrc;
    Modelica.Electrical.Analog.Basic.Ground g;
    Modelica.Electrical.Analog.Basic.Resistor R(R = R_armature);
    Modelica.Electrical.Analog.Basic.Inductor L(L = L_armature);
    Modelica.Electrical.Analog.Sources.SignalVoltage backEMF;
    Modelica.Blocks.Math.Gain emfGain(k = k_emf);
    Modelica.Electrical.Analog.Sensors.CurrentSensor iSense;
    
    // 机械部分
    Modelica.Mechanics.Rotational.Components.Inertia rotor(J = J_motor);
    Modelica.Mechanics.Rotational.Sources.Torque torqueSrc;
    Modelica.Blocks.Math.Gain torqueGain(k = k_torque);
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor;
    Modelica.Mechanics.Rotational.Components.BearingFriction friction(
      tau_pos = [0, tau_coulomb; 1, tau_coulomb + damping*1; 100, tau_coulomb + damping*10],
      peak = tau_static/tau_coulomb,
      useSupport = true
    );
    Modelica.Mechanics.Rotational.Components.Fixed fixedSupport;
    
    // 内部信号
    Real applied_voltage;
    
  equation
    // 电压控制逻辑
    if motor_enable then
      applied_voltage = V_supply * voltage_sign;
    else
      applied_voltage = 0;
    end if;
    
    Vsrc.v = applied_voltage;
    
    // 电气连接
    connect(Vsrc.p, iSense.p);
    connect(Vsrc.n, g.p);
    connect(iSense.n, R.p);
    connect(R.n, L.p);
    connect(L.n, backEMF.p);
    connect(backEMF.n, g.p);
    
    // 机械连接
    connect(torqueSrc.flange, rotor.flange_a);
    connect(rotor.flange_b, flange_b);
    connect(rotor.flange_b, friction.flange_a);
    connect(friction.support, fixedSupport.flange);
    connect(rotor.flange_b, wSensor.flange);
    connect(wSensor.w, emfGain.u);
    connect(emfGain.y, backEMF.v);
    connect(iSense.i, torqueGain.u);
    connect(torqueGain.y, torqueSrc.tau);
  end DCMotor_Bidirectional;

  // ========== 完整系统集成 ==========
  
  model CompletePointSwitchSystem "完整的转辙机系统"
    // 系统参数
    parameter Real target_normal = 0.0 "定位目标 [m]";
    parameter Real target_reverse = 0.16 "反位目标 [m]";
    parameter Real switch_period = 20.0 "切换周期 [s]";
    
    // 机械传动链
    DCMotor_Bidirectional motor;
    Gearbox_Backlash gearbox;
    BallScrew ballScrew;
    ActuatorRod actuatorRod;
    SwitchRail switchRail;
    
    // 控制系统
    PositionController posController;
    MotorControlLogic motorLogic;
    
    // 位置指令生成器
    Modelica.Blocks.Sources.Pulse targetGen(
      amplitude = target_reverse - target_normal,
      width = 50,
      period = switch_period,
      offset = target_normal,
      startTime = 1.0
    );
    
    // 系统使能
    Modelica.Blocks.Sources.BooleanConstant systemEnable(k = true);
    
    // 监测信号
    Modelica.Blocks.Interfaces.RealOutput rail_position "尖轨位置 [m]";
    Modelica.Blocks.Interfaces.BooleanOutput at_normal "在定位";
    Modelica.Blocks.Interfaces.BooleanOutput at_reverse "在反位";
    Modelica.Blocks.Interfaces.BooleanOutput system_fault "系统故障";
    
  equation
    // 机械连接
    connect(motor.flange_b, gearbox.flange_a);
    connect(gearbox.flange_b, ballScrew.flange_a);
    connect(ballScrew.flange_b, actuatorRod.flange_a);
    connect(actuatorRod.flange_b, switchRail.flange_a);
    
    // 控制连接
    connect(targetGen.y, posController.target_position);
    connect(switchRail.position, posController.current_position);
    connect(systemEnable.y, posController.enable);
    
    connect(posController.motor_forward, motorLogic.forward);
    connect(posController.motor_reverse, motorLogic.reverse);
    
    connect(motorLogic.motor_enable, motor.motor_enable);
    connect(motorLogic.voltage_sign, motor.voltage_sign);
    
    // 输出连接
    connect(switchRail.position, rail_position);
    connect(switchRail.at_normal, at_normal);
    connect(switchRail.at_reverse, at_reverse);
    connect(posController.fault, system_fault);
  end CompletePointSwitchSystem;

  // ========== 测试模型 ==========
  
  model TestCompleteSystem "测试完整系统"
    CompletePointSwitchSystem system;
    
    // 数据记录
    Real position = system.rail_position;
    Boolean normal = system.at_normal;
    Boolean reverse = system.at_reverse;
    Boolean fault = system.system_fault;
    
  equation
    // 可以在这里添加额外的测试逻辑
    
  annotation(experiment(StopTime = 40, Interval = 0.001));
  end TestCompleteSystem;

end PointSwitch_n;
