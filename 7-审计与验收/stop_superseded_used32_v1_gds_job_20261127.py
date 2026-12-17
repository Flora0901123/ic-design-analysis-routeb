from pathlib import Path
import os,signal,json,time,hashlib
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125';O=C/'native-full-gds-check-v2';q=json.loads((C/'rcx-tt-timing/status.json').read_text());assert q['status']=='RCX_TT_REPAIR_REQUIRED';proof=E/'GPU-klayout-streamout-method-check-v2-20261127/native-method-validation.json';m=json.loads(proof.read_text());assert m['status']=='STREAMOUT_METHOD_COMPLETE_NATIVE_DRC_STRICT_LVS_ANTENNA_VALIDATED_ON_SMALL_MACRO';stopped=[]
for p in Path('/proc').glob('[0-9]*'):
 try:
  if (p/'comm').read_text().strip()!='magicdnull' or (p/'cwd').resolve()!=O:continue
  assert not (p/'task'/p.name/'children').read_text().strip();os.kill(int(p.name),signal.SIGTERM);stopped.append(int(p.name))
 except FileNotFoundError:pass
for _ in range(30):
 if all(not (Path('/proc')/str(pid)).exists() for pid in stopped):break
 time.sleep(1)
state={'status':'SUPERSEDED_UNQUALIFIED_V1_GDS_JOB_STOPPED' if stopped else 'NO_OLD_MAGIC_JOB_TO_STOP','stopped_magic_pids':stopped,'full_gpu_signoff':False,'reason':'V1 actual RCX fails setup/hold and is superseded by V2; preserve all incomplete geometry and logs, release resources for V2/V7 qualification','validated_small_method_receipt_sha256':hashlib.sha256(proof.read_bytes()).hexdigest()};(O/'superseded.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
