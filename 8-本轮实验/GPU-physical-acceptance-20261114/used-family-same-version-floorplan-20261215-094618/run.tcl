read_lef -tech -library tech.lef
read_lef -library sky130.lef
read_liberty sky130.lib
read_lef -library 32x256.lef
read_liberty 32x256.lib
if {[llength [get_lib_cells */routeb_sc_gpu_memory_32x256]] != 1} {error "Missing routeb_sc_gpu_memory_32x256 Liberty"}
if {[[ord::get_db] findMaster routeb_sc_gpu_memory_32x256] == "NULL"} {error "Missing routeb_sc_gpu_memory_32x256 LEF"}
read_lef -library 8x1024.lef
read_liberty 8x1024.lib
if {[llength [get_lib_cells */routeb_sc_gpu_memory_8x1024]] != 1} {error "Missing routeb_sc_gpu_memory_8x1024 Liberty"}
if {[[ord::get_db] findMaster routeb_sc_gpu_memory_8x1024] == "NULL"} {error "Missing routeb_sc_gpu_memory_8x1024 LEF"}
read_lef -library 8x128.lef
read_liberty 8x128.lib
if {[llength [get_lib_cells */routeb_sc_memory_8x128]] != 1} {error "Missing routeb_sc_memory_8x128 Liberty"}
if {[[ord::get_db] findMaster routeb_sc_memory_8x128] == "NULL"} {error "Missing routeb_sc_memory_8x128 LEF"}
read_lef -library 20x64.lef
read_liberty 20x64.lib
if {[llength [get_lib_cells */routeb_sc_memory_20x64]] != 1} {error "Missing routeb_sc_memory_20x64 Liberty"}
if {[[ord::get_db] findMaster routeb_sc_memory_20x64] == "NULL"} {error "Missing routeb_sc_memory_20x64 LEF"}
puts ROUTEB_FOUR_SRAM_VIEWS_OPENROAD_PASS
read_verilog netlist.v
link_design vortex_physical_top
set block [[[ord::get_db] getChip] getBlock]
set counts [dict create]
foreach inst [$block getInsts] {
  set name [[$inst getMaster] getName]
  dict incr counts $name
}
if {![dict exists $counts routeb_sc_gpu_memory_32x256] || [dict get $counts routeb_sc_gpu_memory_32x256] != 16} {error "Incorrect macro count for routeb_sc_gpu_memory_32x256"}
if {![dict exists $counts routeb_sc_gpu_memory_8x1024] || [dict get $counts routeb_sc_gpu_memory_8x1024] != 16} {error "Incorrect macro count for routeb_sc_gpu_memory_8x1024"}
if {![dict exists $counts routeb_sc_memory_8x128] || [dict get $counts routeb_sc_memory_8x128] != 128} {error "Incorrect macro count for routeb_sc_memory_8x128"}
if {![dict exists $counts routeb_sc_memory_20x64] || [dict get $counts routeb_sc_memory_20x64] != 4} {error "Incorrect macro count for routeb_sc_memory_20x64"}
puts ROUTEB_OPENROAD_LINKED_164_MACROS_PASS

set_thread_count 1
read_sdc constraints.sdc
initialize_floorplan -die_area {0 0 8000 8000} -core_area {20 20 7980 7980} -site unithd

set in [open plan.tsv r]
set targets [dict create]
while {[gets $in line]>=0} {
    lassign [split $line "\t"] q name expected x y x1 y1
    dict set targets $name [list $q $expected $x $y $x1 $y1]
}
close $in
set seen [dict create]
set fd [open placed-macros.tsv w]
foreach inst [$block getInsts] {
    set master [$inst getMaster]
    if {![$master isBlock]} {continue}
    set name [$inst getName]
    if {![dict exists $targets $name]} {error "Missing placement $name"}
    lassign [dict get $targets $name] q expected x y x1 y1
    if {[$master getName] ne $expected} {error "Wrong master for $name"}
    $inst setLocation $x $y
    $inst setPlacementStatus FIRM
    set rect [$inst getBBox]
    if {[list [$rect xMin] [$rect yMin] [$rect xMax] [$rect yMax]] ne [list $x $y $x1 $y1]} {error "Invalid placed coordinates"}
    dict incr seen $q
    puts $fd [join [list $q $name $expected $x $y $x1 $y1] "\t"]
}
close $fd
foreach {q num} {0 20 1 16 2 64 3 64} {
    if {[dict get $seen $q]!=$num} {error "Wrong quadrant macro count"}
}
cut_rows -halo_width_x 10 -halo_width_y 10
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VDD|VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VSS|VGND|VNB)$} -ground
global_connect
set checked 0
foreach inst [$block getInsts] {
 if {![[$inst getMaster] isBlock]} {continue}
 foreach pin {VDD VSS} {
  set term [$inst findITerm $pin]
  if {$term eq "NULL" || [$term getNet] eq "NULL" || [[$term getNet] getName] ne $pin} {error "Macro PG binding failure"}
 }
 incr checked
}
if {$checked != 164} {error "Expected 164 new memory macro PG bindings"}
puts ROUTEB_164_NEW_MACRO_POWER_PINS_BOUND
write_db quadrant-floorplan.odb
puts ROUTEB_QUADRANT_MACROS_164_BOUND_AND_PLACED
exit
