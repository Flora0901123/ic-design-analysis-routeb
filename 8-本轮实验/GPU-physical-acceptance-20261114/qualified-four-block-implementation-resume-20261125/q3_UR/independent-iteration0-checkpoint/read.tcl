set_thread_count 1
read_db route-checkpoint-iteration0.odb
set b [ord::get_db_block]
set wired 0
foreach net [$b getNets] {if {[$net getWire] ne "NULL"} {incr wired}}
puts "ROUTEB_CP_BLOCK [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wired"
exit
