set_thread_count 2
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db placed.odb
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
source pdn.tcl
pdngen
source /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/7-审计与验收/gpu_block_macro_met5_bridge.tcl
global_connect
check_power_grid -net VDD
check_power_grid -net VSS
write_db placed-pdn.odb
set _m16 [[ord::get_db] findMaster sky130_fd_sc_hd__lpflow_isobufsrc_16]
if {$_m16 ne "NULL"} {
 set _sw 0
 foreach _i [[ord::get_db_block] getInsts] {
  if {[[$_i getMaster] getName] eq "sky130_fd_sc_hd__lpflow_isobufsrc_1"} { $_i swapMaster $_m16; incr _sw }
 }
 puts "ROUTEB_SWAP_ISOBUFSRC_PRE_CTS count=$_sw"
}
unset_dont_use [get_lib_cells {*/*lpflow_isobufsrc*}]
clock_tree_synthesis -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8 sky130_fd_sc_hd__clkbuf_16} -root_buf sky130_fd_sc_hd__clkbuf_16 -sink_clustering_enable -repair_clock_nets
routeb_snap_out_of_macros
detailed_placement -max_displacement {500 500}
set_propagated_clock [all_clocks]
global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db cts.odb
puts ROUTEB_BLOCK_CTS_EXPORTED
exit
