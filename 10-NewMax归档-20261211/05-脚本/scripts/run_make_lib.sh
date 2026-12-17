#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
W=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd $W
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/make_lib.tcl .
timeout 600 "$OR/usr/bin/openroad" -no_init -exit make_lib.tcl > mk.log 2>&1
echo "EXIT=$?"
grep -E "SPEF_OK|LIB_DONE|LIB_WARN|EXTRACT_WARN|Error|ERROR" mk.log | head -8
echo "=== lib size ==="
wc -c bank.lib 2>/dev/null
echo "=== lib head ==="
head -12 bank.lib 2>/dev/null
echo "=== spef ==="
wc -c bank.spef 2>/dev/null
