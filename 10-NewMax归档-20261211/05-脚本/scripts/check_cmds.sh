#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
mkdir -p /root/b-probe && cd /root/b-probe
cat > cmds.tcl <<'TCL'
foreach c {write_liberty extract_parasitics write_spef read_spef estimate_parasitics write_verilog write_def write_sdc report_worst_slack report_checks check_antennas detailed_route global_route read_liberty read_lef} {
  if {[llength [info commands $c]] > 0} { puts "HAS $c" } else { puts "NO  $c" }
}
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit cmds.tcl 2>&1 | grep -E '^(HAS|NO )' 
