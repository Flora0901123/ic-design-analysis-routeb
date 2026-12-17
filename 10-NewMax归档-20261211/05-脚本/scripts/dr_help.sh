#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
echo "detailed_route -help" > /tmp/h.tcl
echo "exit" >> /tmp/h.tcl
"$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit /tmp/h.tcl 2>&1 | grep -A60 "detailed_route" | head -60
