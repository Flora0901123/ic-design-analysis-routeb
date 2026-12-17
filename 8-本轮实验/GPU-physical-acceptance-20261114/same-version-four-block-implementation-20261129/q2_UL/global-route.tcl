set_thread_count 1
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db timing-repaired.odb
read_sdc constraint.sdc
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
proc routeb_snap_out_of_macros {} {
 set blk [ord::get_db_block]
 set core [$blk getCoreArea]
 set cx0 [$core xMin]; set cy0 [$core yMin]; set cx1 [$core xMax]; set cy1 [$core yMax]
 set mboxes {}
 foreach inst [$blk getInsts] {
  if {[[$inst getMaster] isBlock]} {
   set b [$inst getBBox]
   lappend mboxes [list [$b xMin] [$b yMin] [$b xMax] [$b yMax]]
  }
 }
 set moved 0
 for {set pass 0} {$pass < 2} {incr pass} {
  foreach inst [$blk getInsts] {
   if {[$inst isFixed] || [[$inst getMaster] isBlock]} {continue}
   set b [$inst getBBox]
   set x [expr {([$b xMin] + [$b xMax]) / 2}]
   set y [expr {([$b yMin] + [$b yMax]) / 2}]
   foreach mb $mboxes {
    lassign $mb x0 y0 x1 y1
    if {$x >= $x0 && $x <= $x1 && $y >= $y0 && $y <= $y1} {
     set dl [expr {$x - $x0}]; set dr [expr {$x1 - $x}]
     set db [expr {$y - $y0}]; set dt [expr {$y1 - $y}]
     set m [expr {min(min($dl,$dr),min($db,$dt))}]
     if {$m == $dl && $x0 - 20000 >= $cx0} { set nx [expr {$x0 - 20000}]; set ny $y }      elseif {$m == $dr && $x1 + 20000 <= $cx1} { set nx [expr {$x1 + 20000}]; set ny $y }      elseif {$m == $db && $y0 - 20000 >= $cy0} { set nx $x; set ny [expr {$y0 - 20000}] }      else { set nx $x; set ny [expr {min($y1 + 20000, $cy1 - 20000)}] }
     $inst setOrigin $nx $ny
     incr moved
     break
    }
   }
  }
 }
 puts "ROUTEB_SNAP_OUT_OF_MACROS moved=$moved"
}
set_propagated_clock [all_clocks]
source /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/student-mini-v1-cpu-gpu/sources/integration/student-mini/grt_allow_congestion.tcl
set_routing_layers -signal met1-met4 -clock met2-met4
proc routeb_safe_grt {gfile iters_list} {
 foreach ci $iters_list {
  puts "ROUTEB_GRT_TRY guide=$gfile congestion_iterations=$ci"
  if {![catch {global_route -guide_file $gfile -congestion_iterations $ci -verbose} err]} {
   puts "ROUTEB_GRT_OK guide=$gfile congestion_iterations=$ci"
   return
  }
  puts "ROUTEB_GRT_RETRY ci=$ci err=$err"
 }
 error "All global_route congestion_iterations attempts failed for $gfile"
}
if {[file exists route.guide] && [file size route.guide] > 1000000} {
 puts "ROUTEB_GRT_REUSE_EXISTING_GUIDE route.guide"
 read_guides route.guide
 set _grt_reused 1
} else {
 routeb_safe_grt route.guide {10 3 2 1 0}
 set _grt_reused 0
}
estimate_parasitics -global_routing
unset_dont_use [get_lib_cells {*/*dly*}]
if {!$_grt_reused} {
 global_route -start_incremental
 repair_timing -hold -hold_margin 0.30 -max_buffer_percent 5
 routeb_snap_out_of_macros
 detailed_placement -max_displacement {500 500}
 global_connect
 global_route -end_incremental
} else {
 repair_timing -hold -hold_margin 0.30 -max_buffer_percent 5
 routeb_snap_out_of_macros
 detailed_placement -max_displacement {500 500}
 global_connect
 set _blk [ord::get_db_block]
 set _tech [ord::get_db_tech]
 set _m1 [$_tech findLayer met1]; set _m2 [$_tech findLayer met2]; set _m3 [$_tech findLayer met3]
 set _die [$_blk getDieArea]
 set _dx0 [$_die xMin]; set _dy0 [$_die yMin]; set _dx1 [$_die xMax]; set _dy1 [$_die yMax]
 set _ag 0
 foreach _net [$_blk getNets] {
  if {[$_net isSpecial] || [llength [$_net getGuides]] > 0 || [llength [$_net getITerms]] + [llength [$_net getBTerms]] < 2} { continue }
  set _x0 $_dx1; set _y0 $_dy1; set _x1 $_dx0; set _y1 $_dy0
  foreach _it [$_net getITerms] {
   set _b [$_it getBBox]
   if {[$_b xMin] < $_x0} { set _x0 [$_b xMin] }
   if {[$_b yMin] < $_y0} { set _y0 [$_b yMin] }
   if {[$_b xMax] > $_x1} { set _x1 [$_b xMax] }
   if {[$_b yMax] > $_y1} { set _y1 [$_b yMax] }
  }
  set _x0 [expr {max($_dx0, $_x0 - 10000)}]; set _y0 [expr {max($_dy0, $_y0 - 10000)}]
  set _x1 [expr {min($_dx1, $_x1 + 10000)}]; set _y1 [expr {min($_dy1, $_y1 + 10000)}]
  set _box [odb::new_Rect $_x0 $_y0 $_x1 $_y1]
  odb::dbGuide_create $_net $_m1 $_box
  odb::dbGuide_create $_net $_m2 $_box
  odb::dbGuide_create $_net $_m3 $_box
  incr _ag
 }
 puts "ROUTEB_ADDED_LOCAL_HOLD_GUIDES count=$_ag"
}
global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
estimate_parasitics -global_routing
puts ROUTEB_BLOCK_GRT_FINAL
set _r2r_paths [find_timing_paths -path_delay max -from [all_registers] -to [all_registers] -group_path_count 1]
set _r2r_ws [expr {[llength $_r2r_paths] ? [get_property [lindex $_r2r_paths 0] slack] : 999.0}]
puts [format "ROUTEB_BLOCK_GRT_R2R_SETUP %.6f" $_r2r_ws]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -from [all_registers] -to [all_registers] -group_path_count 2 -format full_clock_expanded
report_checks -path_delay min -group_path_count 2 -format full_clock_expanded
write_db global-route.odb
write_guides route.guide
puts ROUTEB_BLOCK_GRT_EXPORTED
exit
