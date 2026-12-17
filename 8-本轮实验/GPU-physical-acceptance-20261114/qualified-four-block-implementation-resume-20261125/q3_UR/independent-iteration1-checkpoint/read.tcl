set_thread_count 1
read_db route-checkpoint-iteration1.odb
set b [ord::get_db_block]
set wired 0
foreach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wired}}
puts "ROUTEB_CP_BLOCK [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wired"
exit
