set_thread_count 1
read_db checkpoint.odb
set b [ord::get_db_block]
set wires 0
foreach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wires}}
puts "ROUTEB_REOPEN [llength [$b getInsts]] [llength [$b getNets]] $wires"
if {$wires < 1000} {error "Checkpoint contains too few routed nets"}
exit
