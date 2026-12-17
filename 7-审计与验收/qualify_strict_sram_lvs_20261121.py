from pathlib import Path
import os,sys,json,re,time,hashlib,shutil,subprocess,signal,tempfile
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*')); E=R/'8-本轮实验'; N=E/'GPU-physical-acceptance-20261114/8x128-v3-native-lvs'
sys.path.insert(0,str(R/'7-审计与验收'))
from qualification_resource_guard import prepare,join
prepare();join()
sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
meta=json.loads((N/'inputs.json').read_text());netgen=Path(next(p for p in meta['tools'] if p.endswith('/netgen')))
magic=Path(next(p for p in meta['tools'] if p.endswith('/magic')))
for t in (netgen,magic):assert sha(t)==meta['tools'][str(t)]
pdk=Path('/root/.cache/routeb-openram-b2b069c/pdk'); tech=pdk/'sky130A/libs.tech/magic/sky130A.tech'; setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl'
assert sha(tech)==next(v for k,v in meta['inputs'].items() if k.endswith('/sky130A.tech'))
assert sha(setup)==sha(pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl')
def save(o,s):
 t=o/'status.tmp';t.write_text(json.dumps(s,indent=2));t.replace(o/'status.json')
def run(cmd,cwd,log,limit=3600):
 start=time.monotonic()
 with log.open('xb') as f:
  p=subprocess.Popen(cmd,cwd=cwd,env=os.environ|{'PDK_ROOT':str(pdk)},stdout=f,stderr=subprocess.STDOUT,start_new_session=True)
  try:code=p.wait(timeout=limit)
  except subprocess.TimeoutExpired:
   os.killpg(p.pid,signal.SIGTERM)
   try:p.wait(timeout=5)
   except subprocess.TimeoutExpired:os.killpg(p.pid,signal.SIGKILL);p.wait()
   code='TIMEOUT'
 return {'exit_code':code,'elapsed_seconds':time.monotonic()-start}
def compare(o,work,name,ref,tag):
 shutil.copy2(ref,work/(tag+'.sp'))
 t=work/(tag+'.tcl');t.write_text(f'lvs {{{name}.spice {name}}} {{{tag}.sp {name}}} setup.tcl {tag}.report -full -json\nquit\n')
 result=run([str(netgen),'-batch','source',t.name],work,o/(tag+'.log'),300)
 for f in work.glob(tag+'.*'):
  if f.suffix in ('.report','.json','.tcl','.sp'):shutil.copy2(f,o/f.name)
 report=o/(tag+'.report');raw=report.read_text() if report.exists() else ''
 result['conclusion']=[x.strip() for x in raw.splitlines() if 'Final result:' in x]
 result['property_errors']=('The following cells had property errors:' in raw)
 result['pass']=result['exit_code']==0 and result['conclusion']==['Final result: Circuits match uniquely.'] and 'The following cells had property errors:' not in raw
 return result
for size,runname,dirname in [('8x128','SRAM-8x128-model-corrected-recovery-1795239568801504126','independent-original-pdk-lvs-priority-20261121'),('20x64','SRAM-20x64-model-corrected-1795189860929155445','independent-original-pdk-lvs-recovery-20261121')]:
 C=E/runname;O=C/dirname;report=O/'lvs.report';name='routeb_new_1w1r_'+size;ref=C/'views'/(name+'.lvs.sp');gds=C/'views'/(name+'.gds')
 deadline=time.monotonic()+7200
 while not report.exists() or 'Final result:' not in report.read_text():
  if time.monotonic()>deadline:raise TimeoutError('No final LVS result')
  time.sleep(5)
 conclusion=[x.strip() for x in report.read_text().splitlines() if 'Final result:' in x]
 if conclusion!=['Final result: Circuits match uniquely.']:
  print(json.dumps({'size':size,'status':'LVS_NOT_PASSED','conclusion':conclusion}),flush=True);continue
 with tempfile.TemporaryDirectory(prefix='routeb-lvs-negative-') as td:
  work=Path(td);shutil.copy2(O/(name+'.spice'),work/(name+'.spice'));shutil.copy2(setup,work/'setup.tcl')
  text=ref.read_text();m=re.search(r'(?i)\bw=([0-9.]+)u',text);assert m
  bad=re.sub(r'(?i)\bw=([0-9.]+)u',lambda v:'w='+str(float(v.group(1))*2)+'u',text);width=work/'bad-width.sp';width.write_text(bad)
  tests={'width':compare(O,work,name,width,'strict-width')}
  inside=False;count=0;lines=[]
  for line in text.splitlines(True):
   if re.match(r'(?i)^\.subckt\s+'+re.escape(name)+r'\s',line):inside=True;lines.append(line);continue
   if line.lower().startswith('.ends'):inside=False
   if inside:line,n=re.subn(r'(?<!\w)clk1(?!\w)','clk0',line);count+=n
   lines.append(line)
  assert count>0,'clock must be used in top body'
  short=work/'bad-short.sp';short.write_text(''.join(lines));tests['clock_short']=compare(O,work,name,short,'strict-short')
  rejected=all(t['exit_code']==0 and t['conclusion'] and not t['pass'] for t in tests.values())
  receipt={'status':'ORIGINAL_PDK_LVS_QUALIFIED_PASS' if rejected else 'NEGATIVE_CONTROL_FAILED','macro':name,'gds_sha256':sha(gds),'schematic_sha256':sha(ref),'extracted_sha256':sha(O/(name+'.spice')),'setup_sha256':sha(setup),'tech_sha256':sha(tech),'netgen_sha256':sha(netgen),'magic_sha256':sha(magic),'conclusion':conclusion,'negative_controls':tests,'negative_controls_rejected':rejected,'scope':'Actual complete SRAM macro, original PDK extraction and comparison; full native GDS DRC, chip LVS and PPA separately pending','physical_PPA_signoff':False,'files':{f.name:sha(f) for f in O.iterdir() if f.is_file() and f.name not in ('acceptance.json','status.json')}}
  (O/'acceptance.json').write_text(json.dumps(receipt,indent=2));print(json.dumps({'size':size,'status':receipt['status'],'negative_controls':tests}),flush=True)