#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
pkill -f "pr-bank256" 2>/dev/null; sleep 2
W=/root/pr-bank256; cd $W
# 250x250, density 0.20
sed -i 's/-die_area {0 0 300 300} -core_area {10.12 10.88 289.8 288.32}/-die_area {0 0 250 250} -core_area {10.12 10.88 239.8 238.32}/' route.tcl
sed -i 's/-density 0.15 -routability_driven/-density 0.20 -routability_driven/' route.tcl
sed -i 's/-pitch 36.0 -offset 37.26/-pitch 30.0 -offset 30.0/' pdn.tcl
grep -nE "die_area|density" route.tcl
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > pr2.log 2>&1 &
echo "LAUNCHED $!"
sleep 55
grep -E "Inserted|Start detail|Completing|Number of violations|Error|BANK256_DONE" pr2.log 2>/dev/null|head -8
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" pr2.log 2>/dev/null|grep worst
echo "=== v19 ==="
grep -E "Number of violations" /root/pr-bank0-v19/pr.log|tail -2
