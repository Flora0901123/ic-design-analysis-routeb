set_thread_count 2
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db floor.odb
read_sdc constraint.sdc
set_dont_use [get_lib_cells {*/*lpflow* */*probe*}]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set block [ord::get_db_block]
set row_area 0.0
set site_width 0
foreach row [$block getRows] {
 set site [$row getSite]
 set site_width [$site getWidth]
 set row_area [expr {$row_area+double([$row getSiteCount])*[$site getWidth]*[$site getHeight]}]
}
if {$row_area<=0 || $site_width<=0} {error "No standard-cell rows"}
set padded_area 0.0
foreach inst [$block getInsts] {
 set master [$inst getMaster]
 if {[$master isBlock]} {continue}
 set extra [expr {[$inst isFixed] ? 0 : 2*$site_width}]
 set padded_area [expr {$padded_area+double([$master getWidth]+$extra)*[$master getHeight]}]
}
set ratio [expr {$padded_area/$row_area}]
set density [expr {max(0.30,$ratio+0.10)}]
puts "ROUTEB_AVAILABLE_ROWS padded_area=$padded_area row_area=$row_area ratio=$ratio density=$density"
if {$density>0.90} {error "Insufficient free row area; qualified floorplan must be repaired"}
set_placement_padding -global -left 1 -right 1
global_placement -routability_driven -density $density
detailed_placement
check_placement
write_db placed.odb
puts ROUTEB_BLOCK_PLACEMENT_EXPORTED
exit
