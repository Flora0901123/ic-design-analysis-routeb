from pathlib import Path
import os,signal,json,hashlib
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';O=R/'8-本轮实验/GPU-klayout-streamout-method-check-v3-20261127';source=A/'flatten_streamout_via_only_20261127.py';old=source.read_text();(O/'executed-source.py').write_text(old);stopped=[]
for p in Path('/proc').glob('[0-9]*'):
 try:
  cmd=(p/'cmdline').read_bytes().split(b'\0')
  if str(source).encode() not in cmd:continue
  assert (p/'comm').read_text().strip()=='python3';assert not (p/'task'/p.name/'children').read_text().strip();os.kill(int(p.name),signal.SIGTERM);stopped.append(int(p.name))
 except FileNotFoundError:pass
assert len(stopped)==1
(O/'status.json').write_text(json.dumps({'status':'SUPERSEDED_FOR_BATCHED_LAYOUT_UPDATE_IMPLEMENTATION','terminated_helper_pids':stopped,'source_sha256':hashlib.sha256(old.encode()).hexdigest(),'product_or_router_terminated':False,'full_gpu_signoff':False,'reason':'Unbatched per-via flattening caused excessive layout update cost; no output geometry was accepted'},indent=2))
s=old.replace('GPU-klayout-streamout-method-check-v3-20261127','GPU-klayout-streamout-method-check-v4-20261127').replace('i.na*i.nb','max(1,i.na)*max(1,i.nb)').replace('inst.na*inst.nb','max(1,inst.na)*max(1,inst.nb)').replace('for inst in list(top.each_inst()):','l.start_changes()\nfor inst in list(top.each_inst()):').replace('assert sum(i.na*i.nb','l.end_changes()\nassert sum(i.na*i.nb')
# The counter replacement has already changed the assert expression.
s=s.replace('assert sum(max(1,i.na)*max(1,i.nb)','l.end_changes()\nassert sum(max(1,i.na)*max(1,i.nb)')
(A/'flatten_streamout_via_only_batched_20261127.py').write_text(s);print(json.dumps({'stopped_helper':stopped,'new_script':'flatten_streamout_via_only_batched_20261127.py'}),flush=True)
