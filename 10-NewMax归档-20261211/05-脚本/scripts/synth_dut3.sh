#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth3.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
opt
techmap
opt
dfflibmap -liberty sky130.lib
opt_clean
stat
write_verilog -noattr -noexpr dut_gate3.v
YS
timeout 1800 yosys -s synth3.ys > synth3.log 2>&1
echo "EXIT=$?"
sed -n '/=== cpu_student_mini_dut ===/,$p' synth3.log 2>/dev/null | head -18
echo "=== dut_gate3 checks ==="
echo "bank_inst=$(grep -c student_mini_cpu_rom_bank_ dut_gate3.v 2>/dev/null)"
echo "reg_always=$(grep -cE '^\s*(reg|always)' dut_gate3.v 2>/dev/null)"
echo "sky130=$(grep -c sky130_fd_sc_hd__ dut_gate3.v 2>/dev/null)"
wc -l dut_gate3.v 2>/dev/null
