#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
W=/root/top-smoke; cd $W
echo "=== assets present ==="
for f in tech.lef sky130.lef sky130.lib dut_gate7.v; do
  if [ -f "$f" ]; then echo "OK $f $(stat -c%s $f)"; else echo "MISS $f"; fi
done
# ensure dut_gate7 present
[ -f dut_gate7.v ] || cp /root/dut-synth/dut_gate7.v .
cat > rg7.tcl <<'TCL'
read_lef tech.lef
read_lef sky130.lef
puts "LEF_DONE"
read_verilog dut_gate7.v
puts "VERILOG_DONE"
link_design cpu_student_mini_dut
set allc [get_cells *]
puts "READ_OK cells=[llength $allc]"
puts "CHECK_DONE"
exit 0
TCL
nohup timeout 1800 "$OR/usr/bin/openroad" -no_init -exit rg7.tcl > rg7.log 2>&1 &
echo "LAUNCHED $!"
sleep 5
tail -3 rg7.log 2>/dev/null
