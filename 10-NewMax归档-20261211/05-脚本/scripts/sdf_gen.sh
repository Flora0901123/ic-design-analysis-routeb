#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
cat > sd.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $BK/routed.odb
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
extract_parasitics -ext_model_file /root/b-spef/rules.rcx
write_sdf bank00q0.sdf
puts "SDF_OK"
exit 0
TCL
timeout 900 "$OR/usr/bin/openroad" -no_init -exit sd.tcl > sd.log 2>&1
echo "EXIT=$?"
grep -E '^(SDF_OK)' sd.log
grep -E '\[ERROR' sd.log | head -3
ls -la bank00q0.sdf 2>/dev/null || echo NO_SDF
echo "=== SDF head ==="
head -10 bank00q0.sdf 2>/dev/null
echo "=== SDF iopath count ==="
grep -c 'IOPATH' bank00q0.sdf 2>/dev/null
