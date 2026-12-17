#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
kill -9 120314 2>/dev/null; sleep 2
W7=/root/pr-bank0-v16
rm -rf $W7; mkdir -p $W7
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W7/
cp /root/pr-bank0-v11/constraint.sdc $W7/
sed -i 's/-pitch 27.14 -offset 37.26/-pitch 45.0 -offset 37.26/' $W7/pdn.tcl
# 基于 v15 的 route.tcl，改 die 尺寸
sed -e 's/-die_area {0 0 300 300} -core_area {10.12 10.88 289.8 288.32}/-die_area {0 0 500 500} -core_area {10.12 10.88 489.8 488.32}/' \
    /root/pr-bank0-v15/route.tcl > $W7/route.tcl
grep -n "die_area" $W7/route.tcl
cd $W7
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W7/pr.log 2>&1 &
echo "V16_LAUNCHED $!"
sleep 65
grep -E "REPAIR3_DONE|Start detail|Number of violations|Error|Inserted|PRE_DR" $W7/pr.log 2>/dev/null | head -8
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" $W7/pr.log 2>/dev/null|grep worst
tail -2 $W7/pr.log
