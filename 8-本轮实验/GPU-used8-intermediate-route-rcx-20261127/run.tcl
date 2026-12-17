set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v6-20261127/sky130.lib
read_db source.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v6-20261127/constraint.sdc
set_propagated_clock [all_clocks]
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_checks -path_delay min -group_path_count 1 -format full_clock_expanded
puts ROUTEB_USED8_EARLY_ACTUAL_RCX_DONE
exit
