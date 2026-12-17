
set_thread_count 1
read_lef -tech -library tech.lef
foreach name {sky130 32x256 8x1024 8x128 20x64} {
    read_lef -library $name.lef
    read_liberty $name.lib
}
read_verilog block.v
link_design $::env(ROUTEB_BLOCK)
read_sdc constraint.sdc
initialize_floorplan -die_area {0 0 3925.640 3925.640} -core_area {10 10 3915.640 3915.640} -site unithd
make_tracks
source macro-placement.tcl
source io.tcl
set block [ord::get_db_block]
set total 0
set pins 0
foreach bt [$block getBTerms] {
    if {[$bt getSigType] in {POWER GROUND}} { continue }
    incr total
    if {[llength [$bt getBPins]]} {incr pins}
}
if {$total != $pins} {error "Unplaced block ports: $pins of $total"}
set macros 0
foreach inst [$block getInsts] {
  if {[[$inst getMaster] isBlock]} {incr macros}
}
puts "ROUTEB_BLOCK_PREFLIGHT_PASS macros=$macros signal_ports=$pins"
tapcell -distance 14 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
set tap_count 0
set endcap_count 0
foreach inst [$block getInsts] {
 set master [[$inst getMaster] getName]
 if {$master eq "sky130_fd_sc_hd__tapvpwrvgnd_1"} {incr tap_count}
 if {$master eq "sky130_fd_sc_hd__decap_3"} {incr endcap_count}
}
if {$tap_count == 0 || $endcap_count == 0} {error "Missing physical well taps or row endcaps"}
puts "ROUTEB_BLOCK_TAPS_AND_ENDCAPS $tap_count $endcap_count"
add_global_connection -net VDD -inst_pattern {.*} -pin_pattern {^(VDD|VPWR|VPB)$} -power
add_global_connection -net VSS -inst_pattern {.*} -pin_pattern {^(VSS|VGND|VNB)$} -ground
global_connect
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound physical PG terminal"}}}
write_db block-floorplan.odb
exit
