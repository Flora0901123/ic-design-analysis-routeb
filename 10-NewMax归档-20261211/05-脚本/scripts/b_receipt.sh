#!/bin/bash
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
cd /root/b-spef
echo "=== SHA256 of B artifacts ==="
sha256sum bank00q0.spf bank00q0.sdf bank00q0_routed.v bank00q0_out.sdc rules.rcx 2>/dev/null
sha256sum $BK/routed.odb $BK/routed.def $BK/route.drc $BK/antenna.rpt $BK/bank.v 2>/dev/null
echo "=== sizes ==="
ls -la bank00q0.spf bank00q0.sdf bank00q0_routed.v bank00q0_out.sdc 2>/dev/null
echo "=== netlist diff detail ==="
python3 - <<'PY'
import re,collections
def cells(p):
    t=open(p,encoding='utf-8',errors='ignore').read()
    return collections.Counter(re.findall(r'\b(sky130_fd_sc_hd__\w+)\s+\w+\s*\(',t))
a=cells('/root/pr128/parent/student_mini_cpu_rom_bank_00_q0/bank.v')
b=cells('/root/b-spef/bank00q0_routed.v')
print("synth_total=%d routed_total=%d"%(sum(a.values()),sum(b.values())))
added={k:b[k]-a.get(k,0) for k in b if b[k]>a.get(k,0)}
print("ADDED:",dict(sorted(added.items(),key=lambda x:-x[1])[:8]))
removed={k:a[k]-b.get(k,0) for k in a if a[k]>b.get(k,0)}
print("REMOVED:",dict(sorted(removed.items(),key=lambda x:-x[1])[:8]))
PY
echo "=== port lists ==="
grep -m1 -A3 'module student_mini_cpu_rom_bank_00_q0' $BK/bank.v | head -4
