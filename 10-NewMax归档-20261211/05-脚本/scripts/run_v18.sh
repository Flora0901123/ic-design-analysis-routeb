#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W9=/root/pr-bank0-v18
rm -rf $W9; mkdir -p $W9
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W9/
cp /root/pr-bank0-v11/constraint.sdc $W9/
sed -i 's/-pitch 27.14 -offset 37.26/-pitch 36.0 -offset 37.26/' $W9/pdn.tcl
sed -e 's/-die_area {0 0 500 500} -core_area {10.12 10.88 489.8 488.32}/-die_area {0 0 400 400} -core_area {10.12 10.88 389.8 388.32}/' \
    /root/pr-bank0-v17/route.tcl > $W9/route.tcl
grep -nE "die_area|density|set_routing_layers" $W9/route.tcl
cd $W9
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W9/pr.log 2>&1 &
echo "V18_LAUNCHED $!"
sleep 60
grep -E "Inserted|Start detail|Completing|Number of violations|Error" $W9/pr.log 2>/dev/null|head -6
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" $W9/pr.log 2>/dev/null|grep worst
echo "=== v17 ==="
grep -oE "Completing [0-9]+%" /root/pr-bank0-v17/pr.log|tail -1
grep -E "Number of violations" /root/pr-bank0-v17/pr.log|tail -2
