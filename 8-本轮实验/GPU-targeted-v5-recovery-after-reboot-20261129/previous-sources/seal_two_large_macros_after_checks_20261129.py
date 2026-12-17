from pathlib import Path
import os,json,hashlib,subprocess,sys,time,fcntl,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';O=E/'GPU-two-large-macro-final-acceptance-20261129';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(p.read_text())
state={'status':'WAITING_FOR_INDEPENDENT_MACRO_REPORTS','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'macros':{},'full_gpu_signoff':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 pending={'32x256':('GPU-used32-v4-final-checks-20261129','check_used32_v4_after_physical_20261129.py','USED32_V4_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW','GPU-used-port-memory-32x256-physical-v4-20261129'),'8x1024':('GPU-used8-v7-final-checks-20261129','check_used8_v7_after_physical_20261129.py','USED8_V7_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW','GPU-used-port-memory-8x1024-physical-v7-20261127')}
 while pending:
  for shape,(folder,checker,ready,candidate) in list(pending.items()):
   report=read(E/folder/'status.json')
   if report['status']!=ready:
    assert not report['status'].endswith('_REPAIR_REQUIRED'),(shape,report)
    proc=Path('/proc')/str(report['pid']);assert proc.exists() and str(A/checker).encode() in (proc/'cmdline').read_bytes().split(b'\0'),('Independent checker inactive',shape)
    continue
   C=E/candidate;sealer=A/'seal_used_memory_macro_nominal_20261129.py';state.update(status='SEALING_'+shape);save()
   with (O/(shape+'.log')).open('xb') as log:p=subprocess.run([sys.executable,str(sealer),shape],stdout=log,stderr=subprocess.STDOUT)
   assert p.returncode==0,(shape,p.returncode)
   acceptance=C/'nominal-acceptance-20261129.json';row=read(acceptance);assert row['status']=='SINGLE_MEMORY_MACRO_FULL_GDS_DRC_LVS_NATIVE_ANTENNA_TT_100MHZ_QUALIFIED'
   assert row['auditor_sha256']==sha(sealer) and row['routed_odb_sha256']==sha(C/'routed.odb')
   for rel,digest in row['evidence_sha256'].items():assert sha(R/rel)==digest,rel
   state['macros'][shape]={'status':row['status'],'directory':candidate,'acceptance_sha256':sha(acceptance),'checker_receipt_sha256':sha(E/folder/'status.json'),'setup_slack_ns':row['setup_slack_ns'],'hold_slack_ns':row['hold_slack_ns'],'gds_sha256':row['gds_sha256']};del pending[shape];state['status']='WAITING_FOR_REMAINING_MACRO_REPORTS';save()
  if pending:time.sleep(15)
 state.update(status='TWO_LARGE_MEMORY_MACROS_NOMINAL_FINAL_ACCEPTANCE_PASS',scope='Two standalone macros, TT 1.8V 25C at 100MHz and specified activity only; whole-chip physical integration, native checks, workload power and final PPA remain separate');save()
except Exception as ex:
 state.update(status='TWO_LARGE_MACRO_ACCEPTANCE_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
