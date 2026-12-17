#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
mkdir -p /root/pmtest && cd /root/pmtest
cat > t.v <<'V'
module t(input sys_clk, input [6:0] address, output [31:0] data);
  student_mini_cpu_rom_bank_00_q0 u(.sys_clk(sys_clk), .address(address), .data(data));
endmodule
V
cat > t.tcl <<'TCL'
read_lef -tech -library /root/top-smoke/tech.lef
read_lef -library /root/top-smoke/sky130.lef
read_lef -library /root/top-smoke/all_banks.lef
read_liberty /root/top-smoke/sky130.lib
read_verilog /root/pmtest/t.v
link_design t
initialize_floorplan -die_area {0 0 200 200} -core_area {10 10 190 190} -site unithd
puts "FP_OK"
set banks [get_cells -hier -filter "ref_name =~ student_mini_cpu_rom_bank_*"]
puts "BANKS=[llength $banks]"
place_macro -macro_name [lindex $banks 0] -location "20 20" -orientation R0
puts "PM_OK"
exit 0
TCL
"$OR/usr/bin/openroad" -no_init -exit t.tcl 2>&1 | grep -E "FP_OK|BANKS=|PM_OK|ERROR|Error" | head -8
