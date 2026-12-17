set_thread_count 1
read_liberty sky130.lib
read_db routed.odb
read_sdc constraint.sdc
remove_fillers
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides route.guide

set b [ord::get_db_block]
set orig [dict create]
foreach inst [$b getInsts] {
  dict set orig [$inst getName] [list [$inst getOrigin] [$inst getOrient] [$inst getPlacementStatus]]
  if {[$inst getPlacementStatus] eq "PLACED"} { $inst setPlacementStatus FIRM }
}

set ret [repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 55 -iterations 1]
puts "REPAIR_M55_RET=$ret"
set_placement_padding -global -left 0 -right 0
detailed_placement

set moved 0
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {![dict exists $orig $nm]} { continue }
  lassign [dict get $orig $nm] o_org o_ori o_st
  if {[$inst getOrigin] ne $o_org || [$inst getOrient] ne $o_ori} { incr moved }
}
puts "EXISTING_MOVED=$moved"

# Dump all newly added diodes and their nets + origins to a file for Python recall check
set fd [open v8-antenna-map-20261213/probe_m55_diodes.tsv w]
set new_cnt 0
foreach inst [$b getInsts] {
  set nm [$inst getName]
  if {[dict exists $orig $nm]} { continue }
  incr new_cnt
  set netname "NONE"
  foreach it [$inst getITerms] {
    if {[$it getSigType] eq "SIGNAL" && [$it getNet] ne "NULL"} {
      set netname [[$it getNet] getName]
    }
  }
  lassign [$inst getOrigin] dx dy
  puts $fd "$nm\t$netname\t$dx\t$dy"
}
close $fd
puts "NEW_DIODES_WRITTEN=$new_cnt"
exit
