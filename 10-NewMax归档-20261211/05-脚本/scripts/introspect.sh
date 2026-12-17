#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/i.tcl <<'TCL'
puts "=== info args detailed_route ==="
if {[catch {info args detailed_route} e]} { puts "ERR: $e" } else { puts $e }
puts "=== info args global_route ==="
if {[catch {info args global_route} e]} { puts "ERR: $e" } else { puts $e }
puts "=== info args repair_antennas ==="
if {[catch {info args repair_antennas} e]} { puts "ERR: $e" } else { puts $e }
puts "=== info procs *route* ==="
puts [info procs *route*]
puts "=== info procs *drt* ==="
puts [info procs *drt*]
puts "=== info procs *antenn* ==="
puts [info procs *antenn*]
exit
TCL
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/i.tcl 2>&1 | head -30
