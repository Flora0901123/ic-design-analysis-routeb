#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
echo "=== DEF error detail ==="
grep -E '\]\[ERROR|ODB-0421' rb.log | head -6
grep -B2 -A2 'Error' rb.log | head -12
echo "=== independent readback via ODB + SPEF ==="
cat > rb2.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $BK/routed.odb
puts "ODB_READBACK_OK"
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
read_spef /root/b-spef/bank00q0.spf
puts "SPEF_READBACK_OK"
report_worst_slack -max
report_worst_slack -min
report_parasitic_annotation -report_all
puts "READBACK_DONE"
exit 0
TCL
timeout 600 "$OR/usr/bin/openroad" -no_init -exit rb2.tcl > rb2.log 2>&1
echo "EXIT=$?"
grep -E '^(ODB_READBACK_OK|SPEF_READBACK_OK|READBACK_DONE|worst slack)' rb2.log | head -8
grep -E '\[ERROR' rb2.log | head -3
grep -A6 'parasitic annotation' rb2.log | head -10
