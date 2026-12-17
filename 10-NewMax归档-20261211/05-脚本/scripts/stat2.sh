#!/bin/bash
D=/root/dut-gen; cd $D
cat > stat_dut.ys <<'YS'
read_verilog sim_dut_bank.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_00.v
read_verilog /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-promotion-audit/ROM-bank-rebuild-preflight-155439/parent/student_mini_cpu_rom_bank_01.v
hierarchy -top cpu_student_mini_dut
proc
stat
YS
yosys -s stat_dut.ys 2>&1 | grep -A25 "=== cpu_student_mini_dut ===" | head -30
echo "=== bank instances in sim_dut_bank.v ==="
grep -c "^student_mini_cpu_rom_bank_" sim_dut_bank.v
echo "=== v10 ==="
cd /root/pr-bank0; echo "PROG=$(grep -oE 'Completing [0-9]+%' pr9.log|tail -1) DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr9.log)"; grep -E "Number of violations" pr9.log|tail -2
