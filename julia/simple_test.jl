using OMJulia
using MAT   # 读取 .mat 文件

# 启动 OpenModelica 会话
omc = OMJulia.OMCSession()

# 加载你的模型文件
sendExpression(omc, "loadFile(\"C:/Users/yangx/Documents/CodeSpace/OpenModelica/PointSwitch.mo\")")

# 批量参数
param_sets = [
    Dict("motor.k_torque" => 0.4, "gear.gap1" => 0.0005),
    Dict("motor.k_torque" => 0.6, "gear.gap1" => 0.0010),
    Dict("motor.k_torque" => 0.8, "gear.gap1" => 0.0015),
]

results = []

for (i, params) in enumerate(param_sets)
    # 拼接参数字符串
    param_str = join(["$k=$v" for (k,v) in params], ", ")
    
    # 仿真 Test 模型
    sim_cmd = """
    simulate(PointSwitch.Test, stopTime=2.5, numberOfIntervals=500,
             method="dassl", outputFormat="mat",
             simflags="-override $param_str")
    """
    println("Running simulation $i with $param_str")
    sendExpression(omc, sim_cmd)
    
    # 默认结果文件名
    matfile = "PointSwitch.Test_res.mat"
    
    # 读取 MAT 文件
    file = matopen(matfile)
    time = read(file, "time")
    pos  = read(file, "switchRail.posSensor.s")
    success = read(file, "switchRail.success")
    close(file)
    
    # 找到 2s 时刻的位移（最近采样点）
    idx = argmin(abs.(time .- 2.0))
    pos_at_2s = pos[idx]
    success_at_2s = success[idx] > 0.5   # Boolean
    
    push!(results, (params=params, pos2s=pos_at_2s, success=success_at_2s))
end

println("Simulation Results:")
for r in results
    println(r)
end
