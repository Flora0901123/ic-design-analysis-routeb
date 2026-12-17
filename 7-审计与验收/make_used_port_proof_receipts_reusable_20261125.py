from pathlib import Path
R=Path(__file__).resolve().parents[1];p=R/'7-审计与验收/prove_gpu_used_port_memories_v3_20261125.py';s=p.read_text().replace('import json,subprocess,hashlib,sys,shutil','import json,subprocess,hashlib,sys,shutil,fcntl');s=s.replace('O.mkdir(exist_ok=False)','O.mkdir(exist_ok=True)')
needle='prepare();join()\n'
insert='''prepare();join()
lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX)
if any((O/shape/'status.json').exists() for shape in ('32x256','8x1024')):
 for shape in ('32x256','8x1024'):
  row=json.loads((O/shape/'status.json').read_text());assert row['status']=='USED_INTERFACE_SEQUENTIAL_EQUIVALENCE_PASS'
  for rel,value in row['source_sha256'].items():assert hashlib.sha256((R/rel).read_bytes()).hexdigest()==value
 print('Existing sequential equivalence receipts and source hashes verified',flush=True);sys.exit(0)
'''
s=s.replace(needle,insert);p.write_text(s)
