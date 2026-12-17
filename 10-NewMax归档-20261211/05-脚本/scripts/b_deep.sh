#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
echo "=== SITE defs ==="
for f in /root/top-smoke/tech.lef /root/top-smoke/sky130.lef; do
  echo "-- $f : site lines=$(grep -c '^SITE ' $f 2>/dev/null)"
  grep -m3 '^SITE ' $f 2>/dev/null
done
echo "=== bank dir lefs ==="
ls -1 $BK/*.lef 2>/dev/null
echo "=== DEF row site names ==="
grep -m3 '^ROW ' $BK/routed.def 2>/dev/null
echo "=== SDF readback ==="
cat > br.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $BK/routed.odb
read_sdc $BK/constraint.sdc
set_propagated_clock [all_clocks]
read_sdf /root/b-spef/bank00q0.sdf
puts "SDF_READBACK_OK"
report_worst_slack -max
report_worst_slack -min
puts "SDF_DONE"
exit 0
TCL
timeout 600 "$OR/usr/bin/openroad" -no_init -exit br.tcl > br.log 2>&1
echo "EXIT=$?"
grep -E '^(SDF_READBACK_OK|SDF_DONE|worst slack)' br.log | head -6
grep -E '\[ERROR|\[WARNING' br.log | head -5
