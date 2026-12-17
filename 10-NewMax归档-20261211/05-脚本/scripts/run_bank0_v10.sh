#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
pkill -f "route9.tcl" 2>/dev/null; sleep 2
sed -i 's/^buffer_ports -max_fanout 24$/puts "SKIP_BUFFER_PORTS"/' $W/route9.tcl
# 确认 max_fanout 保留、repair 在其后
grep -n "max_fanout\|repair_design" $W/route9.tcl
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route9.tcl > $W/pr9.log 2>&1 &
echo "V10_LAUNCHED $!"
sleep 30
echo "=== markers ==="
grep -E "PDN_DONE|SKIP_BUFFER|REPAIR_DONE|Resized|Inserted.*buffers|Large net|Error" $W/pr9.log 2>/dev/null | head -12
tail -3 $W/pr9.log 2>/dev/null
