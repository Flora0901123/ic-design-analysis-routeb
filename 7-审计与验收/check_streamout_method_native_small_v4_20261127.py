from pathlib import Path
import sys,json,hashlib,subprocess
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O=E/'GPU-standard-cell-memory-8x128-klayout-validation-v4-20261127';O.mkdir(exist_ok=False);method=E/'GPU-klayout-streamout-method-check-v4-20261127';sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();meta=json.loads((method/'status.json').read_text());assert sha(method/'candidate.gds')==meta['candidate_gds_sha256']
for p in C.iterdir():
 if p.is_file() and p.name not in ('status.json','nominal-acceptance-20261125.json'):(O/p.name).symlink_to(p)
(O/'rcx-tt-timing').symlink_to(C/'rcx-tt-timing',target_is_directory=True)
state={'status':'PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING','scope':'Streamout method test of an existing physical routing; not a new qualified macro or promotion','full_gpu_signoff':False,'parent_odb_sha256':sha(C/'routed.odb'),'candidate_gds_sha256':meta['candidate_gds_sha256']};(O/'status.json').write_text(json.dumps(state,indent=2))
s=(A/'native_used_port_32x256_20261125.py').read_text().replace("name='routeb_sc_gpu_memory_32x256'","name='routeb_sc_memory_8x128'");start=s.index("script=f'drc off");end=s.index("assert (O/(name+'.gds')).stat()",start);inject="candidate=E/'GPU-klayout-streamout-method-check-v4-20261127/candidate.gds';proof=json.loads((candidate.parent/'status.json').read_text());assert sha(candidate)==proof['candidate_gds_sha256'];shutil.copyfile(candidate,O/(name+'.gds'))\n";s=s[:start]+inject+s[end:];(A/'native_klayout_method_small_v4_20261127.py').write_text(s)
s=(A/'verify_sc_memory_complete_reference_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v7-20261121',O.name);(A/'lvs_klayout_method_small_v4_20261127.py').write_text(s)
s=(A/'strict_native_antenna_margin_8x128_20261125.py').read_text().replace('GPU-standard-cell-memory-8x128-physical-v13-20261125',O.name);(A/'strict_klayout_method_small_v4_20261127.py').write_text(s)
steps=[('native_klayout_method_small_v4_20261127.py',[O.name]),('lvs_klayout_method_small_v4_20261127.py',[]),('strict_klayout_method_small_v4_20261127.py',[]),('check_one_macro_full_gds_antenna_20261125.py',[O.name,'8x128'])]
report={'status':'TESTING_STREAMOUT_NATIVE_GDS','full_gpu_signoff':False,'stages':[]}
def save():(method/'native-method-validation.json').write_text(json.dumps(report,indent=2))
save()
try:
 for name,args in steps:
  row={'script':name,'source_sha256':sha(A/name)};report['stages'].append(row);save()
  with (method/(name+'.log')).open('xb') as log:p=subprocess.run([sys.executable,str(A/name),*args],stdout=log,stderr=subprocess.STDOUT)
  row['exit_code']=p.returncode;save();assert p.returncode==0,(name,p.returncode)
  if name.startswith('native_'):assert json.loads((O/'native-full-gds-check-v2/status.json').read_text())['drc_counts']==[0]
  if name.startswith('lvs_'):assert json.loads((O/'complete-reference-lvs-20261125/status.json').read_text())['status']=='COMPLETE_REFERENCE_LVS_PASS'
 report.update(status='STREAMOUT_METHOD_COMPLETE_NATIVE_DRC_STRICT_LVS_ANTENNA_VALIDATED_ON_SMALL_MACRO',strict_acceptance_sha256=sha(O/'strict-native-acceptance-20261125/acceptance.json'),native_antenna_sha256=sha(O/'native-gds-antenna-20261125/status.json'),scope='One known small macro method witness; implant-mask differences and repeated power label counts remain documented. Every final product must independently repeat complete native checks. No full-chip or large-macro qualification implied.')
except Exception as ex:report.update(status='STREAMOUT_METHOD_REPAIR_REQUIRED',error=repr(ex))
save();print(json.dumps(report),flush=True)

