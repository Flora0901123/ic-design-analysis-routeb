read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/sky130.lib
read_verilog physical-only-support.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/routed.v
link_design routeb_sc_memory_8x128
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/rcx-tt-timing/routed.spef
report_worst_slack -max -digits 3
report_worst_slack -min -digits 3
report_checks -path_delay min_max -group_path_count 1 -format full_clock_expanded
report_parasitic_annotation -report_unannotated
puts ROUTEB_STANDALONE_STA_PG_VIEW_COMPLETE
exit
