#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
cat > sp.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $BK/routed.odb
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
if {[catch {extract_parasitics -ext_model_file /root/b-spef/rules.rcx} e]} { puts "EXT_ERR: \$e" } else { puts "EXTRACTED" }
write_spef bank00q0.spf
puts "SPEF_OK"
report_worst_slack -max
report_worst_slack -min
write_verilog bank00q0_routed.v
write_sdc bank00q0_out.sdc
puts "ALL_DONE"
exit 0
TCL
timeout 900 "$OR/usr/bin/openroad" -no_init -exit sp.tcl > sp.log 2>&1
echo "EXIT=$?"
grep -E '^(EXT_ERR|EXTRACTED|SPEF_OK|ALL_DONE|worst slack)' sp.log | head -10
grep -E '\[ERROR' sp.log | head -4
ls -la bank00q0.spf 2>/dev/null || echo NO_SPEF
echo "=== spef head ==="
head -12 bank00q0.spf 2>/dev/null
