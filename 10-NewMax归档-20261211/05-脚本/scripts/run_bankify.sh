#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen; cd $D
cp "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/rom_bankify.py" .
python3 rom_bankify.py sim_dut.v sim_dut_bank.v
echo "--- lines ---"; wc -l sim_dut_bank.v
echo "--- rom refs remaining ---"; grep -c "rom\[" sim_dut_bank.v || echo 0
echo "--- bank instances ---"; grep -c "student_mini_cpu_rom_bank_" sim_dut_bank.v
echo "--- P&R current ---"
cd /root/pr-bank0
echo "PROG=$(grep -oE 'Completing [0-9]+%' pr7.log|tail -1) ITER=$(grep -c 'Start [0-9]*th' pr7.log) VIOL=$(grep -E 'Number of violations' pr7.log|tail -1)"
echo "DONE=$(grep -c ROUTEB_BANK0_PR_DONE pr7.log) FILES=$(ls routed.odb 2>/dev/null||echo none)"
