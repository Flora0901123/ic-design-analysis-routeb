#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
ls -la $BK | head -12
mkdir -p /root/b-spef && cd /root/b-spef
cat > spef.tcl <<TCL
read_db $BK/routed.odb
puts "ODB_OK"
read_liberty /root/top-smoke/sky130.lib
puts "LIB_OK"
read_sdc $BK/constraint.sdc
puts "SDC_OK"
extract_parasitics -lef /root/top-smoke/tech.lef -lef /root/top-smoke/sky130.lef
puts "EXTRACT_OK"
write_spef bank00q0.spf
puts "SPEF_WRITTEN"
report_worst_slack -max
report_worst_slack -min
write_verilog bank00q0_routed.v
puts "V_WRITTEN"
exit 0
TCL
timeout 900 "$OR/usr/bin/openroad" -no_init -exit spef.tcl > spef.log 2>&1
echo "EXIT=$?"
grep -E '^(ODB_OK|LIB_OK|SDC_OK|EXTRACT_OK|SPEF_WRITTEN|V_WRITTEN|worst slack)' spef.log | head -12
grep -E 'ERROR' spef.log | head -4
ls -la bank00q0.spf bank00q0_routed.v 2>/dev/null
