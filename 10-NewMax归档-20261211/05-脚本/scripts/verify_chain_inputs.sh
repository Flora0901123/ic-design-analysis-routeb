#!/bin/bash
S=/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/scripts
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
echo "=== scripts needed by auto_chain ==="
for f in postfix_antenna.sh gen_lef_all.sh top_pr.tcl top_pdn.tcl def2lef.py; do
  [ -f "$S/$f" ] && echo "OK $f" || echo "MISSING $f"
done
echo "=== dut netlist ==="
ls -la /root/dut-gen/sim_dut_bank128.v 2>/dev/null || echo "MISSING sim_dut_bank128.v"
echo "=== pdk files ==="
ls -la "$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/lef/sky130_fd_sc_hd.lef" 2>/dev/null | head -1
ls -la /root/pr-bank0/tech.lef 2>/dev/null | head -1
echo "=== bank count needed vs dut instances ==="
echo "dut instances: $(grep -c '^student_mini_cpu_rom_bank_' /root/dut-gen/sim_dut_bank128.v 2>/dev/null)"
echo "=== top_pr.tcl macro filter check ==="
grep -n "student_mini_cpu_rom_bank" "$S/top_pr.tcl" "$S/top_pdn.tcl" 2>/dev/null | head -4
echo "=== current status ==="
echo "lef=$(ls /root/pr128/lef/parent 2>/dev/null|wc -l)/84"
