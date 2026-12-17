#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
S="$B/9-GPU复现/tools/opensta-f8e13cb/sta"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/b-spef
cat > s.tcl <<'TCL'
foreach c {write_sdf read_sdf write_liberty write_verilog write_sdc} {
  if {[llength [info commands $c]]>0} { puts "RO_HAS $c" } else { puts "RO_NO  $c" }
}
exit 0
TCL
timeout 120 "$OR/usr/bin/openroad" -no_init -exit s.tcl 2>&1 | grep -E '^RO_'
echo "--- opensta ---"
timeout 120 "$S" -no_init -exit s.tcl 2>&1 | grep -E '^(RO_|Error)' | head -8
