set_thread_count 1
foreach lib {sky130.lib 32x256.lib 8x1024.lib 8x128.lib 20x64.lib} {read_liberty $lib}
read_db input.odb
read_sdc constraints.sdc
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
estimate_parasitics -placement
puts ROUTEB_BEFORE_REPAIR
report_worst_slack -max
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_check_types -max_slew -max_capacitance -max_fanout -violators
repair_design
# Legalize all inserted and resized cells before timing re-estimation.
detailed_placement
check_placement -verbose
estimate_parasitics -placement
puts ROUTEB_AFTER_ELECTRICAL_REPAIR
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_check_types -max_slew -max_capacitance -max_fanout -violators
write_db repaired.odb
write_verilog repaired.v
puts ROUTEB_REPAIR_EXPORTED
exit
