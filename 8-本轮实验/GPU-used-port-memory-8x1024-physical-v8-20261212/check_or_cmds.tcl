puts "=== HELP repair_antennas ==="
catch {help repair_antennas} res; puts $res
puts "=== HELP check_antennas ==="
catch {help check_antennas} res; puts $res
puts "=== INFO COMMANDS *antenna* *layer* *ndr* ==="
puts [lsort [info commands *antenna*]]
puts [lsort [info commands *routing_layer*]]
puts [lsort [info commands *ndr*]]
exit
