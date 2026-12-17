set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/rcx-tt-timing/routed.spef
puts ROUTEB_BEFORE_ACTUAL_PARENT_SPEF
report_worst_slack -max
report_worst_slack -min
set b [ord::get_db_block]
set inst [$b findInst _52248_]
if {[[$inst getMaster] getName] ne "sky130_fd_sc_hd__dfxtp_1"} {error "Unexpected source FF"}
if {[[[$inst findITerm Q] getNet] getName] ne "valid1"} {error "Unexpected FF driver net"}
replace_cell _52248_ sky130_fd_sc_hd__dfxtp_4
puts ROUTEB_AFTER_ONE_FF_SAME_PARENT_SPEF
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
write_db diagnostic-only-sized.odb
puts ROUTEB_FIXED_PARENT_SPEF_PROBE_DONE
exit
