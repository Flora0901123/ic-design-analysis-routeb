# 分层 + 多次 detail route（复现 ORFS 5_route 语义 + drtbatch 分块思路）
# 用法：从 floordplan/place/cts 之后的状态开始，或直接从 routed.odb 继续
# 依赖当前目录：tech.lef sky130.lef sky130.lib routed.odb(可选)

set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib

if {[file exists routed.odb]} {
    read_db routed.odb
    puts "RESUMED_FROM_ODB"
} else {
    puts "ERROR: routed.odb not found"
    exit 1
}

proc show_drvs {tag} {
    if {[catch {set n [detailed_route_num_drvs]} e]} {
        puts "$tag DRV=<query failed: $e>"
    } else {
        puts "$tag DRV=$n"
    }
}

show_drvs "START"

# ---- 轮次 1：只在 met1-met2 布线（消化最密集的短连接） ----
if {[catch {
    detailed_route -bottom_routing_layer met1 -top_routing_layer met2 -output_drc drc_l12.rpt
    puts "ROUND_L12_OK"
} e]} {
    puts "ROUND_L12_WARN: $e"
}
show_drvs "AFTER_L12"

# ---- 轮次 2：met2-met3 ----
if {[catch {
    detailed_route -bottom_routing_layer met2 -top_routing_layer met3 -output_drc drc_l23.rpt
    puts "ROUND_L23_OK"
} e]} {
    puts "ROUND_L23_WARN: $e"
}
show_drvs "AFTER_L23"

# ---- 轮次 3：met3-met4 ----
if {[catch {
    detailed_route -bottom_routing_layer met3 -top_routing_layer met4 -output_drc drc_l34.rpt
    puts "ROUND_L34_OK"
} e]} {
    puts "ROUND_L34_WARN: $e"
}
show_drvs "AFTER_L34"

# ---- 轮次 4：全层收尾 ----
if {[catch {
    detailed_route -output_drc drc_all.rpt
    puts "ROUND_ALL_OK"
} e]} {
    puts "ROUND_ALL_WARN: $e"
}
show_drvs "AFTER_ALL"

# ---- 天线修复 5 轮（教师做法） ----
for {set i 1} {$i <= 5} {incr i} {
    if {[catch {repair_antennas -iterations 1} e]} {
        puts "ANT_ROUND_${i}_WARN: $e"
    } else {
        puts "ANT_ROUND_${i}_OK"
    }
}

check_antennas -report_file antenna_final.rpt
report_worst_slack -max
report_worst_slack -min
show_drvs "FINAL"

write_db routed_final.odb
write_def routed_final.def
write_verilog routed_final.v
puts "LAYERED_ROUTE_DONE"
exit
