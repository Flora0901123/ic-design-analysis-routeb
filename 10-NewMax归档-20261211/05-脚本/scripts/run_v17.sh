#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
kill -9 125066 2>/dev/null; sleep 2
W8=/root/pr-bank0-v17
rm -rf $W8; mkdir -p $W8
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W8/
cp /root/pr-bank0-v11/constraint.sdc $W8/
sed -i 's/-pitch 27.14 -offset 37.26/-pitch 45.0 -offset 37.26/' $W8/pdn.tcl
# v17 = v16 但去掉 li1（回到 met1-met4）且 density 0.15
sed -e 's/-die_area {0 0 500 500} -core_area {10.12 10.88 489.8 488.32}/-die_area {0 0 500 500} -core_area {10.12 10.88 489.8 488.32}/' \
    -e 's/global_placement -density 0.30/global_placement -density 0.15/' \
    -e 's/set_routing_layers -signal li1-met4 -clock met2-met4/set_routing_layers -signal met1-met4 -clock met2-met4/' \
    /root/pr-bank0-v16/route.tcl > $W8/route.tcl
grep -nE "density|set_routing_layers|die_area" $W8/route.tcl
cd $W8
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W8/pr.log 2>&1 &
echo "V17_LAUNCHED $!"
sleep 70
grep -E "Inserted|Start detail|Completing|Number of violations|Error" $W8/pr.log 2>/dev/null|head -8
grep -A1 "PRE_DR_MAX\|PRE_DR_MIN" $W8/pr.log 2>/dev/null|grep worst
