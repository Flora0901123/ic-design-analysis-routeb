set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
read_spef rcx-tt-timing/routed.spef
puts "=== WORST 12 MAX PATHS ==="
report_checks -path_delay max -group_path_count 12 -fields {slew cap} -digits 4
puts "=== MIN PATHS INTO THE 8 DOUT1 FLOPS (FROM OTHER REGS) ==="
foreach ff {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_} {
  puts "--- MIN TO $ff/D ---"
  report_checks -path_delay min -to [get_pins $ff/D] -group_path_count 3 -digits 4
}
puts "=== ALL OUTPUT MAX PATHS TO DOUT1 ==="
report_checks -path_delay max -to [get_ports dout1*] -group_path_count 8 -digits 4
exit
