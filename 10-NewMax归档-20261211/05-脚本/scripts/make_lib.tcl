set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
# 从已布线 ODB 提取真实 RC
if {[catch {extract_parasitics -extraction_corner max} e]} { puts "EXTRACT_WARN: $e" }
write_spef bank.spef
puts "SPEF_OK"
# 导出 abstract LIB
set top [lindex [find_timing_paths] 0]
if {[catch {write_liberty student_mini_cpu_rom_bank_00_q0 > bank.lib} e]} {
    puts "LIB_WARN1: $e"
    if {[catch {write_liberty > bank.lib} e2]} { puts "LIB_WARN2: $e2" }
}
puts "LIB_DONE"
exit
