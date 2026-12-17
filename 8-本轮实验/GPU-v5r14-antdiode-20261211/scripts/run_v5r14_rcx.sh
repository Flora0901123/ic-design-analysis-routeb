#!/bin/bash
set -euo pipefail
R="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
D="$R/8-本轮实验/GPU-used-port-memory-32x256-physical-v5-20261129/rcx-tt-timing-v5r14-20261211"
OR_ROOT="$R/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR_ROOT/opt/or-tools/lib:${LD_LIBRARY_PATH:-}"
cd "$D"
"$OR_ROOT/usr/bin/openroad" -no_init -exit run.tcl > rcx-v5r14.log 2>&1
echo "RCX_EXIT=$?"
grep -E "ROUTEB_|worst slack" rcx-v5r14.log || true
