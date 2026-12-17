#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
echo "=== 1. netlist cell/port compare ==="
python3 - <<'PY'
import re
def stat(p):
    txt=open(p,encoding='utf-8',errors='ignore').read()
    cells=re.findall(r'\b(sky130_fd_sc_hd__\w+)\s+',txt)
    ports=re.findall(r'^\s*(?:input|output|inout)\s+(?:\[[^\]]*\]\s*)?(\w+)',txt,re.M)
    return len(cells), len(set(cells)), len(ports)
for f in ['/root/pr128/parent/student_mini_cpu_rom_bank_00_q0/bank.v','/root/b-spef/bank00q0_routed.v']:
    try:
        c,u,p=stat(f); print(f"{f}: cell_inst={c} type={u} ports={p}")
    except Exception as e: print(f,"ERR",e)
PY
echo "=== 2. independent STA readback (fresh session) ==="
cat > rb.tcl <<TCL
read_lef -tech /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_def $BK/routed.def
puts "DEF_READBACK_OK"
read_sdc $BK/constraint.sdc
puts "SDC_READBACK_OK"
set_propagated_clock [all_clocks]
read_spef /root/b-spef/bank00q0.spf
puts "SPEF_READBACK_OK"
report_worst_slack -max
report_worst_slack -min
puts "READBACK_DONE"
exit 0
TCL
timeout 600 "$OR/usr/bin/openroad" -no_init -exit rb.tcl > rb.log 2>&1
echo "EXIT=$?"
grep -E '^(DEF_READBACK_OK|SDC_READBACK_OK|SPEF_READBACK_OK|READBACK_DONE|worst slack)' rb.log | head -8
grep -E '\[ERROR' rb.log | head -4
