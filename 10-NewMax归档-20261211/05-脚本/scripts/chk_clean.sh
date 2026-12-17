#!/bin/bash
W=/root/top-smoke; cd $W
echo "=== bank instances in clean ==="
grep -c "student_mini_cpu_rom_bank_" smoke_clean.v 2>/dev/null
echo "=== module decl in clean ==="
grep -c "^module " smoke_clean.v 2>/dev/null
head -1 smoke_clean.v
echo "=== try OpenROAD read ==="
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
cat > rt.tcl <<'TCL'
read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] { read_lef -library $f }
read_liberty sky130.lib
read_verilog smoke_clean.v
puts "READ_VERILOG_OK"
link_design cpu_student_mini_dut
puts "LINK_OK"
exit
TCL
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit rt.tcl 2>&1 | grep -E "READ_VERILOG_OK|LINK_OK|Error|ERROR" | head -8
