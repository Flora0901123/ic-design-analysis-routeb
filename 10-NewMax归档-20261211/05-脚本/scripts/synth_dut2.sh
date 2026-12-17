#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth2.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
write_verilog -noattr -noexpr dut_gate2.v
YS
yosys -s synth2.ys > synth2.log 2>&1
echo "EXIT=$?"
echo "cells: $(grep -A1 'Number of cells:' synth2.log | tail -1)"
echo "bank_inst: $(grep -c student_mini_cpu_rom_bank_ dut_gate2.v 2>/dev/null)"
echo "reg/always: $(grep -cE '^\s*(reg|always)' dut_gate2.v 2>/dev/null)"
wc -l dut_gate2.v 2>/dev/null
