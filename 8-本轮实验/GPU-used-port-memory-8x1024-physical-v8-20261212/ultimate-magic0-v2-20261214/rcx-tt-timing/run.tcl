set_thread_count 1
read_liberty /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/ultimate-magic0-v2-20261214/routed-eco.odb
read_sdc /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/constraint.sdc
set_propagated_clock [all_clocks]
check_placement
set b [ord::get_db_block]
set missing_pg 0
foreach inst [$b getInsts] {
  foreach t [$inst getITerms] {
    if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr missing_pg}
  }
}
if {$missing_pg > 0} {error "Final physical PG terminal has no net"}
check_power_grid -net VDD
check_power_grid -net VSS
puts ROUTEB_MACRO_FINAL_PG_AND_PLACEMENT_PASS
define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-physical-acceptance-20261114/openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules -corner_cnt 1
write_spef routed.spef
read_spef routed.spef
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
report_checks -path_delay max -group_path_count 8 -format full_clock_expanded
report_checks -path_delay min -group_path_count 4 -format full_clock_expanded
write_timing_model -library_name routeb_sc_gpu_memory_8x1024_tt -cell_name routeb_sc_gpu_memory_8x1024 macro_TT.lib
set dbu [$b getDbUnitsPerMicron]
set fd [open area.tsv w]
foreach inst [$b getInsts] {
  set m [$inst getMaster]
  puts $fd "[$inst getName]\t[$m getName]\t[expr {double([$m getWidth])*[$m getHeight]/($dbu*$dbu)}]"
}
close $fd
puts ROUTEB_ACTUAL_RCX_TT_TIMING_MODEL_EXPORTED
exit
