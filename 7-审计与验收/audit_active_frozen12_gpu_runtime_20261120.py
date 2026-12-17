from pathlib import Path
import json,hashlib,time,sys
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));O=R/'8-本轮实验/GPU-frozen12-timed-pair-20261120';cfg=json.loads((R/'8-本轮实验/GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());records=[]
for p in Path('/proc').glob('[0-9]*'):
 try:
  args=(p/'cmdline').read_bytes().split(b'\0');exe=Path(args[0].decode());rel=exe.relative_to(O)
  if len(rel.parts)!=3 or rel.parts[-1]!='host':continue
  i,v,_=rel.parts;maps=(p/'maps').read_text();bindings={}
  for name,h in cfg['rtlsim_libs'].items():
   matches={line.split()[-1] for line in maps.splitlines() if line.split()[-1].endswith('/'+name)};assert len(matches)==1,(name,matches)
   f=Path(matches.pop());actual=hashlib.sha256(f.read_bytes()).hexdigest();assert actual==h,(name,actual,h);bindings[name]={'path':str(f),'sha256':actual}
  cg=(p/'cgroup').read_text();assert 'routeb-course-qualification' in cg
  row={'status':'ACTUAL_LOADED_RTL_LIBRARIES_MATCH','observed_epoch':time.time(),'index':int(i),'variant':v,'pid':int(p.name),'cmdline':[x.decode() for x in args if x],'host_sha256':hashlib.sha256(exe.read_bytes()).hexdigest(),'bindings':bindings,'cgroup':cg,'scope':'This live process only; no retroactive process-map evidence for earlier completed cases; not physical signoff'}
  out=O/i/v/'live-runtime-audit.json';assert not out.exists();out.write_text(json.dumps(row,indent=2));records.append({'index':i,'variant':v,'pid':int(p.name)})
 except (FileNotFoundError,ProcessLookupError,PermissionError,ValueError):continue
assert len(records)==1,records
print(json.dumps(records))