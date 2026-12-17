#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$B/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
W=/root/top-smoke; cd $W
echo "=== inits ==="
cp "$G"/sim_*.init . 2>/dev/null
echo "inits: $(ls sim_*.init 2>/dev/null | wc -l)"
echo "=== yosys convert (with bank modules from LEF-less) ==="
yosys -p "read_verilog -sv sim_smoke.v; write_verilog -noattr smoke_clean.v" > conv.log 2>&1
echo "YOSYS_EXIT=$?"
tail -2 conv.log
echo "clean lines: $(wc -l < smoke_clean.v 2>/dev/null)"
echo "=== batch ==="
echo "done=$(find /root/pr128/parent -name routed.odb|wc -l)/84 drc0=$(find /root/pr128/parent -name route.drc -size 0|wc -l)"
