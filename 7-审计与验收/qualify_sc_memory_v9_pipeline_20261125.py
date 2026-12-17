from pathlib import Path
import sys,json,time,subprocess
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));A=R/'7-审计与验收';C=R/'8-本轮实验/GPU-standard-cell-memory-8x128-physical-v9-20261125';name=C.name
while not (C/'status.json').exists() or json.loads((C/'status.json').read_text())['status'] in ('GATE_LEVEL_DIFFERENTIAL','HARDENING_STANDARD_CELL_MEMORY'):time.sleep(5)
assert json.loads((C/'status.json').read_text())['status']=='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING'
steps=[([sys.executable,str(A/'verify_sc_memory_native_v2_20261121.py'),name],'native-v8-pipeline.log')]
for base,target in [('verify_sc_memory_complete_reference_20261125.py','complete_reference_v9_20261125.py'),('qualify_sc_memory_lvs_20261125.py','qualify_strict_v9_20261125.py')]:
 text=(A/base).read_text().replace('GPU-standard-cell-memory-8x128-physical-v7-20261121',name)
 if base.startswith('qualify_sc'):
  text=text.replace("'actual_rcx_setup_slack_ns':-1.22","'actual_rcx_setup_slack_ns':float(json.loads((C/'rcx-tt-timing/status.json').read_text())['setup_slack_ns'][-1])").replace("'actual_rcx_hold_slack_ns':0.23","'actual_rcx_hold_slack_ns':float(json.loads((C/'rcx-tt-timing/status.json').read_text())['hold_slack_ns'][-1])")
 (A/target).write_text(text);steps.append(([sys.executable,str(A/target)],target+'.log'))
for command,logname in steps:
 with (C/logname).open('xb') as log:subprocess.run(command,stdout=log,stderr=subprocess.STDOUT,check=True,timeout=8000)
print('V9_NATIVE_GEOMETRY_AND_STRICT_LVS_QUALIFIED',flush=True)