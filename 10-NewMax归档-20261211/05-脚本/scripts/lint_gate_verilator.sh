#!/bin/bash
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$O" || exit 1
echo "START $(date +%H:%M:%S)"
timeout 900 verilator --lint-only -Wno-fatal -Wno-lint \
  --top-module sim \
  "$O/cells.v" "$O/cpu-soc-gate.v" \
  -o /dev/null > "$O/lint.log" 2>&1
echo "EXIT=$? $(date +%H:%M:%S)"
echo "=== 错误/未定义 ==="
grep -iE "cannot find|not declared|undefined|%Error" "$O/lint.log" | head -10
echo "=== 统计 ==="
grep -E "^%Warning|^%Error" "$O/lint.log" | wc -l
tail -5 "$O/lint.log"
