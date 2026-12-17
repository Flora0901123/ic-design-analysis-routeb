from pathlib import Path
import os,re,json,hashlib,shutil,subprocess,sys,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125';S=C/'checkpoints';state=json.loads((C/'status.json').read_text());pid=state['active_pid'];proc=Path('/proc')/str(pid);assert proc.joinpath('cwd').resolve()==C and (proc/'comm').read_text().strip()=='openroad'
opened=set()
for p in (proc/'fd').iterdir():
 try:opened.add(p.resolve())
 except FileNotFoundError:pass
files=sorted((p for p in S.glob('drt_iter*.odb') if p.resolve() not in opened and time.time()-p.stat().st_mtime>30),key=lambda p:int(re.search(r'iter(\d+)',p.name)[1]));assert files,'No closed stable route iteration yet';src=files[-1];O=C/'independent-checkpoints'/src.stem;O.mkdir(parents=True,exist_ok=False);dst=O/src.name;sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();before=src.stat();shutil.copyfile(src,dst);value=sha(dst);assert value==sha(src) and (before.st_mtime_ns,before.st_size)==(src.stat().st_mtime_ns,src.stat().st_size)
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];(O/'read.tcl').write_text(f'set_thread_count 1\nread_db {dst}\nset b [ord::get_db_block]\nset wires 0\nforeach n [$b getNets] {{if {{[$n getWire] ne "NULL"}} {{incr wires}}}}\nputs "ROUTEB_CLOSED_MEMORY_ROUTE [$b getName] INSTANCES [llength [$b getInsts]] NETS [llength [$b getNets]] WIRED $wires"\nexit\n')
with (O/'read.log').open('xb') as f:p=subprocess.run([str(exe),'-no_init','-exit','read.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,timeout=120)
assert p.returncode==0 and 'ROUTEB_CLOSED_MEMORY_ROUTE' in (O/'read.log').read_text();receipt={'status':'CLOSED_ROUTE_SNAPSHOT_INDEPENDENT_READ_PASS','source':str(src),'sha256':value,'bytes':dst.stat().st_size,'active_router_pid_at_check':pid,'read_log_sha256':sha(O/'read.log'),'full_gpu_signoff':False};(O/'receipt.json').write_text(json.dumps(receipt,indent=2));print(json.dumps(receipt));print((O/'read.log').read_text()[-700:])
