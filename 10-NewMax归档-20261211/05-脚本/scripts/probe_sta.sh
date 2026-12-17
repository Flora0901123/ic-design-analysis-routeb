#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
cat > /tmp/psta.tcl <<'TCL'
foreach c {write_liberty extract_parasitics write_spef read_spef estimate_parasitics define_process_corner} {
  if {[catch {info args $c} e]} {
    if {[string match "*invalid command*" $e] || [string match "*Invalid command*" $e]} {
      puts "MISSING $c"
    } else { puts "EXISTS  $c" }
  } else { puts "EXISTS  $c  args=$e" }
}
puts "PROBE_DONE"
exit
TCL
"$OR/usr/bin/openroad" -no_init -exit /tmp/psta.tcl 2>&1 | grep -E "MISSING|EXISTS|PROBE_DONE" | head -10
echo "=== opensta bin ==="
ls "$OR/usr/bin/sta" 2>/dev/null && "$OR/usr/bin/sta" -version 2>&1 | head -2
