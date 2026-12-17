#!/bin/bash
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/def2lef.py /root/pr128/
cd $W
python3 /root/pr128/def2lef.py routed.def /tmp/test_pwr.lef student_mini_cpu_rom_bank_00_q0
echo "--- power pins in new LEF ---"
grep -E "^  PIN (VDD|VSS)" /tmp/test_pwr.lef
grep -c "USE POWER\|USE GROUND" /tmp/test_pwr.lef
echo "--- VDD block ---"
sed -n '/PIN VDD/,/END VDD/p' /tmp/test_pwr.lef | head -10
echo "--- total pins ---"
grep -c "^  PIN " /tmp/test_pwr.lef
