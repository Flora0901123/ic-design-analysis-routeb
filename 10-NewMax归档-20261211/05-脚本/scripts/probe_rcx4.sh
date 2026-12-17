#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/b-spef
cat > b.tcl <<'TCL'
foreach c {define_rcx_corners init_rcx_model read_rcx_tables extract_parasitics define_corners} {
  puts "===== $c ====="
  if {[catch {puts [info body $c]} e]} { puts "ERR $e" }
}
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit b.tcl 2>&1 | head -70
