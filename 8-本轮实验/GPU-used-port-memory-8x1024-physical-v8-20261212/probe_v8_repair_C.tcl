set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides route.guide

puts "=== PROBE C: repair_antennas -diode_only -ratio_margin 55 -iterations 1 ==="
catch {repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 55 -iterations 1} rC
puts "RESULT_C: $rC"
exit
