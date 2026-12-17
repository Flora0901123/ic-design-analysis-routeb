#!/bin/bash
set -u
W=/root/dut-synth; cd $W
cat > synth6.ys <<'YS'
read_verilog -sv sim_dut_bank128.v
read_verilog bank_bb.v
hierarchy -top cpu_student_mini_dut
proc
opt_expr
memory_collect
memory_map
opt_expr
techmap -map +/techmap.v
opt_expr
simplemap
opt_expr
dfflibmap -liberty sky130.lib
stat
write_verilog -noattr -noexpr dut_gate6.v
YS
nohup yosys -s synth6.ys > synth6.log 2>&1 &
echo "LAUNCHED $!"
sleep 90
echo "=== progress ==="
tail -3 synth6.log
ls -la dut_gate6.v 2>/dev/null || echo not_yet
