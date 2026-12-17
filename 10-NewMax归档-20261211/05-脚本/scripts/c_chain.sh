#!/bin/bash
# C: 批量模型生成链（SPEF + SDF + LEF），幂等、可续跑、输出状态清单
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
export LD_LIBRARY_PATH="$OR/opt/or-tools/lib:$OR/usr/lib/x86_64-linux-gnu:$OR/usr/lib:$LD_LIBRARY_PATH"
RCX="$B/9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.tech/openlane/rules.openrcx.sky130A.nom.spef_extractor"
PR=/root/pr128/parent
MOD=/root/b-models
LOG=/root/c_chain.log
mkdir -p $MOD
exec >> $LOG 2>&1
echo "=== C_CHAIN START $(date) ==="
for DB in $PR/student_mini_cpu_rom_bank_*; do
  [ -d "$DB" ] || continue
  N=$(basename $DB)
  OD="$MOD/$N"; mkdir -p "$OD"
  # 需要 routed.odb
  if [ ! -f "$DB/routed.odb" ]; then echo "SKIP_NO_ODB $N"; continue; fi
  # 已生成则跳过
  if [ -f "$OD/$N.sdf" ] && [ -f "$OD/$N.spf" ]; then echo "SKIP_DONE $N"; continue; fi
  cp "$RCX" "$OD/rules.rcx" 2>/dev/null
  cat > "$OD/mk.tcl" <<TCL
read_lef /root/top-smoke/tech.lef
read_lef /root/top-smoke/sky130.lef
read_liberty /root/top-smoke/sky130.lib
read_db $DB/routed.odb
read_sdc $DB/constraint.sdc
set_propagated_clock [all_clocks]
if {[catch {extract_parasitics -ext_model_file $OD/rules.rcx} e]} { puts "EXT_ERR: \$e" }
write_spef $OD/$N.spf
write_sdf $OD/$N.sdf
report_worst_slack -max
report_worst_slack -min
write_sdc $OD/$N.sdc
puts "MODEL_OK"
exit 0
TCL
  timeout 900 "$OR/usr/bin/openroad" -no_init -exit "$OD/mk.tcl" > "$OD/mk.log" 2>&1
  if grep -q MODEL_OK "$OD/mk.log" 2>/dev/null; then
    echo "MODEL_OK $N spf=$(stat -c%s $OD/$N.spf 2>/dev/null) sdf=$(stat -c%s $OD/$N.sdf 2>/dev/null)"
  else
    echo "MODEL_FAIL $N"
  fi
done
# 状态清单
python3 - <<'PY'
import os,glob,hashlib,json
PR='/root/pr128/parent'; MOD='/root/b-models'
rows=[]
for d in sorted(glob.glob(PR+'/student_mini_cpu_rom_bank_*')):
    n=os.path.basename(d)
    odb=os.path.join(d,'routed.odb'); drc=os.path.join(d,'route.drc')
    od=os.path.join(MOD,n); spf=os.path.join(od,n+'.spf'); sdf=os.path.join(od,n+'.sdf')
    def sz(p): return os.path.getsize(p) if os.path.exists(p) else None
    rows.append(dict(bank=n, odb=sz(odb), drc_bytes=sz(drc),
                     spf=sz(spf), sdf=sz(sdf),
                     drc_zero=(sz(drc)==0 if sz(drc) is not None else None)))
tot=len(rows)
done=[r for r in rows if r['spf'] and r['sdf']]
drc0=[r for r in rows if r['drc_zero']]
out=dict(total=tot, pnr_complete=sum(1 for r in rows if r['odb']),
         drc_zero=len(drc0), models_complete=len(done), banks=rows)
open('/root/b-models/STATUS.json','w').write(json.dumps(out,indent=1,ensure_ascii=False))
print("STATUS total=%d pnr=%d drc0=%d models=%d"%(tot,out['pnr_complete'],out['drc_zero'],out['models_complete']))
PY
echo "=== C_CHAIN END $(date) ==="
