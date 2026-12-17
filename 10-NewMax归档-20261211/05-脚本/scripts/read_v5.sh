#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
W=/root/top-smoke; cd $W
echo "bank lines: $(grep -c student_mini_cpu_rom_bank_ smoke_v5.v)"
cat > rv5.tcl <<'TCL'
read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] { read_lef -library $f }
read_liberty sky130.lib
read_verilog smoke_v5.v
puts "READ_OK"
link_design cpu_student_mini_dut
puts "LINK_OK"
exit
TCL
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit rv5.tcl 2>&1 | grep -E "READ_OK|LINK_OK|Error|ERROR" | head -6
