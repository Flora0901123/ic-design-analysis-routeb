#!/bin/bash
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$O" || exit 1
echo "START $(date +%H:%M:%S)"
rm -rf obj_gate
timeout 3600 verilator --cc --top-module sim \
  -Wno-fatal -Wno-lint -Wno-width \
  --Mdir "$O/obj_gate" -O1 \
  "$O/cells.v" "$O/cpu-soc-gate.v" > "$O/vlt_cc.log" 2>&1
echo "EXIT=$? $(date +%H:%M:%S)"
tail -6 "$O/vlt_cc.log"
echo "=== 生成文件 ==="
ls -1 "$O/obj_gate" 2>/dev/null | head -12
echo "=== 文件数 ==="
ls -1 "$O/obj_gate" 2>/dev/null | wc -l
