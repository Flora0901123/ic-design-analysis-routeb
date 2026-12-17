from pathlib import Path
import os,signal,json,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';O=R/'8-本轮实验/GPU-used-port-memory-sequential-equivalence-v5-20261125'
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/prove_gpu_used_port_memories_v5_20261125.py') for a in args):
  pid=int(f.parent.name);kids=(f.parent/'task'/str(pid)/'children').read_text().split();os.kill(pid,signal.SIGTERM)
  for child in kids:
   try:
    p=Path('/proc')/child
    if (p/'comm').read_text().strip()=='yosys':os.kill(int(child),signal.SIGTERM)
   except FileNotFoundError:pass
p=O/'32x256/status.json'
if p.exists():
 s=json.loads(p.read_text());s.update(status='NOT_PROVEN_SELECTION_SCOPE_REPAIR',reason='equiv_induct uses only selected cells; prior one-level selection omitted input logic. Select full recursive input cone for each word.',epoch=time.time());p.write_text(json.dumps(s,indent=2))
s=(A/'prove_gpu_used_port_memories_v5_20261125.py').read_text().replace('GPU-used-port-memory-sequential-equivalence-v5-20261125','GPU-used-port-memory-sequential-equivalence-v6-20261125').replace('%ci','%ci*');s=s.replace("state['status']='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'","state['status']='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS';state['induction_scope']='Yosys weak temporal induction after matched observable history; valid initialized read/write behavior supported independently by differential simulation';state['method_reference']='https://yosyshq.readthedocs.io/projects/yosys/en/0.40/cmd/equiv_induct.html'")
(A/'prove_gpu_used_port_memories_v6_20261125.py').write_text(s)
print('Prepared recursive-cone proof selection, preserving prior failure evidence')
