#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D=/root/dut-gen; cd $D
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/rom_bankify_128.py .
python3 rom_bankify_128.py sim_dut.v sim_dut_bank128.v
echo "lines=$(wc -l < sim_dut_bank128.v)"
echo "bank instances: $(grep -c '^student_mini_cpu_rom_bank_' sim_dut_bank128.v)"
echo "rom[] refs: $(grep -c 'rom\[' sim_dut_bank128.v || echo 0)"
echo "=== batch progress ==="
D2=/root/pr128/parent
echo "dirs=$(ls $D2 2>/dev/null|wc -l) odb=$(find $D2 -name routed.odb 2>/dev/null|wc -l) drc0=$(find $D2 -name route.drc -size 0 2>/dev/null|wc -l)"
