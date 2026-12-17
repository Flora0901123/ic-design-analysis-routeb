#!/bin/bash
echo "=== mk.log tail ==="
tail -20 /root/gate-cand/mk.log 2>/dev/null
echo "=== obj_dir 可执行/关键文件 ==="
ls -1 /root/gate-cand/obj_dir 2>/dev/null | head -25
echo "=== o count ==="
find /root/gate-cand/obj_dir -name '*.o' 2>/dev/null | wc -l
echo "=== .mk 目标 ==="
grep -nE "^Vsim|Vsim:|^all:" /root/gate-cand/obj_dir/Vsim.mk 2>/dev/null | head -8
