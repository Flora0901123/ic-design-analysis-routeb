set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
read_spef rcx-tt-timing/routed.spef
foreach ff {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_} {
  puts "=== MIN FROM CLK0 TO $ff/D ==="
  report_checks -path_delay min -from [get_clocks clk0] -to [get_pins $ff/D] -digits 4
}
puts "=== WORST CLK1->CLK1' MAX PATH DETAIL FOR _47428_ ==="
report_checks -path_delay max -to [get_pins _47428_/D] -fields {slew cap} -digits 4
exit
