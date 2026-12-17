#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
W=/root/top-smoke; cd $W
cp /root/dut-synth/dut_gate8.v . 2>/dev/null
cat > rg8.tcl <<'TCL'
read_lef /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
puts "LEF_OK"
read_verilog dut_gate8.v
puts "VERILOG_OK"
link_design cpu_student_mini_dut
puts "LINK_OK cells=[llength [get_cells *]]"
puts "GATE8_RD_DONE"
exit 0
TCL
nohup timeout 1800 "$OR/usr/bin/openroad" -no_init -exit rg8.tcl > rg8.log 2>&1 &
echo "LAUNCHED $!"
sleep 20
grep -E '^(LEF_OK|VERILOG_OK|LINK_OK|GATE8_RD_DONE)|STA-0171|\[ERROR' rg8.log 2>/dev/null | head -6
