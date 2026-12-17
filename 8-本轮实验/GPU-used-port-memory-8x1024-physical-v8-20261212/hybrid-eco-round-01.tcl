set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed-pre-hybrid-eco-20261213.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
read_spef /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/routed-pre-hybrid-eco-20261213.spef

puts "=== PRE-ECO ACTUAL RCX SLACKS ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4

remove_fillers
read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/route-pre-hybrid-eco-20261213.guide
global_route -start_incremental

set db [ord::get_db]
set block [ord::get_db_block]
set dly_master [$db findMaster sky130_fd_sc_hd__clkdlybuf4s50_1]
if {$dly_master eq "NULL"} { error "Missing sky130_fd_sc_hd__clkdlybuf4s50_1" }

# 1. Insert 1x clkdlybuf4s50_1 on each of the 8 private fanout=1 dout1 flop clock nets via native insert_buffer
set dbu [$block getDbUnitsPerMicron]
set target_ffs {_47424_ _47425_ _47426_ _47427_ _47428_ _47429_ _47430_ _47431_}
set idx 0
foreach ff_name $target_ffs {
  incr idx
  set ff_inst [$block findInst $ff_name]
  if {$ff_inst eq "NULL"} { error "Missing flop $ff_name" }
  set clk_iterm [$ff_inst findITerm CLK]
  set old_net [$clk_iterm getNet]
  set old_net_name [$old_net getName]
  # Verify fanout == 1 (2 iterms: 1 driver + 1 sink)
  set iterms [$old_net getITerms]
  if {[llength $iterms] != 2} { error "Expected fanout=1 on $old_net_name, got [llength $iterms] iterms" }
  set loc [$ff_inst getLocation]
  set fx [expr {double([lindex $loc 0]) / $dbu}]
  set fy [expr {double([lindex $loc 1]) / $dbu}]

  set bname "routeb_uskew_dly_$idx"
  set nname "routeb_uskew_net_$idx"
  insert_buffer -buffer_cell sky130_fd_sc_hd__clkdlybuf4s50_1 -load_pins [get_pins "$ff_name/CLK"] -location [list $fx $fy] -buffer_name $bname -net_name $nname

  # Verify both nets are wired cleanly in OpenDB
  set new_clk_net [[$ff_inst findITerm CLK] getNet]
  if {$new_clk_net eq "NULL"} { error "Flop $ff_name/CLK became disconnected!" }
  if {[llength [$new_clk_net getITerms]] != 2} { error "New clock net [$new_clk_net getName] expected 2 iterms, got [llength [$new_clk_net getITerms]]" }
  if {[llength [$old_net getITerms]] != 2} { error "Old clock net $old_net_name expected 2 iterms, got [llength [$old_net getITerms]]" }

  # Clear old detailed wire on the modified local net so DRT routes it cleanly
  set old_wire [$old_net getWire]
  if {$old_wire ne "NULL"} { odb::dbWire_destroy $old_wire }
  puts "INSERTED_USKEW $bname on $old_net_name -> [$new_clk_net getName] -> $ff_name/CLK at ($fx, $fy) um"
}

# Strict STA sanity check: all 8 flops must still be clocked by clk1'
foreach ff_name $target_ffs {
  set pchk [find_timing_paths -path_delay max -to [get_pins "$ff_name/D"] -group_path_count 1]
  if {[llength $pchk] == 0} { error "STA LOST CLOCK ON $ff_name/D after insert_buffer!" }
}

puts "=== AFTER 1-STAGE USEFUL SKEW (BEFORE UPSIZING) ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4

# 2. Iterative in-place upsizing ONLY on paths still with slack < +0.35 ns
proc try_upsize_inst {inst_name} {
  global db block
  set inst [$block findInst $inst_name]
  if {$inst eq "NULL"} { return "" }
  set mname [[$inst getMaster] getName]
  if {![regexp {^(sky130_fd_sc_hd__.+)_(\d+)$} $mname -> base drv]} { return "" }
  if {[regexp {(dfxtp|dfrtp|dfstp|dfbbp|clkbuf|clkinv|clkdlybuf|dlxtp)} $base]} { return "" }
  set best ""
  foreach cand {8 6 4 2} {
    if {$cand <= $drv} { continue }
    set cname "${base}_${cand}"
    set cm [$db findMaster $cname]
    if {$cm ne "NULL"} {
      set best $cname
      break
    }
  }
  if {$best eq ""} { return "" }
  replace_cell $inst_name $best
  return "$inst_name: $mname -> $best"
}

set swapped [dict create]
for {set iter 1} {$iter <= 8} {incr iter} {
  set paths [find_timing_paths -path_delay max -slack_max 0.35 -group_path_count 200 -endpoint_path_count 5]
  puts "=== UPSIZE ITER $iter: found [llength $paths] paths with slack < 0.35 ==="
  if {[llength $paths] == 0} { break }
  set iter_changes 0
  foreach path_end $paths {
    set path [$path_end path]
    foreach pin [$path pins] {
      set inst [$pin instance]
      if {$inst eq "NULL"} { continue }
      set iname [get_full_name $inst]
      if {[dict exists $swapped $iname]} { continue }
      set res [try_upsize_inst $iname]
      if {$res ne ""} {
        dict set swapped $iname $res
        incr iter_changes
      }
    }
  }
  puts "UPSIZE ITER $iter swapped $iter_changes cells (total [dict size $swapped])"
  report_worst_slack -max -digits 4
  report_worst_slack -min -digits 4
  if {$iter_changes == 0} { break }
}

puts "=== PRE-ROUTE ECO SLACKS (WITH PRE-ECO SPEF) ==="
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
puts "ROUTEB_ECO_SWAPPED_COUNT [dict size $swapped]"

detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
global_route -end_incremental -congestion_iterations 40
write_db hybrid-eco-round-01-pre-drt.odb
write_guides hybrid-eco-round-01-pre-drt.guide

file mkdir hybrid-eco-round-01-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir hybrid-eco-round-01-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed 31 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/hybrid-eco-round-01-closed.odb
write_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/hybrid-eco-round-01.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {$drc > 0} { error "DRC nonzero after ECO DRT: $drc" }
if {$ant == 0} {
  filler_placement {sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}
  global_connect
  check_placement
  check_power_grid -net VDD
  check_power_grid -net VSS
  write_db routed.odb
  write_def routed.def
  write_verilog -include_pwr_gnd routed.v
  write_abstract_lef block.lef
  write_cdl -masters {/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl} physical.cdl
  write_guides route.guide
  puts "ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED"
}
exit
