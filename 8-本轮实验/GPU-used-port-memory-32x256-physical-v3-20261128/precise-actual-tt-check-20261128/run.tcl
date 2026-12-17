read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/sky130.lib
read_verilog physical-only-support.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/routed.v
link_design routeb_sc_gpu_memory_32x256
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v3-20261128/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay min -slack_max 0 -group_path_count 10000 -endpoint_path_count 1 -format full_clock_expanded -digits 6 > negative-hold.rpt
report_checks -path_delay min -group_path_count 3 -format full_clock_expanded -digits 6 > worst-hold.rpt
report_parasitic_annotation -report_unannotated
puts ROUTEB_PRECISE_ACTUAL_RCX_VERIFICATION_COMPLETE
exit
