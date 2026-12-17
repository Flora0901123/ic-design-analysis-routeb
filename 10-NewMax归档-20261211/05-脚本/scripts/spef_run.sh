#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
RCX="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.tech/openlane/rules.openrcx.sky130A.nom.spef_extractor"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
mkdir -p /root/b-spef && cd /root/b-spef
cat > spef2.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $BK/routed.odb
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
puts "LOADED"
define_process_corner -ext_model_index 0 $RCX
puts "CORNER_DEFINED"
extract_parasitics -ext_model_index 0
puts "EXTRACTED"
write_spef bank00q0.spf
puts "SPEF_OK"
report_worst_slack -max
report_worst_slack -min
write_sdc bank00q0_out.sdc
write_verilog bank00q0_routed.v
puts "ALL_DONE"
exit 0
TCL
timeout 600 "$OR/usr/bin/openroad" -no_init -exit spef2.tcl > spef2.log 2>&1
echo "EXIT=$?"
grep -E '^(LOADED|CORNER_DEFINED|EXTRACTED|SPEF_OK|ALL_DONE|worst slack)' spef2.log | head -10
grep -E '\[ERROR' spef2.log | head -5
ls -la bank00q0.spf bank00q0_routed.v bank00q0_out.sdc 2>/dev/null
