#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q1
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/fix_antenna.tcl $W/
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
timeout 600 "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit fix_antenna.tcl > fix.log 2>&1
echo "EXIT=$?"
grep -E "BEFORE|AFTER|DRV|ANT_RESULT|ANT_REPAIR|DR_FIX|ANTENNA_FIX_DONE|Found .* violations" fix.log | head -20
