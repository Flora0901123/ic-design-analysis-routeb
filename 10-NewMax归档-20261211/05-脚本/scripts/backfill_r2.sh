#!/bin/bash
D="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/CPU-DUT物理与模型-20261211"
S="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs"
mkdir -p "$D/scripts-r2"
for f in synth_dut10.sh top_pnr2.tcl top_spef.tcl top_chain.sh bank_src_chk.sh bank_func_chk3.sh bank_diag.sh pm_test2.sh merge_lefs.py; do
  [ -f "$S/scripts/$f" ] && cp "$S/scripts/$f" "$D/scripts-r2/" && echo "COPIED $f"
done
cp "$S/本轮进展-20261211-02.md" "$D/" 2>/dev/null && echo "COPIED 进展"
echo "=== dir ==="
ls "$D/scripts-r2" 2>/dev/null | wc -l
