read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/sky130.lib
read_verilog physical-only-support.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/routed.v
link_design routeb_sc_gpu_memory_32x256
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v2-20261127/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_checks -path_delay min -slack_max 0 -group_path_count 10000 -endpoint_path_count 1 -format full_clock_expanded -digits 4 > negative-hold.rpt
report_checks -path_delay max -from [get_ports addr1*] -group_path_count 10 -format full_clock_expanded -digits 4 > addr1-setup.rpt
puts ROUTEB_USED32_ACTUAL_NEGATIVE_ENDPOINT_DIAGNOSIS_COMPLETE
exit
