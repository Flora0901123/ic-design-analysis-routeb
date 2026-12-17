#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
W=/root/top-smoke; cd $W
cp /root/dut-synth/dut_gate7.v .
cat > rg7.tcl <<'TCL'
read_lef tech.lef
read_lef sky130.lef
read_verilog dut_gate7.v
link_design cpu_student_mini_dut
puts "READ_OK cells=[llength [get_cells *]]"
exit 0
TCL
timeout 300 "$OR/bin/openroad" rg7.tcl 2>&1 | tail -20
