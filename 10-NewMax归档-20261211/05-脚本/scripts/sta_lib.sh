#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
S="$B/9-GPU复现/tools/opensta-f8e13cb/sta"
mkdir -p /root/sta-probe && cd /root/sta-probe
cat > p.tcl <<'TCL'
foreach c {write_liberty read_liberty write_sdc read_spef write_verilog} {
  if {[llength [info commands $c]] > 0} { puts "HAS $c" } else { puts "NO  $c" }
}
exit 0
TCL
timeout 120 "$S" -no_init -exit p.tcl 2>&1 | grep -E '^(HAS|NO )'
