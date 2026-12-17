#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
cat > df.tcl <<TCL
read_lef /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
puts "LEF_PLAIN_OK"
read_liberty /root/top-smoke/sky130.lib
read_def $BK/routed.def
puts "DEF_OK"
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /root/b-spef/bank00q0.spf
puts "SPEF_OK"
report_worst_slack -max
report_worst_slack -min
puts "DEF_PATH_DONE"
exit 0
TCL
timeout 600 "$OR/usr/bin/openroad" -no_init -exit df.tcl > df.log 2>&1
echo "EXIT=$?"
grep -E '^(LEF_PLAIN_OK|DEF_OK|SPEF_OK|DEF_PATH_DONE|worst slack)' df.log | head -8
grep -E '\[ERROR' df.log | head -3
