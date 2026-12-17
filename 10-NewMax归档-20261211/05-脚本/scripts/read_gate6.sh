#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
W=/root/top-smoke; cd $W
cp /root/dut-synth/dut_gate6.v .
cp "$OR/../../downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef" sky130.lef 2>/dev/null
cp "$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib" sky130.lib
cat > rg6.tcl <<'TCL'
read_lef -tech -library tech.lef
read_lef -library sky130.lef
foreach f [glob -nocomplain lef/*.lef] { read_lef -library $f }
read_liberty sky130.lib
puts "LEF_OK"
read_verilog dut_gate6.v
puts "READ_VERILOG_OK"
link_design cpu_student_mini_dut
puts "LINK_OK"
puts "BANK_CELLS=[llength [get_cells -hier -filter {ref_name =~ student_mini_cpu_rom_bank_*}]]"
exit
TCL
timeout 900 "$OR/usr/bin/openroad" -no_init -exit rg6.tcl 2>&1 | grep -E "LEF_OK|READ_VERILOG_OK|LINK_OK|BANK_CELLS|Error|ERROR" | head -8
