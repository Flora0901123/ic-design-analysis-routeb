#!/bin/bash
echo "=== gate-cand ==="
if [ -d /root/gate-cand ]; then
  ls -1 /root/gate-cand | head -20
  echo "init_count: $(ls /root/gate-cand/sim_*.init 2>/dev/null | wc -l)"
  echo "lint_err: $(grep -c '%Error' /root/gate-cand/lint.log 2>/dev/null || echo NA)"
  echo "obj_files: $(ls /root/gate-cand/obj_dir 2>/dev/null | wc -l)"
  echo "o_count: $(find /root/gate-cand/obj_dir -name '*.o' 2>/dev/null | wc -l)"
  ls -l /root/gate-cand/obj_dir/Vsim 2>/dev/null || echo NO_VSIM
else
  echo "NO_DIR"
fi
echo "=== gate-1000fix 回放 ==="
grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log 2>/dev/null || echo NA
echo "=== 进程 ==="
ps -eo pid,etime,pcpu,comm | grep -E 'Vsim|make|verilator|cc1plus' | head -8
