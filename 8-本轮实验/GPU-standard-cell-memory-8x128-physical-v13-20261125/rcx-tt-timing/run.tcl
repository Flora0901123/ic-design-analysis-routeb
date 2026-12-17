set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/routed.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/constraint.sdc
set_propagated_clock [all_clocks]
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -group_path_count 1 -format full_clock_expanded
report_checks -path_delay min -group_path_count 1 -format full_clock_expanded
write_timing_model -library_name routeb_sc_memory_8x128_tt -cell_name routeb_sc_memory_8x128 macro_TT.lib
set b [ord::get_db_block]
set dbu [$b getDbUnitsPerMicron]
set fd [open area.tsv w]
foreach inst [$b getInsts] {
 set m [$inst getMaster]
 puts $fd "[$inst getName]\t[$m getName]\t[expr {double([$m getWidth])*[$m getHeight]/($dbu*$dbu)}]"
}
close $fd
puts ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED
exit
