#!/bin/bash
echo "=== gate-cand-full ==="
if [ -d /root/gate-cand-full ]; then
  echo "obj: $(ls /root/gate-cand-full/obj_dir 2>/dev/null | wc -l)"
  echo "o: $(find /root/gate-cand-full/obj_dir -name '*.o' 2>/dev/null | wc -l)"
  ls -la /root/gate-cand-full/obj_dir/Vsim 2>/dev/null || echo NO_VSIM
  echo "--- log tail ---"
  tail -6 /root/gate_cand_build.log 2>/dev/null
  echo "--- log size / mtime ---"
  ls -l /root/gate_cand_build.log 2>/dev/null
else echo NO_DIR; fi
echo "=== 进程 ==="
ps -eo pid,etime,pcpu,comm,args | grep -E "cc1plus|collect2|ld |verilator|make" | grep -v grep | head -8
echo "=== parent gate1000 ==="
grep -ac 'STUDENT_CPU ordinal' /root/gate_1000fix_run.log 2>/dev/null || echo NA
