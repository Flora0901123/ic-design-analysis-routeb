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
 result['pass']=result['exit_code']==0 and result['conclusion']==['Final result: Circuits match uniquely.']
 return result
for size,runname in [('20x64','SRAM-20x64-model-corrected-1795189860929155445'),('8x128','SRAM-8x128-model-corrected-recovery-1795239568801504126')]:
 C=E/runname;O=C/'independent-original-pdk-lvs-recovery-20261121';O.mkdir(exist_ok=False);name='routeb_new_1w1r_'+size
 state={'status':'WAITING_FOR_FULL_GENERATION','physical_PPA_signoff':False};save(O,state);print(str(O),flush=True)
 deadline=time.monotonic()+4000
 while not (C/'status.json').exists():
  if time.monotonic()>deadline:raise TimeoutError('Generation did not finish')
  time.sleep(5)
 generated=json.loads((C/'status.json').read_text())
 if generated['status']!='GENERATED_FOR_INDEPENDENT_CHECK':
  state.update(status='GENERATION_FAILED',generation=generated);save(O,state);continue
 gds=C/'views'/(name+'.gds');ref=C/'views'/(name+'.lvs.sp');assert gds.stat().st_size>10000 and ref.stat().st_size>10000
 state.update(status='EXTRACTING_FULL_GDS',gds_sha256=sha(gds),schematic_sha256=sha(ref),netgen_sha256=sha(netgen),magic_sha256=sha(magic),tech_sha256=sha(tech),setup_sha256=sha(setup),source='write-control-model-corrected-20261120',scope='SRAM macro LVS; full native DRC and top GPU LVS separate');save(O,state)
 with tempfile.TemporaryDirectory(prefix='routeb-corrected-lvs-') as td:
  work=Path(td)
  for f,target in [(gds,name+'.gds'),(ref,name+'.sp'),(N/'.magicrc','.magicrc'),(setup,'setup.tcl')]:shutil.copy2(f,work/target)
  script=(N/'run_ext.sh').read_text().replace('routeb_new_1w1r_8x128',name);(O/'run_ext.sh').write_text(script);(work/'run_ext.sh').write_text(script)
  reuse=E/'SRAM-m1m2-write-route-1795177972985200979'
  if size=='8x128' and sha(gds)==sha(reuse/'views'/(name+'.gds')):
   old=reuse/'independent-write-control-verification'/(name+'.spice');shutil.copy2(old,work/old.name);state['extraction']={'reused_identical_gds':True,'source':str(old),'sha256':sha(old)}
  else:state['extraction']=run(['sh','run_ext.sh'],work,O/'extract.log')
  ext=work/(name+'.spice')
  if not ext.exists():state.update(status='EXTRACTION_FAILED');save(O,state);continue
  shutil.copy2(ext,O/ext.name);state['extracted_sha256']=sha(ext);state['status']='COMPARING';save(O,state)
  state['lvs']=compare(O,work,name,ref,'lvs');save(O,state)
  if state['lvs']['pass']:
   text=ref.read_text(); width=re.search(r'(?i)\bw=([0-9.]+)u',text);assert width
   bad=text[:width.start(1)]+str(float(width.group(1))*2)+text[width.end(1):];wref=work/'bad-width-input.sp';wref.write_text(bad)
   state['negative_width']=compare(O,work,name,wref,'negative-width')
   lines=text.splitlines(True);inside=False;count=0;new=[]
   for line in lines:
    if re.match(r'(?i)^\.subckt\s+'+re.escape(name)+r'\s',line):inside=True;new.append(line);continue
    if line.lower().startswith('.ends'):inside=False
    if inside:line,n=re.subn(r'(?<!\w)clk1(?!\w)','clk0',line);count+=n
    new.append(line)
   assert count>0
   sref=work/'bad-short-input.sp';sref.write_text(''.join(new));state['negative_short']=compare(O,work,name,sref,'negative-short')
   state['negative_controls_rejected']=all(state[k]['exit_code']==0 and state[k]['conclusion'] and not state[k]['pass'] for k in ('negative_width','negative_short'))
   state['status']='ORIGINAL_PDK_LVS_PASS' if state['negative_controls_rejected'] else 'NEGATIVE_CONTROL_FAILED'
  else:state['status']='LVS_FAILED'
  assert sha(gds)==state['gds_sha256'] and sha(ref)==state['schematic_sha256']
  state['files']={p.name:sha(p) for p in O.iterdir() if p.is_file() and p.name!='status.json'};save(O,state);print(json.dumps({'size':size,'status':state['status'],'lvs':state['lvs']}),flush=True)