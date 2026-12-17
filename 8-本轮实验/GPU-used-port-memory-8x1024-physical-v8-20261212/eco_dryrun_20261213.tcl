set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_spef rcx-tt-timing/routed.spef
puts "=== BEFORE ECO (ACTUAL V8 SPEF) ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
report_checks -path_delay max -group_path_count 10 -format summary
# Initialize GRT safely on wire-cleared copy in-memory ONLY to test dry-run WNS!
set blk [ord::get_db_block]
foreach net [$blk getNets] {
  if {![$net isSpecial]} {
    set w [$net getWire]
    if {$w ne "NULL"} { odb::dbWire_destroy $w }
  }
}
global_route -congestion_iterations 20 -allow_congestion
read_spef rcx-tt-timing/routed.spef
puts "=== TEST 1: PURE SIZEUP + PINSWAP (NO BUFFER/CLONE) ==="
repair_timing -setup -setup_margin 0.8 -skip_buffering -skip_gate_cloning
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
puts "=== TEST 2: + CLONING + BUFFERING ==="
repair_timing -setup -setup_margin 0.8
repair_timing -hold
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
exit
