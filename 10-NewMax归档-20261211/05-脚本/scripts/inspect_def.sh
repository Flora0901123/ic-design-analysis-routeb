#!/bin/bash
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
echo "=== SPECIALNETS present? ==="
grep -c "SPECIALNETS" $W/routed.def 2>/dev/null
echo "=== first 20 lines of SPECIALNETS ==="
sed -n '/SPECIALNETS/,+20p' $W/routed.def 2>/dev/null | head -22
echo "=== search VDD/VSS ==="
grep -n "^ *- VDD\|^ *- VSS" $W/routed.def 2>/dev/null | head -4
echo "=== UNITS ==="
grep "UNITS DISTANCE" $W/routed.def 2>/dev/null
