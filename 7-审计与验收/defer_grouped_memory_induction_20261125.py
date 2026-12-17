from pathlib import Path
import os,json,signal,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验/GPU-used-port-memory-sequential-equivalence-v3-20261125'
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/prove_gpu_used_port_memories_v3_20261125.py') for a in args):
  pid=int(f.parent.name);kids=(f.parent/'task'/str(pid)/'children').read_text().split();os.kill(pid,signal.SIGTERM)
  for child in kids:
   p=Path('/proc')/child
   if p.exists() and (p/'comm').read_text().strip()=='yosys':os.kill(int(child),signal.SIGTERM)
p=O/'8x1024/status.json'
if p.exists():
 s=json.loads(p.read_text());s.update(status='DEFERRED_FOR_BIT_LEVEL_STATE_NORMALIZATION',reason='32x256 grouped register induction timed out; use technology-normalized single-bit registers rather than repeat same proof setup',epoch=time.time());p.write_text(json.dumps(s,indent=2))
print('Preserved timeout and deferred repeat of same proof strategy')
