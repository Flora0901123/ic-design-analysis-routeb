set_thread_count 1
read_db checkpoint.odb
set b [ord::get_db_block]
set wires 0
foreach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wires}}
set missing_pg 0
foreach inst [$b getInsts] {
 foreach it [$inst getITerms] {
  if {[[$it getMTerm] getSigType] in {POWER GROUND} && [$it getNet] eq "NULL"} {incr missing_pg}
 }
}
puts "ROUTEB_UNCONNECTED_PG_TERMS $missing_pg"
if {$missing_pg > 0} {error "Unconnected physical power/ground terminal"}
puts "ROUTEB_REOPEN [llength [$b getInsts]] [llength [$b getNets]] $wires"
if {$wires < 1000} {error "Checkpoint contains too few routed nets"}
exit
