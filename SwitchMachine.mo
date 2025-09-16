package SwitchMachine 
  /**
     * 完整直流电机模型 (DC Motor)
     *
     * 功能：
     *  - 将输入电压转化为旋转机械能
     *  - 包含电气方程、电磁转矩、机械惯性、摩擦
     *  - 支持启动延迟 (tau_start)，作为公差参数
     *
     * 与 Julia 协同：
     *  - 参数 tau_start, Ra, La, J, B, Ke, Kt 可由 Julia 动态修改
     *  - 输出接口：旋转机械 flange
     *  - 观测变量：phi, w, i, tau_em 可作为仿真输出
     */   model DCMotor
    "直流电机模型：电气-机械耦合，含启动延迟"
    parameter Real k_emf = 0.175 "反电动势常数 [V*s/rad]";
    parameter Real k_torque = 0.172 "转矩常数 [N*m/A]";
    parameter Real R_armature = 0.2 "电枢电阻 [Ohm]";
    parameter Real L_armature = 0.01 "电枢电感 [H]";
    parameter Real J = 0.002 "转动惯量 [kg*m^2]";
    parameter Real V_supply = 24 "电源电压 [V]";
    parameter Real start_time = 0.5 "通电时间点 [s]";
    parameter Real start_delay = 0.15 "电机启动延迟 [s]";
  
    output Real torque "输出转矩 [N*m]";
    output Real omega "电机角速度 [rad/s]";
  
    Real i(start=0) "电流";
    Real theta(start=0) "转动角度";
  
  equation
    // 电气方程
    L_armature*der(i) = if time >= start_time then V_supply - R_armature*i - k_emf*omega else 0;
  
    // 电磁转矩（延迟后生效）
    torque = if time >= start_time + start_delay then k_torque*i else 0;
  
    // 动力学
    J*der(omega) = torque;
    
    // 运动学
    der(theta) = omega;
  end DCMotor;

  model Gearbox "理想减速器，含传动比公差与效率"
  parameter Real ratio_nominal = 5.622 "名义总传动比";
    parameter Real ratio_tol = 0.0 "相对公差 (0.01 = +1%)";
    parameter Real efficiency = 0.85 "效率";
    input Real torque_in;
    input Real omega_in;
    output Real torque_out;
    output Real omega_out;
  equation
    omega_out = omega_in/(ratio_nominal*(1 + ratio_tol));
    torque_out = torque_in*efficiency*(ratio_nominal*(1 + ratio_tol));
  end Gearbox;

  model Ballscrew
    "滚珠丝杠：旋转→直线运动，含螺距误差"
    parameter Real lead_nominal = 0.010 "名义导程 [m]";
    parameter Real lead_err = 0.0 "相对误差 (0.001=+0.1%)";
    parameter Real efficiency = 0.9 "效率";
  
    input Real omega_in "丝杠角速度 [rad/s]";
    input Real torque_in "输入转矩 [N*m]";
    output Real x_out "理论直线位移 [m]";
    output Real v_out "理论直线速度 [m/s]";
    output Real F_out "推力 [N]";
  
    Real theta(start=0);
  
  equation
    der(theta) = omega_in;
    x_out = (lead_nominal*(1+lead_err))/(2*Modelica.Constants.pi) * theta;
    v_out = (lead_nominal*(1+lead_err))/(2*Modelica.Constants.pi) * omega_in;
    F_out = torque_in * efficiency * (2*Modelica.Constants.pi)/(lead_nominal*(1+lead_err));
  end Ballscrew;

  model ActuatorRod
    "动作杆：承接丝杠推力，考虑装配间隙、负载和摩擦"
    parameter Real m = 5.0 "质量 [kg]";
    parameter Real gap = 0.001 "装配间隙 [m]";
    parameter Real F_load = 50.0 "外部负载力 [N]";
    parameter Real F_friction = 10.0 "摩擦力 [N]";
    parameter Real c_damp = 5.0 "阻尼 [N/(m/s)]";
  
    input Real x_in "丝杠输出位移 [m]";
    input Real v_in "丝杠输出速度 [m/s]";
    input Real F_in "丝杠输出推力 [N]";
  
    output Real x "动作杆位移 [m]";
    output Real v "动作杆速度 [m/s]";
  
    Real x_state(start=0);
    Real v_state(start=0);
  
  equation
    if x_in <= gap then
      der(x_state) = 0;
      der(v_state) = 0;
    else
      der(x_state) = v_state;
      der(v_state) = (F_in - F_load - F_friction*sign(v_state) - c_damp*v_state)/m;
    end if;
  
    x = x_state;
    v = v_state;
  end ActuatorRod;

  model SwitchMachineSystem
    "道岔转辙机简化传动链：电机-减速器-丝杠-动作杆"
  
    // 参数
    parameter Real motor_delay = 0.05;
    parameter Real gear_tol = 0.0;
    parameter Real screw_tol = 0.0;
    parameter Real rod_gap = 0.001;
  
    parameter Real target = 0.100 "目标位移 [m]";
    parameter Real T_max = 2.0 "最大完成时间 [s]";
    parameter Real pos_tol = 1e-4 "允许误差 [m]";
  
    DCMotor motor(start_delay=motor_delay);
    Gearbox gb(ratio_tol=gear_tol);
    Ballscrew screw(lead_err=screw_tol);
    ActuatorRod rod(gap=rod_gap);
  
    output Real rod_position_mm "动作杆位移 [mm]";
    discrete Real timeToTarget(start=-1) "首次达到目标的时间 (s)";
    output Boolean isReachable(start=false);
  
  equation
    // 连接链条
    gb.torque_in = motor.torque;
    gb.omega_in = motor.omega;
  
    screw.omega_in = gb.omega_out;
    screw.torque_in = gb.torque_out;
  
    rod.x_in = screw.x_out;
    rod.v_in = screw.v_out;
    rod.F_in = screw.F_out;
  
    rod_position_mm = rod.x*1000;
  
  algorithm  // ✅ 改成 algorithm 区块
    // 记录首次到达目标时间
    when (timeToTarget < 0) and (abs(rod.x - target) <= pos_tol) then
      timeToTarget := time;
    end when;
  
    // 可达性判定
    if (timeToTarget >= 0) and (timeToTarget <= T_max) then
      isReachable := true;
    else
      isReachable := false;
    end if;
  
    annotation(
      experiment(StartTime=0, StopTime=5, Tolerance=1e-6, Interval=0.001)
    );
  end SwitchMachineSystem;
end SwitchMachine;
