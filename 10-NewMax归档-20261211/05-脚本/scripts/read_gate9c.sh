#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
cd /root/top-smoke
cat > rg9c.tcl <<'TCL'
read_lef /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_lef /root/top-smoke/all_banks.lef
puts "ALL_LEF_OK"
read_liberty /root/top-smoke/sky130.lib
read_verilog dut_gate9.v
puts "VERILOG_OK"
link_design cpu_student_mini_dut
puts "LINK_OK"
set n [llength [get_cells *]]
puts "CELLS=$n"
puts "GATE9_LINK_DONE"
exit 0
TCL
timeout 2400 "$OR/usr/bin/openroad" -no_init -exit rg9c.tcl > rg9c.log 2>&1
echo "EXIT=$?"
grep -E "^(ALL_LEF_OK|VERILOG_OK|LINK_OK|CELLS=|GATE9_LINK_DONE)|STA-0171|\[ERROR" rg9c.log | head -10
