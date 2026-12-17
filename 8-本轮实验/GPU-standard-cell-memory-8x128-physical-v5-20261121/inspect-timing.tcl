set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_propagated_clock [all_clocks]
estimate_parasitics -placement
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_worst_slack -max
report_worst_slack -min
exit
