package SwitchMachineFixFriction
  model DCMotor_friction "直流电机模型（含电枢电路、电磁转矩、轴承摩擦）"
    // 电机参数
    parameter Real k_emf = 0.5 "反电动势常数 [V*s/rad]";
    parameter Real k_torque = 0.5 "转矩常数 [N*m/A]";
    parameter Real R_armature = 4.9 "电枢电阻 [Ohm]";
    parameter Real L_armature = 0.02 "电枢电感 [H]";
    parameter Real J_motor = 0.0005 "转动惯量 [kg*m^2]";
    parameter Real V_supply = 24 "电源电压 [V]";
    parameter Real start_time = 0.5 "电机通电时间 [s]";
    
    // ★修改：电机轴承摩擦参数（小值，因为是高速轻载）
    parameter Real motor_tauCoulomb = 0.02 "电机轴承库仑摩擦 [N*m]";
    parameter Real motor_tauStatic = 0.03 "电机轴承静摩擦 [N*m]";
    parameter Real motor_viscous = 0.0005 "电机轴承粘性阻尼 [N*m*s/rad]";
  
    input Boolean lockSignal(start = false) "锁定信号，高电平关闭电机";
    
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
    Modelica.Electrical.Analog.Sensors.CurrentSensor iSensor;
    
    // 机械部分
    Modelica.Mechanics.Rotational.Components.Inertia rotor(J = J_motor);
    Modelica.Mechanics.Rotational.Sources.Torque torqueSrc;
    Modelica.Blocks.Math.Gain torqueGain(k = k_torque);
    
    // 转速传感器
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor;
    
    // ★修改：电机轴承摩擦（使用专用参数）
    RotationalFriction friction(
      tauCoulomb = motor_tauCoulomb,
      tauStatic = motor_tauStatic,
      viscousDamping = motor_viscous
    );
    Modelica.Mechanics.Rotational.Components.Fixed fixedSupport;
    
    // 外部接口
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
    
  equation
    // 电气连接
    connect(Vsrc.p, sw.p);
    connect(Vsrc.n, g.p);
    connect(sw.n, iSensor.p);
    connect(iSensor.n, R.p);
    connect(R.n, L.p);
    connect(L.n, backEMF.p);
    connect(backEMF.n, g.p);
    
    // 控制开关
    sw.control = ctrl.y and not lockSignal;
    
    // 电机轴
    connect(torqueSrc.flange, rotor.flange_a);
    connect(rotor.flange_b, flange_b);
    
    // ★修改：摩擦连接到电机轴与固定参考之间
    connect(rotor.flange_a, friction.flange_a);
    connect(friction.support, fixedSupport.flange);
    
    // 反电动势计算
    connect(rotor.flange_b, wSensor.flange);
    connect(wSensor.w, emfGain.u);
    connect(emfGain.y, backEMF.v);
    
    // 电磁转矩
    connect(iSensor.i, torqueGain.u);
    connect(torqueGain.y, torqueSrc.tau);
  end DCMotor_friction;

  model Gearbox_Backlash "两级减速器（含间隙、刚度/阻尼、内部损耗、输出摩擦）"
    // ---------------- 参数 ----------------
    parameter Real gear_ratio_1 = 2.2 "一级名义传动比";
    parameter Real gear_ratio_2 = 2.556 "二级名义传动比";
    parameter Real ratio_tol1 = 0.0 "一级传动比相对公差";
    parameter Real ratio_tol2 = 0.0 "二级传动比相对公差";
    parameter Real J1 = 0.0005 "一级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J2 = 0.0008 "二级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J_out = 0.001 "输出轴惯量 [kg*m^2]";
    
    parameter Real K_mesh = 1e6 "齿轮啮合扭转刚度 [N*m/rad]";
    parameter Real D_mesh = 1.0 "齿轮啮合阻尼 [N*m*s/rad]";
    
    // ★新增：内部损耗参数
    parameter Real d_internal = 0.3 "减速器内部粘性损耗 [N*m*s/rad]";
    
    // ★修改：输出端摩擦参数（这是主要摩擦源，低速重载）
    parameter Real output_tauCoulomb = 0.5 "输出轴库仑摩擦 [N*m]";
    parameter Real output_tauStatic = 0.75 "输出轴静摩擦 [N*m]";
    parameter Real output_viscous = 0.01 "输出轴粘性阻尼 [N*m*s/rad]";
    
    // 间隙相关参数
    parameter Real gap1 = 0.5*1e-3 "一级齿轮间隙角 (rad)";
    parameter Real gap2 = 0.6*1e-3 "二级齿轮间隙角 (rad)";
    parameter Real K_backlash = 1e7 "间隙接触刚度 [N*m/rad]";
    parameter Real D_backlash = 1.0 "间隙接触阻尼 [N*m*s/rad]";
    
    // ---------------- 元件 ----------------
    // 一级齿轮
    Modelica.Mechanics.Rotational.Components.IdealGear gear1(
      ratio = gear_ratio_1*(1 + ratio_tol1), 
      useSupport = false
    );
    Modelica.Mechanics.Rotational.Components.Inertia inertia1(J = J1);
    
    // 二级齿轮
    Modelica.Mechanics.Rotational.Components.IdealGear gear2(
      ratio = gear_ratio_2*(1 + ratio_tol2), 
      useSupport = false
    );
    Modelica.Mechanics.Rotational.Components.Inertia inertia2(J = J2);
    
    // 输出轴惯量
    Modelica.Mechanics.Rotational.Components.Inertia inertia_out(J = J_out);
    
    // 齿轮啮合弹性
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh1(c = K_mesh, d = D_mesh);
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh2(c = K_mesh, d = D_mesh);
    
    // 齿轮间隙
    Backlash backlash1(gap = gap1, c = K_backlash, d = D_backlash);
    Backlash backlash2(gap = gap2, c = K_backlash, d = D_backlash);
    
    // ★新增：内部损耗（分布在传动链中间）
    Modelica.Mechanics.Rotational.Components.Damper internalLoss(d = d_internal);
    
    // ★修改：输出端摩擦（使用专用参数）
    RotationalFriction outputFriction(
      tauCoulomb = output_tauCoulomb,
      tauStatic = output_tauStatic,
      viscousDamping = output_viscous
    );
    Modelica.Mechanics.Rotational.Components.Fixed fixedSupport;
    
    // 转速传感器
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor1;
    Modelica.Mechanics.Rotational.Sensors.SpeedSensor wSensor2;
    
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a "输入轴";
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b "输出轴";
    
  equation
    // ★修改：拓扑连接
    // 输入 → gear1 → inertia1 → backlash1 → mesh1 → internalLoss → gear2 → inertia2 → backlash2 → mesh2 → inertia_out → 输出
    connect(flange_a, gear1.flange_a);
    connect(gear1.flange_b, inertia1.flange_a);
    connect(inertia1.flange_b, backlash1.flange_a);
    connect(backlash1.flange_b, mesh1.flange_a);
    
    // ★新增：内部损耗插入传动链
    connect(mesh1.flange_b, internalLoss.flange_a);
    connect(internalLoss.flange_b, gear2.flange_a);
    
    connect(gear2.flange_b, inertia2.flange_a);
    connect(inertia2.flange_b, backlash2.flange_a);
    connect(backlash2.flange_b, mesh2.flange_a);
    connect(mesh2.flange_b, inertia_out.flange_a);
    connect(inertia_out.flange_b, flange_b);
    
    // 转速显示
    connect(gear1.flange_b, wSensor1.flange);
    connect(gear2.flange_b, wSensor2.flange);
    
    // ★修改：输出端摩擦（主要摩擦源）
    connect(flange_b, outputFriction.flange_a);
    connect(outputFriction.support, fixedSupport.flange);
    
  end Gearbox_Backlash;

  model BallScrew "滚珠丝杠"
    // ---------------- 参数 ----------------
    parameter Real lead = 10e-3 "丝杠导程 [m/rev]";
    parameter Real J_rot = 5e-4 "丝杠旋转惯量 [kg*m^2]";
    parameter Real m_nut = 0.5 "丝母/移动部件质量 [kg]";
    parameter Real K_axial = 5e6 "丝杠-导轨轴向刚度 [N/m]";
    parameter Real D_axial = 100.0 "丝杠-导轨阻尼 [N*s/m]";
    parameter Real eff = 0.9 "效率 (0~1)";
    parameter Real d_lin = 10.0 "线性阻尼 (滑动摩擦近似) [N*s/m]";
    
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a "输入：减速器输出端（旋转）";
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b "输出：动作杆（直线）";
    
    // ---------------- 元件 ----------------
    // 丝杠旋转侧
    Modelica.Mechanics.Rotational.Components.Inertia inertia(J = J_rot);
    // ★移除：rotDamper（旋转侧摩擦已在减速器输出端体现）
    
    // 丝母直线侧
    Modelica.Mechanics.Translational.Components.Mass mass_nut(m = m_nut);
    Modelica.Mechanics.Translational.Components.SpringDamper axialSD(c = K_axial, d = D_axial);
    Modelica.Mechanics.Translational.Components.Damper linDamper(d = d_lin);
    
    // 固定参考
    Modelica.Mechanics.Translational.Components.Fixed transFix;
    
    // 旋转→直线转换组件
    RotToTrans ballScrewConv(lead = lead, eff = eff);
    
  equation
    // ★修改：连接（移除旋转侧摩擦）
    connect(flange_a, inertia.flange_a);
    connect(inertia.flange_b, ballScrewConv.flangeR);
    
    connect(ballScrewConv.flangeT, mass_nut.flange_a);
    connect(mass_nut.flange_b, axialSD.flange_a);
    connect(axialSD.flange_b, flange_b);
    
    // 保留直线侧摩擦
    connect(linDamper.flange_a, flange_b);
    connect(linDamper.flange_b, transFix.flange);
  end BallScrew;

  model ActuatorRod "动作杆（转辙机推杆建模）"
    // ---------------- 参数 ----------------
    parameter Real m_rod = 2.0 "动作杆等效质量 [kg]";
    parameter Real d_rod = 50.0 "动作杆阻尼（摩擦近似）[N*s/m]";
    parameter Real K_conn = 1e6 "与尖轨连接的等效刚度 [N/m]";
    parameter Real D_conn = 200.0 "与尖轨连接的阻尼 [N*s/m]";
    parameter Real preload = 0.0 "预紧力 [N] （可选）";
    
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a "输入端（来自丝杠）";
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b "输出端（连接尖轨/负载）";
    
    // ---------------- 元件 ----------------
    Modelica.Mechanics.Translational.Components.Mass rodMass(m = m_rod);
    Modelica.Mechanics.Translational.Components.Damper rodDamper(d = d_rod);
    Modelica.Mechanics.Translational.Components.SpringDamper connSD(c = K_conn, d = D_conn);
    
    // 固定参考
    Modelica.Mechanics.Translational.Components.Fixed transFix;
    
  equation
    // 拓扑连接（无变化）
    connect(flange_a, rodMass.flange_a);
    connect(rodMass.flange_b, rodDamper.flange_a);
    connect(rodDamper.flange_b, connSD.flange_a);
    connect(connSD.flange_b, flange_b);
  end ActuatorRod;

  model SwitchRail
    parameter Real m_tip = 10.0 "尖轨等效质量 [kg]";
    parameter Real d_tip = 500.0 "尖轨阻尼 [N*s/m]";
    parameter Real targetPos = 0.1 "尖轨目标位移 [m]";
    parameter Real timeout = 6 "判定时间 [s]";
    
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Translational.Components.Mass railMass(m = m_tip);
    Modelica.Mechanics.Translational.Components.Damper railDamper(d = d_tip);
    TranslationalStop stop(s_max = targetPos, c = 1e6, d = 500);
    Modelica.Mechanics.Translational.Components.Fixed fixedRef;
    Modelica.Mechanics.Translational.Sensors.PositionSensor posSensor;
    
    output Boolean success(start = false);
    output Boolean lockSignal(start = false) "锁闭触发信号";
    output Boolean reached;
    
  equation
    connect(flange_a, railMass.flange_a);
    connect(railMass.flange_b, railDamper.flange_a);
    connect(railDamper.flange_b, stop.flange_a);
    connect(stop.flange_b, fixedRef.flange);
    connect(railMass.flange_b, posSensor.flange);
    
    reached = posSensor.s >= targetPos - 1e-4;
    
    success = pre(success) or (reached and time <= timeout);
    lockSignal = pre(lockSignal) or reached;
    
    stop.lockSignal = lockSignal;
  end SwitchRail;

  model Test
    DCMotor_friction motor;
    Gearbox_Backlash gear;
    BallScrew ballScrew;
    ActuatorRod actuatorRod;
    SwitchRail switchRail;
    
  equation
    connect(motor.flange_b, gear.flange_a);
    connect(gear.flange_b, ballScrew.flange_a);
    connect(ballScrew.flange_b, actuatorRod.flange_a);
    connect(actuatorRod.flange_b, switchRail.flange_a);
    motor.lockSignal = switchRail.lockSignal;
  end Test;

  // ============ 辅助组件（无变化） ============
  
  model Backlash "简单非线性齿轮间隙模型"
    parameter Real gap = 0.001 "间隙角度阈值（rad）";
    parameter Real c = 1e4 "间隙接触后的扭转刚度 [N*m/rad]";
    parameter Real d = 1.0 "接触后的阻尼 [N*m*s/rad]";
    
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b;
    
  protected
    Real phi_rel "相对角位移 (rad)";
    Real omega_rel "相对角速度 (rad/s)";
    Real sign_phi "相对位移符号";
    Real torque_internal "内部扭矩";
    
  equation
    phi_rel = flange_a.phi - flange_b.phi;
    omega_rel = der(phi_rel);
    sign_phi = sign(phi_rel);
    
    torque_internal = if abs(phi_rel) > gap/2 then 
                        c*(phi_rel - sign_phi*(gap/2)) + d*omega_rel 
                      else 0;
    
    flange_a.tau = torque_internal;
    flange_b.tau = -torque_internal;
  end Backlash;

  model RotToTrans "旋转-直线转换组件（滚珠丝杠用）"
    parameter Real lead = 8e-3 "丝杠导程 [m/rev]";
    parameter Real eff = 0.9 "效率 (0~1)";
    
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flangeR "旋转输入端";
    Modelica.Mechanics.Translational.Interfaces.Flange_a flangeT "直线输出端";
    
  protected
    final parameter Real k = lead/(2*Modelica.Constants.pi);
    
  equation
    flangeT.s = k*flangeR.phi;
    flangeR.tau + (k/eff)*flangeT.f = 0;
  end RotToTrans;

  model TranslationalStop "自定义直线限位器"
    parameter Real s_max = 0.1 "最大行程 [m]";
    parameter Real c = 1e6 "限位刚度 [N/m]";
    parameter Real d = 5000 "限位阻尼 [N*s/m]";
    
    input Boolean lockSignal(start = false);
    
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b;
    
  protected
    Real s_rel "相对位移";
    Real v_rel "相对速度";
    Real f_stop "限位力";
    
  equation
    s_rel = flange_a.s - flange_b.s;
    v_rel = der(s_rel);
    
    f_stop = if lockSignal then 
               c*(s_rel - s_max) + d*v_rel + 30 
             else 0;
    
    flange_a.f = f_stop;
    flange_b.f = -f_stop;
  end TranslationalStop;

  model RotationalFriction "可配置的旋转摩擦组件"
    // ★修改：参数改为可外部配置
    parameter Real tauCoulomb = 0.15 "库仑摩擦力矩 (N·m)";
    parameter Real tauStatic = 0.225 "静摩擦力矩 (N·m)";
    parameter Real viscousDamping = 0.002 "粘性阻尼系数 (N·m·s/rad)";
    
    extends Modelica.Mechanics.Rotational.Components.BearingFriction(
      tau_pos = [0, tauCoulomb;
                 2, tauCoulomb + viscousDamping*2;
                 50, tauCoulomb + viscousDamping*50],
      peak = tauStatic/tauCoulomb,
      useSupport = true
    );
  end RotationalFriction;
  
  annotation(uses(Modelica(version = "4.0.0")));
end SwitchMachineFixFriction;
