package PointSwitch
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
    100, tau_coulomb + damping*10],  // 表定义：w=0时纯库伦，线性增加粘性（拟合现实速度相关摩擦）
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
    //connect(ctrl.y, sw.control);
     sw.control = ctrl.y and not lockSignal;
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

  model Gearbox_Backlash "两级减速器（含公差、效率、刚度/阻尼、齿轮间隙）"
    // ---------------- 参数 ----------------
    parameter Real gear_ratio_1 = 2.2 "一级名义传动比";
    parameter Real gear_ratio_2 = 2.556 "二级名义传动比";
    parameter Real ratio_tol1 = 0.0 "一级传动比相对公差";
    parameter Real ratio_tol2 = 0.0 "二级传动比相对公差";
    parameter Real J1 = 0.0005 "一级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J2 = 0.0008 "二级齿轮轴等效惯量 [kg*m^2]";
    parameter Real J_out = 0.001 "输出轴惯量 [kg*m^2]";
    parameter Real eff = 0.9 "总效率 (0~1) (未直接用作拓扑内的扭矩缩放)";
    parameter Real K_mesh = 1e6 "齿轮啮合扭转刚度 [N*m/rad]";
    parameter Real D_mesh = 1.0 "齿轮啮合阻尼 [N*m*s/rad]";
    // parameter Real d_loss = 0.2 "等效损耗阻尼 [N*m*s/rad]";
    // parameter Real d_load = 0.5 "输出端阻尼 (临时负载) [N*m*s/rad]";
    // ---- 间隙相关参数 ----
    parameter Real gap1 = 0.5*1e-3 "一级齿轮间隙角 (rad)（示例：0.5 mrad ≈ 0.0286 deg）";
    parameter Real gap2 = 0.6*1e-3 "二级齿轮间隙角 (rad)";
    parameter Real K_backlash = 1e7 "间隙接触后的刚度（N*m/rad），通常 >= K_mesh";
    parameter Real D_backlash = 1.0 "间隙接触后的阻尼（N*m*s/rad）";
    // ---------------- 元件 ----------------
    // 一级齿轮
    Modelica.Mechanics.Rotational.Components.IdealGear gear1(ratio = gear_ratio_1*(1 + ratio_tol1), useSupport = false);
    Modelica.Mechanics.Rotational.Components.Inertia inertia1(J = J1);
    // 二级齿轮
    Modelica.Mechanics.Rotational.Components.IdealGear gear2(ratio = gear_ratio_2*(1 + ratio_tol2), useSupport = false);
    Modelica.Mechanics.Rotational.Components.Inertia inertia2(J = J2);
    // 输出轴惯量
    Modelica.Mechanics.Rotational.Components.Inertia inertia_out(J = J_out);
    // 齿轮啮合弹性（仍保留原始弹性，用于接触后的线性关系）
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh1(c = K_mesh, d = D_mesh);
    Modelica.Mechanics.Rotational.Components.SpringDamper mesh2(c = K_mesh, d = D_mesh);
    // 新增：齿轮间隙（Backlash） —— 自定义组件（见下方定义）
    Backlash backlash1(gap = gap1, c = K_backlash, d = D_backlash);
    Backlash backlash2(gap = gap2, c = K_backlash, d = D_backlash);
    // 效率损耗（用阻尼近似）
    // Modelica.Mechanics.Rotational.Components.Damper lossD(d = d_loss);
    // 输出端临时阻尼负载
    // Modelica.Mechanics.Rotational.Components.Damper loadD(d = d_load);
    // Modelica.Mechanics.Rotational.Components.Fixed fix;
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a "输入轴";
    Modelica.Mechanics.Rotational.Interfaces.Flange_b flange_b "输出轴";
  equation
// 拓扑说明（含间隙）：
// 输入 → gear1 → inertia1 → backlash1 → mesh1 → gear2 → inertia2 → backlash2 → mesh2 → inertia_out → 输出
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
/*
  // 输出端阻尼与固定参考
    connect(flange_b, loadD.flange_a);
    connect(loadD.flange_b, fix.flange);
  // 等效损耗（并联在输出端）
    connect(flange_b, lossD.flange_a);
    connect(lossD.flange_b, fix.flange);
    */
  end Gearbox_Backlash;

  // ---------------- 自定义组件：齿轮间隙 ----------------

  model BallScrew "滚珠丝杠"
    // ---------------- 参数 ----------------
    parameter Real lead = 8e-3 "丝杠导程 [m/rev]";
    parameter Real J_rot = 5e-4 "丝杠旋转惯量 [kg*m^2]";
    parameter Real m_nut = 0.5 "丝母/移动部件质量 [kg]";
    parameter Real K_axial = 5e6 "丝杠-导轨轴向刚度 [N/m]";
    parameter Real D_axial = 100.0 "丝杠-导轨阻尼 [N*s/m]";
    parameter Real eff = 0.9 "效率 (0~1)";
    parameter Real d_rot = 1e-3 "旋转阻尼 (摩擦近似) [N*m*s/rad]";
    parameter Real d_lin = 10.0 "线性阻尼 (滑动摩擦近似) [N*s/m]";
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flange_a "输入：减速器输出端（旋转）";
    Modelica.Mechanics.Translational.Interfaces.Flange_b flange_b "输出：动作杆（直线）";
    // ---------------- 元件 ----------------
    // 丝杠旋转侧
    Modelica.Mechanics.Rotational.Components.Inertia inertia(J = J_rot);
    Modelica.Mechanics.Rotational.Components.Damper rotDamper(d = d_rot);
    // 丝母直线侧
    Modelica.Mechanics.Translational.Components.Mass mass_nut(m = m_nut);
    Modelica.Mechanics.Translational.Components.SpringDamper axialSD(c = K_axial, d = D_axial);
    Modelica.Mechanics.Translational.Components.Damper linDamper(d = d_lin);
    // 固定参考
    Modelica.Mechanics.Rotational.Components.Fixed rotFix;
    Modelica.Mechanics.Translational.Components.Fixed transFix;
    // 旋转→直线转换组件（自定义）
    RotToTrans ballScrewConv(lead = lead, eff = eff);
  equation
// ---------------- 连接 ----------------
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
// ---------------- 拓扑 ----------------
    connect(flange_a, rodMass.flange_a);
    connect(rodMass.flange_b, rodDamper.flange_a);
    connect(rodDamper.flange_b, connSD.flange_a);
    connect(connSD.flange_b, flange_b);
// 若考虑预紧力，可在此处给 connSD 叠加一个常数力源
// （这里仅保留参数 preload，不强制实现）
  end ActuatorRod;

  model Test
    //parameter Real d_loss = 0.2 "等效损耗阻尼 [N*m*s/rad]";
    //Modelica.Mechanics.Rotational.Components.Damper lossD(d = d_loss);
    //Modelica.Mechanics.Rotational.Components.Fixed fix;
    DCMotor_friction motor;
    Gearbox_Backlash gear;
    BallScrew ballScrew;
    ActuatorRod actuatorRod;
    SwitchRail switchRail;
  
  equation
   connect(motor.flange_b, gear.flange_a); 
   connect(gear.flange_b,ballScrew.flange_a); 
   //connect(gear.flange_b, lossD.flange_a);
//connect(lossD.flange_b, fix.flange);
   
   connect(ballScrew.flange_b,actuatorRod.flange_a); 
   connect(actuatorRod.flange_b,switchRail.flange_a); 
   
   motor.lockSignal=switchRail.lockSignal;
   end Test;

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
// 扭矩逻辑：间隙内不传递，超过间隙后弹簧-阻尼
    torque_internal = if abs(phi_rel) > gap/2 then c*(phi_rel - sign_phi*(gap/2)) + d*omega_rel else 0;
    flange_a.tau = torque_internal;
    flange_b.tau = -torque_internal;
  end Backlash;

  model RotToTrans "旋转-直线转换组件（滚珠丝杠用）"
    // ---------------- 参数 ----------------
    parameter Real lead = 8e-3 "丝杠导程 [m/rev]";
    parameter Real eff = 0.9 "效率 (0~1)，表示能量传递时的损耗";
    // ---------------- 接口 ----------------
    Modelica.Mechanics.Rotational.Interfaces.Flange_a flangeR "旋转输入端";
    Modelica.Mechanics.Translational.Interfaces.Flange_a flangeT "直线输出端";
  protected
    // 转换比例：k = lead / (2*pi) [m/rad]
    final parameter Real k = lead/(2*Modelica.Constants.pi);
  equation
// 运动学关系：位移转换
    flangeT.s = k*flangeR.phi;
// 动力学关系：力与力矩转换，考虑效率
// 扭矩 = - (k/eff) * 力
    flangeR.tau + (k/eff)*flangeT.f = 0;
  end RotToTrans;

  model SwitchRail
    parameter Real m_tip = 10.0 "尖轨等效质量 [kg]";
    parameter Real d_tip = 500.0 "尖轨阻尼 [N*s/m]";
    parameter Real targetPos = 0.1 "尖轨目标位移 [m]";
    parameter Real timeout = 2.5 "判定时间 [s]";
    Modelica.Mechanics.Translational.Interfaces.Flange_a flange_a;
    Modelica.Mechanics.Translational.Components.Mass railMass(m = m_tip);
    Modelica.Mechanics.Translational.Components.Damper railDamper(d = d_tip);
    TranslationalStop stop(s_max = targetPos, c = 1e6, d = 500);
    Modelica.Mechanics.Translational.Components.Fixed fixedRef;
    Modelica.Mechanics.Translational.Sensors.PositionSensor posSensor;
    output Boolean success(start = false);
    output Boolean lockSignal(start = false) "锁闭触发信号";
  protected
    Boolean reached;
  equation
    connect(flange_a, railMass.flange_a);
    connect(railMass.flange_b, railDamper.flange_a);
connect(railDamper.flange_b, stop.flange_a);
connect(stop.flange_b, fixedRef.flange);
  
    connect(railMass.flange_b, posSensor.flange);
    reached = posSensor.s >= targetPos - 1e-4;
// 状态逻辑：只要在 timeout 之前达到，就永远保持 true
    when reached and time <= timeout then
      success = true;
      lockSignal = true;
    end when;
    stop.lockSignal = lockSignal;
  end SwitchRail;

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
  // 相对位移与速度
    s_rel = flange_a.s - flange_b.s;
    v_rel = der(s_rel);
  // 当超过 s_max 时，施加弹簧+阻尼力
    f_stop = if lockSignal then c*(s_rel - s_max) + d*v_rel else 0;
  
  // 作用在两个端口上的力
    flange_a.f = f_stop;
    flange_b.f = -f_stop;
  end TranslationalStop;

  model MainSwitchModel
    // 引入基本标准库组件
    import Modelica.Mechanics.Translational.Components.SpringDamper;
    import Modelica.Mechanics.Translational.Components.Fixed;
    import Modelica.Mechanics.Translational.Components.Brake;
    import Modelica.Mechanics.Translational.Sources.Position;
    // 用于驱动模型
    // 实例化你的自定义模型
    DCMotor_friction myMotor;
    Gearbox_Backlash myGearbox;
    BallScrew myBallScrew;
    ActuatorRod myRod;
    SwitchRail myRail;
    // 实例化自定义的限位和锁定组件
    SpringDamper myStopper;
    Fixed fixedWall;
    // 实例化 Brake 组件，并设置 fn_max 参数
    Brake lockingBrake(fn_max = 1000);
    // 设置一个名义的最大法向力，单位为 N
    // 驱动尖轨移动的信号源 (可替换为你的控制逻辑)
    Position positionSource;
    // 定义常量，例如停止位置和虚拟弹簧的参数
    constant Modelica.SIunits.Position s_stop_position = 0.5 "尖轨的停止位置，单位为米";
    parameter Modelica.SIunits.Position s_rest = s_stop_position "虚拟弹簧的静止位置";
    parameter Modelica.SIunits.SpringConstant k_stopper = 1e6 "模拟碰撞的刚度，单位为N/m";
    parameter Modelica.SIunits.DampingConstant d_stopper = 1e4 "模拟碰撞的阻尼，单位为N.s/m";
  equation
// 将各个模型连接起来
    connect(positionSource.flange, myMotor.flange_a);
    connect(myMotor.flange_b, myGearbox.flange_a);
    connect(myGearbox.flange_b, myBallScrew.flange_a);
    connect(myBallScrew.flange_b, myRod.flange_a);
// 动作杆通过刹车组件连接到尖轨
    connect(myRod.flange_b, lockingBrake.flange_a);
    connect(lockingBrake.flange_b, myRail.flange_a);
// 使用SpringDamper和Fixed组件模拟限位
    connect(myStopper.flange_a, fixedWall.flange);
    connect(myStopper.flange_b, myRail.flange_a);
// 控制SpringDamper的参数，使其只在超过停止位置时激活
    if myRail.s > s_stop_position then
// 当尖轨超过停止位置，施加一个大的反作用力
      myStopper.k = k_stopper;
      myStopper.d = d_stopper;
    else
// 在正常运动范围内，没有作用力
      myStopper.k = 0;
      myStopper.d = 0;
    end if;
// 锁定控制逻辑：通过 f_normalized 输入控制刹车
    if myRail.s >= s_stop_position then
      lockingBrake.f_normalized = 1;
// 1 表示施加最大法向力，从而产生最大摩擦力
    else
      lockingBrake.f_normalized = 0;
// 0 表示不施加法向力，没有摩擦力
    end if;
  end MainSwitchModel;
  annotation(
    uses(Modelica(version = "4.0.0")));
end PointSwitch;
