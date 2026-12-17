# 对单个 bank 做天线修复 + DRC 复检（不重布，只修天线）
# 用法：在 bank 工作目录下 openroad -no_init -exit fix_antenna.tcl
# 前置：tech.lef sky130.lef sky130.lib routed.odb

set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_db routed.odb

puts "=== BEFORE ==="
if {[catch {set d [detailed_route_num_drvs]} e]} { puts "DRV_ERR: $e" } else { puts "DRV: $d" }
check_antennas -report_file antenna_before.rpt
if {[catch {set na [check_antennas]} e]} { puts "ANT_CHECK_ERR: $e" } else { puts "ANT_RESULT: $na" }

# 天线修复（标准单元插入/调整，不改时钟、不改 period）
if {[catch {
    repair_antennas -iterations 5
    puts "ANT_REPAIR_OK"
} e]} {
    puts "ANT_REPAIR_WARN: $e"
}

# 修复后复检并清理可能的 DRC 回归
if {[catch {
    detailed_route -output_drc route_fix.drc
    puts "DR_FIX_OK"
} e]} {
    puts "DR_FIX_WARN: $e"
}

if {[catch {
    repair_antennas -iterations 3
    puts "ANT_REPAIR2_OK"
} e]} {
    puts "ANT_REPAIR2_WARN: $e"
}

puts "=== AFTER ==="
if {[catch {set d2 [detailed_route_num_drvs]} e]} { puts "DRV_ERR: $e" } else { puts "DRV: $d2" }
check_antennas -report_file antenna_after.rpt

write_db routed_fixed.odb
write_def routed_fixed.def
write_verilog routed_fixed.v
puts "ANTENNA_FIX_DONE"
exit
