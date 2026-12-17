#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
# 确认 tech.lef 有 li1 层
W3=/root/pr-bank0-v12
cp $W3/tech.lef /tmp/t.lef 2>/dev/null
python3 -c "
import re
txt=open('/tmp/t.lef',errors='ignore').read()
ls=re.findall(r'LAYER (\w+)',txt)
print('LAYERS:',[x for x in dict.fromkeys(ls) if x in ('li1','met1','met2','met3','met4','met5')])
"
# v13: 300x300 + li1-met4
W4=/root/pr-bank0-v13
rm -rf $W4; mkdir -p $W4
cp /root/pr-bank0/bank.v /root/pr-bank0/sky130.lef /root/pr-bank0/sky130.lib /root/pr-bank0/tech.lef /root/pr-bank0/pdn.tcl $W4/
cp /root/pr-bank0-v11/constraint.sdc $W4/
sed -e 's/set_routing_layers -signal met1-met3 -clock met2-met4/set_routing_layers -signal li1-met4 -clock met2-met4/' \
    -e 's/set_thread_count 1/set_thread_count 1/' /root/pr-bank0-v11/route.tcl > $W4/route.tcl
grep -n "set_routing_layers" $W4/route.tcl
cd $W4
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route.tcl > $W4/pr.log 2>&1 &
echo "V13_LAUNCHED $!"
sleep 50
grep -E "PDN_DONE|Error|Start detail|Number of violations|Large net" $W4/pr.log 2>/dev/null | head -8
tail -3 $W4/pr.log
