#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/pr-bank0
# 复制一份低密度副本，不干扰正在跑的 v7
cp $W/route7.tcl $W/route8.tcl
sed -i 's/global_placement -density 0.30/global_placement -density 0.18/' $W/route8.tcl
sed -i 's/pr7.log/pr8.log/' $W/route8.tcl 2>/dev/null || true
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route8.tcl > $W/pr8.log 2>&1 &
echo "LOW_DENS_LAUNCHED $!"
sleep 5
echo "=== v7 status ==="
grep -oE 'Completing [0-9]+%' pr7.log | tail -1
grep -c ROUTEB_BANK0_PR_DONE pr7.log
