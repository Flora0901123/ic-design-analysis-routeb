from pathlib import Path
import json,hashlib,re,py_compile
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收'
for shape in ('32x256','8x1024'):
 for prefix in ('harden','rcx','native','lvs'):
  p=A/f'{prefix}_used_port_{shape}_20261125.py';py_compile.compile(str(p),doraise=True)
 s=(A/f'harden_used_port_{shape}_20261125.py').read_text();assert 'wmask0[*]' not in s and 'dout0[*]' not in s and 'routeb_sc_gpu_memory_'+shape in s
p=A/'prove_gpu_used_port_memories_v3_20261125.py';py_compile.compile(str(p),doraise=True)
for shape in ('8x128','20x64'):
 C=R/'8-本轮实验'/('GPU-standard-cell-memory-8x128-physical-v9-20261125' if shape=='8x128' else 'GPU-standard-cell-memory-20x64-physical-v2-20261125');row=json.loads((C/'nominal-acceptance-20261125.json').read_text());assert row['full_gds_drc']==0 and row['strict_lvs'] and row['setup_slack_ns']>=0 and row['hold_slack_ns']>=0 and row['activity_unannotated_pins']==0
 for rel,sha in row['evidence_sha256'].items():assert hashlib.sha256((R/rel.replace('\\','/')).read_bytes()).hexdigest()==sha,rel
 print(shape,'nominal receipt source hashes verified')
print('Prepared physical flows syntax and interface constraints verified')
