set_thread_count 1
read_db /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/GPU-used-port-memory-32x256-physical-v1-20261125/independent-checkpoints/drt_iter1/drt_iter1.odb
set b [ord::get_db_block]
set wires 0
foreach n [$b getNets] {if {[$n getWire] ne "NULL"} {incr wires}}
puts "ROUTEB_CLOSED_MEMORY_ROUTE [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wires"
exit
