#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
# --- 1. 修 route4 参数 ---
W=/root/pr-bank0
sed -i 's/ -droute_end_iterations 15//' $W/route4.tcl
cd $W
export LD_LIBRARY_PATH="$B/9-GPU复现/tools/openroad-08f67ee5ec/opt/or-tools/lib:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib/x86_64-linux-gnu:$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/lib"
nohup "$B/9-GPU复现/tools/openroad-08f67ee5ec/usr/bin/openroad" -no_init -exit route4.tcl > $W/pr4.log 2>&1 &
echo "PR_RELAUNCH pid=$!"
# --- 2. 重生成 DUT ---
D=/root/dut-gen
cp "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/make_dut_boundary.py" $D/
cd $D
python3 make_dut_boundary.py sim.v sim_dut.v
echo "--- residual mem refs ---"
grep -n "mem_[1-4]\b" sim_dut.v | grep -v "^[0-9]*: *//" | grep -v "Memory mem_" | head -5 || echo "NONE"
echo "--- lines ---"
wc -l sim_dut.v
sleep 6
echo "=== PR early ==="
grep -E "ODB_FIXED|Start detail|Error" $W/pr4.log 2>/dev/null | head -4
