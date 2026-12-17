#!/bin/bash
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
W=/root/dut-gen
cp "/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts/make_dut_boundary.py" $W/
cd $W
python3 make_dut_boundary.py sim.v sim_dut.v
echo "--- header tail ---"
sed -n '30,40p' sim_dut.v
echo "--- residual bankmodel lines ---"
grep -n "bankmodel" sim_dut.v | head -8
echo "--- mem refs ---"
grep -cn "mem_[1-4]\b" sim_dut.v || true
echo "=== route4 status ==="
ps -eo pid,etime,pcpu,args | grep route4.tcl | grep -v grep | head -2
echo "--- pr4 key ---"
grep -E "Completing 100%|Number of violations|DRC_REPORT_DONE|ROUTEB_BANK0_PR_DONE|ODB_FIXED|PRE_DR_SLACK" /root/pr-bank0/pr4.log 2>/dev/null | tail -10
tail -3 /root/pr-bank0/pr4.log 2>/dev/null
