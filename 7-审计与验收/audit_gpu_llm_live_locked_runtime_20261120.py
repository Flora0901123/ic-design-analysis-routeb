from pathlib import Path
import json,hashlib,os
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';O=E/'GPU-LLM-staged-optimized-checkpoints-1795150872290260428';cfg=json.loads((E/'GPU-Nano-RTLSIM-replay-20261118/inputs.json').read_text());processes=[]
for p in Path('/proc').glob('[0-9]*'):
 try:
  cmd=(p/'cmdline').read_bytes().replace(b'\0',b' ').decode(errors='replace')
  if cmd.startswith(str(O/'host')+' '):processes.append(p)
 except (FileNotFoundError,ProcessLookupError,PermissionError):pass
assert len(processes)==1,len(processes)
p=processes[0];maps=(p/'maps').read_text();bindings={}
for name,h in cfg['rtlsim_libs'].items():
 matches=set(line.split()[-1] for line in maps.splitlines() if line.split()[-1].endswith('/'+name));assert len(matches)==1,(name,matches)
 f=Path(matches.pop());actual=hashlib.sha256(f.read_bytes()).hexdigest();assert actual==h,(name,actual,h);bindings[name]={'path':str(f),'sha256':actual}
g=Path('/sys/fs/cgroup/routeb-course-qualification');cg=(p/'cgroup').read_text();assert 'routeb-course-qualification' in cg
result={'status':'LIVE_LOADED_LOCKED_RTL_LIBRARIES_MATCH','pid':int(p.name),'cmd':(p/'cmdline').read_bytes().replace(b'\0',b' ').decode(),'cgroup':cg,'bindings':bindings,'limits':{n:(g/n).read_text() for n in ('cpu.max','memory.max','memory.swap.max','memory.events')},'scope':'actual process maps and loaded library SHA; not physical PPA signoff'};(O/'live-locked-runtime-audit.json').write_text(json.dumps(result,indent=2));print(json.dumps({'status':result['status'],'pid':int(p.name),'libraries':list(bindings)}))
