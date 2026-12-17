#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth4.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
opt_expr
dfflibmap -liberty sky130.lib
techmap -map +/techmap.v
opt_expr
stat
write_verilog -noattr -noexpr dut_gate4.v
YS
timeout 1800 yosys -s synth4.ys > synth4.log 2>&1
echo "EXIT=$?"
sed -n '/=== cpu_student_mini_dut ===/,$p' synth4.log 2>/dev/null | head -20
echo "=== dut_gate4 ==="
echo "bank_inst=$(grep -c student_mini_cpu_rom_bank_ dut_gate4.v 2>/dev/null)"
echo "reg_always=$(grep -cE '^\s*(reg|always)' dut_gate4.v 2>/dev/null)"
echo "sky130=$(grep -c sky130_fd_sc_hd__ dut_gate4.v 2>/dev/null)"
wc -l dut_gate4.v 2>/dev/null
