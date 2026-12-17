#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/s.tcl <<'TCL'
foreach p {{-nets} {-net} {-all} {-verbose}} {
  set r [catch {set_nets_to_route {*}$p} e]
  if {[string match "*not a known*" $e]} { puts "UNKNOWN: $p" } else { puts "KNOWN: $p -> $e" }
}
puts "--- detailed_route_run_worker ---"
foreach p {{} {-dir} {-iter}} {
  set r [catch {detailed_route_run_worker {*}$p} e]
  if {[string match "*not a known*" $e]} { puts "UNKNOWN: worker $p" } else { puts "KNOWN: worker $p -> $e" }
}
exit
TCL
timeout 60 "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/s.tcl 2>&1 | grep -E "UNKNOWN|KNOWN" | head -12
