from pathlib import Path
import re,json,hashlib,collections

def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def verify(log,netlists,top,instance_modules,lef_files):
 raw=Path(log).read_text();m=re.findall(r'Found (\d+) unannotated drivers\.\s*\n(.*?)Found (\d+) partially unannotated drivers\.',raw,re.S);assert len(m)==1,'Missing or ambiguous actual parasitic annotation report';total,body,partial=m[0];drivers=[line.strip() for line in body.splitlines() if line.strip()];assert len(drivers)==int(total);assert int(partial)==0,('Partially unannotated routed drivers',partial)
 masters={}
 for path in lef_files:
  text=Path(path).read_text()
  for cell in re.finditer(r'(?ms)^MACRO\s+(\S+)\s*\n(.*?)^END\s+\1\s*$',text):
   pins={}
   for pin in re.finditer(r'(?ms)^\s*PIN\s+(\S+)\s*\n(.*?)^\s*END\s+\1\s*$',cell[2]):
    use=re.search(r'\bUSE\s+(\w+)\s*;',pin[2]);direction=re.search(r'\bDIRECTION\s+(\w+)\s*;',pin[2]);pins[pin[1]]={'use':use[1] if use else 'SIGNAL','direction':direction[1] if direction else None}
   assert cell[1] not in masters or masters[cell[1]]==pins,('Nonidentical LEF pin ABI',cell[1]);masters[cell[1]]=pins
 modules={}
 for path in netlists:
  text=Path(path).read_text()
  for mod in re.finditer(r'(?ms)^module\s+(\S+)\s*\(.*?^endmodule',text):
   name=mod[1];body=mod[0];instances={}
   for cell in re.finditer(r'(?ms)^\s*(\S+)\s+(\S+)\s*\((.*?)\);',body):
    if cell[1]=='module':continue
    pins={p.strip().lstrip('\\'):n.strip().lstrip('\\') for p,n in re.findall(r'\.(\S+?)\s*\(([^()]*)\)',cell[3])};inst=cell[2].lstrip('\\');assert inst not in instances;instances[inst]=(cell[1],pins)
   ports={m[2].strip().lstrip('\\'):m[1] for m in re.finditer(r'(?m)^\s*(input|output|inout)\s+([^;\s]+)\s*;',body)};assert name not in modules;modules[name]={'instances':instances,'ports':ports,'text':body}
 assert top in modules;paths={'':top,**instance_modules};assert all(v in modules for v in paths.values());supply_cache={}
 def supply(module,net):
  key=(module,net)
  if key in supply_cache:return supply_cache[key]
  assert net in ('VDD','VSS') and modules[module]['ports'].get(net)=='inout',('Unproven supply driver',module,net)
  used=0
  for master,pins in modules[module]['instances'].values():
   for pin,value in pins.items():
    if value!=net:continue
    used+=1
    if master in modules:supply(master,pin)
    else:assert master in masters and pin in masters[master] and masters[master][pin]['use'] in ('POWER','GROUND'),('Supply name attached to a real signal pin',module,master,pin)
  assert used>0,('Supply has no independently checked PG endpoints',module,net)
  for assignment in re.findall(r'(?m)^\s*assign\s+([^;]+);',modules[module]['text']):assert not re.search(r'(?<![A-Za-z0-9_])'+re.escape(net)+r'(?![A-Za-z0-9_])',assignment),('Supply alias needs explicit review',module,net)
  supply_cache[key]={'checked_pg_endpoints':used};return supply_cache[key]
 accepted=[];missing=[]
 for driver in drivers:
  chosen=None
  for prefix,module in sorted(paths.items(),key=lambda v:-len(v[0])):
   if prefix and not driver.startswith(prefix+'/'):continue
   local=driver[len(prefix)+1:] if prefix else driver
   if '/' not in local and local in ('VDD','VSS'):
    evidence=supply(module,local);chosen={'driver':driver,'reason':'only_real_PG_endpoints','evidence':evidence};break
   if '/' not in local:continue
   instance,pin=local.rsplit('/',1);instance=instance.lstrip('\\')
   if instance not in modules[module]['instances']:continue
   master,pins=modules[module]['instances'][instance]
   if pin not in pins or pins[pin]=='':
    assert master in masters and pin in masters[master] and masters[master][pin]['use']=='SIGNAL' and masters[master][pin]['direction']=='OUTPUT',('Unknown allegedly disconnected driver',driver,master,pin)
    chosen={'driver':driver,'reason':'output_pin_has_no_net_connection','master':master,'pin':pin};break
  if chosen is None:missing.append(driver)
  else:accepted.append(chosen)
 assert not missing,('Missing real routed signal parasitics',missing[:20],len(missing))
 return {'status':'ALL_REAL_ROUTED_SIGNAL_DRIVERS_ANNOTATED','source_sha256':sha(Path(__file__)),'raw_unannotated_driver_count':len(drivers),'partially_unannotated_drivers':int(partial),'explicit_non_signal_exclusions':accepted,'missing_routed_signal_parasitics':0,'netlists_sha256':{str(p):sha(p) for p in netlists},'lef_files_sha256':{str(p):sha(p) for p in lef_files},'log_sha256':sha(log),'full_gpu_signoff':False}

if __name__=='__main__':
 R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O=E/'GPU-standalone-STA-postroute-PG-view-method-v3-20261128';good=verify(O/'annotations-good.log',[C/'routed.v'],'routeb_sc_memory_8x128',{},[C/'sky130.lef']);rejected=False
 try:verify(O/'annotations-no-spef-negative.log',[C/'routed.v'],'routeb_sc_memory_8x128',{},[C/'sky130.lef'])
 except AssertionError as ex:
  assert 'Missing real routed signal parasitics' in str(ex);rejected=True
 assert rejected;good['missing_spef_negative_rejected']=True;good['scope']='Actual small postroute witness, PG-only and physically disconnected output drivers proven from exact CDL/LEF/netlist interfaces; no master-name wildcard exclusions.';f=O/'parasitic-coverage-method.json';assert not f.exists();f.write_text(json.dumps(good,indent=2));print(json.dumps({'status':good['status'],'unannotated_non_signal_count':good['raw_unannotated_driver_count'],'exclusions_by_reason':dict(collections.Counter(x['reason'] for x in good['explicit_non_signal_exclusions'])),'missing_spef_negative_rejected':rejected}),flush=True)
