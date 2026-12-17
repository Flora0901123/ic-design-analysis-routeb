# DRC / 天线二次清理（在首次 detailed_route 之后运行）
# 用法：openroad -no_init -exit cleanup_drc.tcl
# 依赖当前目录已有 routed.odb / sky130.lef / tech.lef / sky130.lib

set_thread_count 2
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_db routed.odb

puts "=== BEFORE CLEANUP ==="
puts "DRV: [detailed_route_num_drvs]"

# 1) 天线修复（教师用 5 轮天线修复；这里用 repair_antennas 的迭代版本）
if {[catch {
    repair_antennas -iterations 5
    puts "ANTENNA_REPAIR_OK"
} e]} {
    puts "ANTENNA_REPAIR_WARN: $e"
}

# 2) 二次 detail route 清理残留（从当前状态继续）
if {[catch {
    detailed_route -output_drc route_clean1.drc
    puts "DR_CLEAN1_OK"
} e]} {
    puts "DR_CLEAN1_WARN: $e"
}

# 3) 再修复一次天线
if {[catch {
    repair_antennas -iterations 5
    puts "ANTENNA_REPAIR2_OK"
} e]} {
    puts "ANTENNA_REPAIR2_WARN: $e"
}

# 4) 第三次清理
if {[catch {
    detailed_route -output_drc route_clean2.drc
    puts "DR_CLEAN2_OK"
} e]} {
    puts "DR_CLEAN2_WARN: $e"
}

puts "=== AFTER CLEANUP ==="
puts "DRV: [detailed_route_num_drvs]"
check_antennas -report_file antenna_final.rpt
report_worst_slack -max
report_worst_slack -min

write_db routed_final.odb
write_def routed_final.def
write_verilog routed_final.v
puts "CLEANUP_DONE"
exit
