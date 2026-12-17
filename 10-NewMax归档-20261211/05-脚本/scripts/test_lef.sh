#!/bin/bash
W=/root/pr-bank128
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/def2lef.py $W/
cd $W
python3 def2lef.py routed.def student_mini_cpu_rom_bank_00_q0.lef student_mini_cpu_rom_bank_00_q0
echo "--- LEF head ---"
head -25 student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null
echo "--- pin count in LEF ---"
grep -c "^  PIN " student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null
echo "--- SIZE ---"
grep "SIZE" student_mini_cpu_rom_bank_00_q0.lef 2>/dev/null
