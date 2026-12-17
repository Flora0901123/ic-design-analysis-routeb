#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
sed -i 's/place_pins -hor_layers met3 met4 -ver_layers met2 met3/place_pins -hor_layers met3 -ver_layers met2/' $W/route4.tcl
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route4.tcl > $W/pr4.log 2>&1 &
echo "RELAUNCHED pid=$!"
sleep 8
echo "--- early log ---"
grep -E "ODB_FIXED|PRE_DR_SLACK|Start detail|Error" $W/pr4.log 2>/dev/null | head -6
tail -3 $W/pr4.log 2>/dev/null
echo "=== DUT mem residual ==="
grep -n "mem_[1-4]\b" /root/dut-gen/sim_dut.v | head -10
