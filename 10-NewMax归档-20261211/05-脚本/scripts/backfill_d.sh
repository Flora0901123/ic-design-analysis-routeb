#!/bin/bash
# D: 回填 A/B/C 证据、脚本、复现命令与 SHA 到最终工程根
set -u
B="/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付"
OR="$B/9-GPU复现/tools/openroad-08f67ee5ec"
DEST="$B/8-本轮实验/CPU-DUT物理与模型-20261211"
WS="/mnt/c/Users/Camellia/.newmax/workspace/projects/proj-1796904447237-206bzo"
mkdir -p "$DEST"/{scripts,evidence,samples,logs}

echo "=== 1. receipts ==="
cp "$WS/outputs/A-顶层映射与代表用例对拍-收据.md" "$DEST/" 2>/dev/null
cp "$WS/outputs/B-单bank寄生与时序模型-收据.md" "$DEST/" 2>/dev/null

echo "=== 2. scripts ==="
for f in synth_dut9.sh c_chain.sh gen_bank_models.py gen_lef_batch.sh \
         compare_full_1000.py synth_full2.sh b_readback2.sh read_gate9.sh \
         run_all_128.sh def2lef.py probe_state4.sh; do
  [ -f "$WS/outputs/scripts/$f" ] && cp "$WS/outputs/scripts/$f" "$DEST/scripts/"
done
# def2lef from pr128
cp /root/pr128/def2lef.py "$DEST/scripts/" 2>/dev/null

echo "=== 3. evidence ==="
cp /root/compare_full_1000.json "$DEST/evidence/" 2>/dev/null
cp /root/b-models/STATUS.json "$DEST/evidence/" 2>/dev/null
# 1000/1000 对拍的两侧输入 SHA
sha256sum /root/gate_1000fix_run.log 2>/dev/null > "$DEST/evidence/input-sha.txt"
sha256sum "$B/8-本轮实验/20261029T053512179194Z-cpu-baseline/console.log" 2>/dev/null >> "$DEST/evidence/input-sha.txt"

echo "=== 4. samples (B) ==="
S=/root/b-spef
for f in bank00q0.spf bank00q0.sdf bank00q0_routed.v bank00q0_out.sdc rules.rcx; do
  [ -f "$S/$f" ] && cp "$S/$f" "$DEST/samples/"
done
BK=/root/pr128/parent/student_mini_cpu_rom_bank_00_q0
for f in routed.def constraint.sdc route.drc antenna.rpt bank.v; do
  [ -f "$BK/$f" ] && cp "$BK/$f" "$DEST/samples/bank00q0_$f"
done

echo "=== 5. logs ==="
cp /root/dut-synth/synth9.log "$DEST/logs/synth9.log" 2>/dev/null
cp /root/c_chain.log "$DEST/logs/c_chain.log" 2>/dev/null
cp "$BK/pr.log" "$DEST/logs/bank00q0_pr.log" 2>/dev/null
cp /root/top-smoke/rg9.log "$DEST/logs/rg9_read_verilog.log" 2>/dev/null

echo "=== 6. status snapshot ==="
python3 - <<'PY'
import os, glob, json
PR='/root/pr128/parent'; MOD='/root/b-models'
rows=[]
for d in sorted(glob.glob(PR+'/student_mini_cpu_rom_bank_*')):
    n=os.path.basename(d)
    def sz(p): return os.path.getsize(p) if os.path.exists(p) else None
    odb=sz(os.path.join(d,'routed.odb')); drc=sz(os.path.join(d,'route.drc'))
    lef=sz('/root/pr128/lef/parent/'+n+'.lef')
    spf=sz(os.path.join(MOD,n,n+'.spf')); sdf=sz(os.path.join(MOD,n,n+'.sdf'))
    rows.append(dict(bank=n, odb=odb, drc_bytes=drc, lef=lef, spf=spf, sdf=sdf,
                     drc_zero=(drc==0 if drc is not None else None),
                     model_complete=bool(spf and sdf)))
out=dict(total=len(rows),
         pnr_complete=sum(1 for r in rows if r['odb']),
         drc_zero=sum(1 for r in rows if r['drc_zero']),
         lef_count=sum(1 for r in rows if r['lef']),
         models_complete=sum(1 for r in rows if r['model_complete']),
         banks=rows)
open('/root/pr128/STATUS_PARENT.json','w').write(json.dumps(out,indent=1,ensure_ascii=False))
print("PARENT total=%d pnr=%d drc0=%d lef=%d models=%d"%(out['total'],out['pnr_complete'],out['drc_zero'],out['lef_count'],out['models_complete']))
# candidate
CR='/root/pr128/candidate'
rows2=[]
for d in sorted(glob.glob(CR+'/student_mini_cpu_rom_bank_*')):
    n=os.path.basename(d)
    def sz2(p): return os.path.getsize(p) if os.path.exists(p) else None
    odb=sz2(os.path.join(d,'routed.odb')); drc=sz2(os.path.join(d,'route.drc'))
    rows2.append(dict(bank=n, odb=odb, drc_bytes=drc, drc_zero=(drc==0 if drc is not None else None)))
out2=dict(total=len(rows2), pnr_complete=sum(1 for r in rows2 if r['odb']),
          drc_zero=sum(1 for r in rows2 if r['drc_zero']), banks=rows2)
open('/root/pr128/STATUS_CANDIDATE.json','w').write(json.dumps(out2,indent=1,ensure_ascii=False))
print("CAND total=%d pnr=%d drc0=%d"%(out2['total'],out2['pnr_complete'],out2['drc_zero']))
PY
cp /root/pr128/STATUS_PARENT.json /root/pr128/STATUS_CANDIDATE.json "$DEST/evidence/" 2>/dev/null

echo "=== 7. SHA manifest ==="
cd "$DEST"
find . -type f ! -name SHA256SUMS.txt -print0 | xargs -0 sha256sum > SHA256SUMS.txt 2>/dev/null
echo "SHA_LINES=$(wc -l < SHA256SUMS.txt)"

echo "=== 8. size ==="
du -sh "$DEST"
echo "DEST=$DEST"
