set_thread_count 1
read_liberty sky130.lib
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/resume-round-02-checkpoints/drt_iter34.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
set blk [ord::get_db_block]
# Record pre-ECO locations
array set old_loc {}
foreach inst [$blk getInsts] {
  set old_loc([$inst getName]) [$inst getLocation]
}
set ant_b [check_antennas -report_file surgical-round-01-ant-before.rpt]
puts "ROUTEB_ANT_BEFORE $ant_b"
if {$ant_b > 0} {
  repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 15
}

foreach iname [list rebuffer674 _32359_ _22770_ ANTENNA_4163 clone747 _30991_ _30993_ _33768_ _22797_ _23133_ ANTENNA_1156 ANTENNA_3895 _46322_] {
  set inst [$blk findInst $iname]
  if {$inst ne "NULL"} {
    set_placement_padding -instances $iname -left 2 -right 2
  }
}

detailed_placement
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
# Clear detailed wires on nets touching moved/new instances OR hotspot nets, then regenerate fresh guides
set dirty_nets [dict create]
foreach inst [$blk getInsts] {
  set nm [$inst getName]
  set loc [$inst getLocation]
  if {![info exists old_loc($nm)] || $old_loc($nm) ne $loc} {
    foreach it [$inst getITerms] {
      set net [$it getNet]
      if {$net ne "NULL" && ![$net isSpecial]} {
        dict set dirty_nets [$net getName] $net
      }
    }
  }
}
foreach nname [list routeb_leaf_net_0_25618 routeb_leaf_net_1_27284 {mem[939][2]} routeb_leaf_net_6_240407] {
  set net [$blk findNet $nname]
  if {$net ne "NULL"} {
    dict set dirty_nets $nname $net
  }
}
puts "ROUTEB_DIRTY_NETS [dict size $dirty_nets]"
# Destroy all non-special detailed wires on round 1 so fresh global_route + detailed_route gets clean unpinched guides!
if {1 == 1} {
  set cleared 0
  foreach net [$blk getNets] {
    if {![$net isSpecial]} {
      set w [$net getWire]
      if {$w ne "NULL"} {
        odb::dbWire_destroy $w
        incr cleared
      }
    }
  }
  puts "ROUTEB_CLEARED_WIRES $cleared"
  global_route -congestion_iterations 100 -allow_congestion -verbose
} else {
  dict for {nn net} $dirty_nets {
    set w [$net getWire]
    if {$w ne "NULL"} {
      odb::dbWire_destroy $w
    }
  }
  read_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/resume-round-01.guide
}
file mkdir surgical-round-01-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir surgical-round-01-checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -droute_end_iter 35 -or_seed 2 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/surgical-round-01-closed.odb
write_guides /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-8x1024-physical-v8-20261212/surgical-round-01.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {$drc > 0} {error "DRC nonzero: $drc"}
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
