#!/bin/bash
# 等 synth10 完成 -> 复制网表 -> 自动跑 top P&R
cp /mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/top_pnr2.tcl /root/top-smoke/ 2>/dev/null
cp /mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/布线后DUT-20261210/scripts/top_pdn.tcl /root/top-smoke/ 2>/dev/null
echo "SCRIPTS_COPIED"
while [ ! -s /root/dut-synth/dut_gate10.v ]; do
  sleep 15
  if ! pgrep -f synth10.ys >/dev/null; then
    sleep 5
    if [ ! -s /root/dut-synth/dut_gate10.v ]; then echo "SYNTH_FAILED"; exit 1; fi
  fi
done
echo "SYNTH_DONE $(stat -c%s /root/dut-synth/dut_gate10.v)"
cp /root/dut-synth/dut_gate10.v /root/top-smoke/
echo "COPIED"
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib"
cd /root/top-smoke
"$OR/usr/bin/openroad" -no_init -exit top_pnr2.tcl > /root/top-smoke/top_pr.log 2>&1
echo "EXIT=$?"
grep -E "LEF_OK|LINK_OK|FLOORPLAN_OK|N_BANKS|MACROS_PLACED|PDN_OK|PINS_OK|PLACE_OK|CTS_OK|ROUTE_OK|DR_OK|TOP_PNR_DONE|ERROR" /root/top-smoke/top_pr.log | head -30
