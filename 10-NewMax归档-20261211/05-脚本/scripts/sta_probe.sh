#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
cat > /tmp/sp.tcl <<'TCL'
puts "=== all procs containing lib/spef/extract ==="
foreach p [info procs] {
  if {[string match "*lib*" $p] || [string match "*spef*" $p] || [string match "*extract*" $p]} { puts "PROC $p" }
}
puts "=== info commands ==="
foreach c {write_liberty read_liberty extract_parasitics write_spef read_spef} {
  puts "CMD $c: [expr {[llength [info commands $c]] > 0}]"
}
puts "PROBE2_DONE"
exit
TCL
"$OR/usr/bin/sta" -no_init -exit /tmp/sp.tcl 2>&1 | grep -E "PROC |CMD |PROBE2_DONE" | head -20
