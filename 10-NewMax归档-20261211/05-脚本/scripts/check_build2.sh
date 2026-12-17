#!/bin/bash
echo "=== gate-cand-full ==="
if [ -d /root/gate-cand-full ]; then
  echo "files: $(ls /root/gate-cand-full 2>/dev/null | wc -l)"
  echo "init: $(ls /root/gate-cand-full/sim_*.init 2>/dev/null | wc -l)"
  echo "obj: $(ls /root/gate-cand-full/obj_dir 2>/dev/null | wc -l)"
  tail -3 /root/gate_cand_build.log 2>/dev/null
else echo NO_DIR; fi
echo "=== 进程 ==="
ps -eo pid,etime,pcpu,comm | grep -E "Vsim|make|cc1plus|verilator" | head -6
echo "=== gate1000 parent ==="
grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log 2>/dev/null || echo NA
