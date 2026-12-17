set_thread_count 1
read_db global-route.odb
source /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/integration/student-mini/grt_allow_congestion.tcl
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
read_guides route.guide
file mkdir detail-000-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir detail-000-checkpoints
detailed_route -output_drc detail-000-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file detail-000-antenna.rpt]
global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db detail-000-closed.odb
write_guides detail-000.guide
puts "ROUTEB_BLOCK_ROUND drc=$drc antenna=$ant"
if {$drc>0} {error "Closed checkpoint saved but actual router DRC needs repair"}
if {$ant==0} {
 filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_abstract_lef block.lef
write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/physical.cdl /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/physical.cdl /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-8x128-physical-v13-20261125/physical.cdl /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-standard-cell-memory-20x64-physical-v4-20261125/physical.cdl} physical.cdl
puts ROUTEB_BLOCK_FINAL_PHYSICAL_EXPORTED
}
exit
