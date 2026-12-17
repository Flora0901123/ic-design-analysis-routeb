set_thread_count 1
read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_db routed.odb

puts "=== BEFORE ==="
check_antennas -report_file ant_pre.rpt

# sky130 antenna diode
if {[catch {
    repair_antennas sky130_fd_sc_hd__diode_2 -iterations 10
    puts "DIODE_REPAIR_OK"
} e]} {
    puts "DIODE_REPAIR_ERR: $e"
}

puts "=== AFTER REPAIR ==="
check_antennas -report_file ant_post.rpt
if {[catch {set d [detailed_route_num_drvs]} e]} { puts "DRV_ERR: $e" } else { puts "DRV: $d" }

# 复查 DRC
detailed_route -output_drc route_after_diode.drc
puts "DRC_AFTER_DIODE_BYTES=[file size route_after_diode.drc]"

write_db routed_diode.odb
write_def routed_diode.def
write_verilog routed_diode.v
puts "DIODE_FIX_DONE"
exit
