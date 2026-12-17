#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$B/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/dcf304b723c11d9865ed109c805845e882c129a1688687f3eb45a3bb3262dd30/soc/gateware"
W=/root/dut-gen
rm -rf $W; mkdir -p $W
cp "$G/sim.v" $W/sim.v
cp "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/make_dut_boundary.py" $W/
cd $W
python3 make_dut_boundary.py sim.v sim_dut.v
echo "--- output lines ---"
wc -l sim_dut.v
echo "--- module header ---"
head -35 sim_dut.v
echo "--- residual bankmodel/mem refs (should be 0 or minimal) ---"
grep -c "bankmodel" sim_dut.v || true
grep -c "mem_1\[" sim_dut.v || true
echo "--- route4 status ---"
ps -eo pid,etime,pcpu,args | grep route4.tcl | grep -v grep | head -2 || echo "PR_NOT_RUNNING"
grep -E "Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE" /root/pr-bank0/pr4.log 2>/dev/null | tail -6
