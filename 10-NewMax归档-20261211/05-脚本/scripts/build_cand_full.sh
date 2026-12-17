#!/bin/bash
set -u
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
G="$R/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu/b6c6d99e4d0554083c76eb25bb77554ff73cca312ce942cd90dc2bc8a063ce68/soc/gateware"
SRC="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
CORE="$R/student-mini-v1-cpu-gpu/sources/.venv/lib/python3.12/site-packages/litex/build/sim/core"
W="/root/gate-cand-full"
LOG="/root/gate_cand_build.log"
rm -rf "$W"; mkdir -p "$W"; cd "$W" || exit 1
cp "$G"/sim_*.init "$W/" 2>/dev/null
cp "$G"/sim_init.cpp "$G"/sim_header.h "$G"/variables.mak "$G"/sim_config.js "$W/" 2>/dev/null
cp -r "$G"/modules "$W/" 2>/dev/null
cp "$SRC/cells.v" "$SRC/cpu-soc-gate-cand-fix.v" "$W/" 2>/dev/null
echo "--- files ---"; ls "$W" | wc -l; wc -l "$W"/sim_rom.init 2>/dev/null
echo "=== BUILD $(date +%H:%M:%S) ==="
timeout 7200 make -f "$CORE/Makefile" \
  SRC_DIR="$CORE" INC_DIR="-I$CORE" \
  CC_SRCS="--cc $W/cells.v $W/cpu-soc-gate-cand-fix.v" \
  OPT_LEVEL=O3 JOBS=6 > "$LOG" 2>&1
echo "BUILD_EXIT=$? $(date +%H:%M:%S)"
tail -3 "$LOG"
ls -la "$W/obj_dir/Vsim" 2>/dev/null || echo NO_VSIM
echo "CAND_BUILD_DONE $(date +%H:%M:%S)"
