#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
cd /root/pmtest
cat > t2.tcl <<'TCL'
read_lef -tech -library /root/top-smoke/tech.lef
read_lef -library /root/top-smoke/sky130.lef
read_lef -library /root/top-smoke/all_banks.lef
read_liberty /root/top-smoke/sky130.lib
read_verilog /root/pmtest/t.v
link_design t
initialize_floorplan -die_area {0 0 200 200} -core_area {10 10 190 190} -site unithd
puts "FP_OK"
set inst [lindex [get_cells -hier -filter "ref_name =~ student_mini_cpu_rom_bank_*"] 0]
set nm [get_property $inst name]
puts "INST_NAME=$nm"
place_macro -macro_name $nm -location "20 20" -orientation R0
puts "PM_OK"
exit 0
TCL
"$OR/usr/bin/openroad" -no_init -exit t2.tcl 2>&1 | grep -E "FP_OK|INST_NAME=|PM_OK|ERROR|Error" | head -8
