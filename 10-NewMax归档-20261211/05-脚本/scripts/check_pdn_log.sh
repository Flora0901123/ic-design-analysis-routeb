#!/bin/bash
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
echo "=== PDN lines in pr.log ==="
grep -E "PDN-|pdngen|Inserting grid|stripe|Stripe" $W/pr.log 2>/dev/null | head -20
echo "=== pdn.tcl content ==="
cat $W/pdn.tcl 2>/dev/null
echo "=== check ODB for pdn (via openroad) ==="
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > /tmp/chk.tcl <<'TCL'
read_lef -tech -library /root/pr-bank0/tech.lef
read_lef -library /root/pr-bank0/sky130.lef
read_db /root/pr128/parent/student_mini_cpu_rom_bank_00_q0/routed.odb
set block [ord::get_db_block]
set n 0
foreach net [$block getNets] {
  set st [$net getSigType]
  if {$st == "POWER" || $st == "GROUND"} { incr n; puts "PGNET: [$net getName] $st" }
}
puts "PG_NET_COUNT=$n"
puts "TECH_LAYERS: [llength [$block getTech]]"
TCL
cd /root/pr128/parent/student_mini_cpu_rom_bank_00_q0
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/chk.tcl 2>&1 | grep -E "PGNET|PG_NET|Error" | head -10
