#!/bin/bash
set -u
W="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo"
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$R/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/b6c6d99e4d0554083c76eb25bb77554ff73cca312ce942cd90dc2bc8a063ce68/soc/gateware"
D=/root/gate-cand
rm -rf $D && mkdir -p $D && cd $D || exit 1
cp "$W/outputs/gate-cpu/cpu-soc-gate-cand-fix.v" ./
cp "$W/outputs/gate-cpu/cells.v" ./
cp "$W/outputs/gate-cpu/main_gate_uart.cpp" ./ 2>/dev/null || true
# 7 个 init
for f in sim_rom.init sim_mem_1.init sim_mem_2.init sim_mem_3.init sim_mem_4.init sim_mem.init sim_sram.init; do
  cp "$G/$f" . 2>/dev/null || echo "MISS $f"
done
ls -l sim_*.init | wc -l
echo "=== lint ==="
verilator --lint-only -Wno-fatal --top-module sim cells.v cpu-soc-gate-cand-fix.v > lint.log 2>&1
echo "LINT_EXIT=$?  ERRORS=$(grep -c '%Error' lint.log)"
echo "=== verilate ==="
verilator --cc --top-module sim -O3 -Wno-fatal --x-assign fast -Mdir obj_dir cells.v cpu-soc-gate-cand-fix.v > vl.log 2>&1
echo "VL_EXIT=$? FILES=$(ls obj_dir 2>/dev/null | wc -l)"
echo "=== make ==="
make -C obj_dir -f Vsim.mk CXX=g++ -j8 > mk.log 2>&1
echo "MAKE_EXIT=$?"
ls -l obj_dir/Vsim 2>/dev/null
