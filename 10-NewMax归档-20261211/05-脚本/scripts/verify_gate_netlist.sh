#!/bin/bash
O="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo/outputs/gate-cpu"
cd "$O" || exit 1
echo "=== yosys 读入网表 + cells.v ==="
yosys -p "read_verilog $O/cpu-soc-gate.v; read_verilog $O/cells.v; hierarchy -top sim; stat" > "$O/verify.log" 2>&1
echo "EXIT=$?"
sed -n '/=== sim ===/,/End of script/p' "$O/verify.log" | head -25
echo "=== 未定义单元检查 ==="
grep -iE "not found|undefined|error" "$O/verify.log" | head -10
