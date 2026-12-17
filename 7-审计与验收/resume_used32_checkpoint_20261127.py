from pathlib import Path
import os,json,re,subprocess,sys,hashlib,shutil,time
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));E=R/'8-本轮实验';C=E/'GPU-used-port-memory-32x256-physical-v1-20261125'
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad','A live router exists; inspect first'
 except FileNotFoundError:pass
O=C/'resume-20261127';O.mkdir(exist_ok=False);cps=sorted(list((C/'checkpoints').glob('drt_iter*.odb'))+list((C/'resume-20261126/checkpoints').glob('drt_iter*.odb')),key=lambda p:p.stat().st_mtime);src=cps[-1];assert time.time()-src.stat().st_mtime>30;shutil.copyfile(src,O/'source.odb');sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();assert sha(src)==sha(O/'source.odb');(O/'parent-status.json').write_bytes((C/'status.json').read_bytes())
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');prepare();join();P=E/'GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
for n in ('sky130.lib','constraint.sdc'):(O/n).symlink_to(C/n)
shutil.copyfile(C/'route.guide',O/'route.guide');old=(C/'run.tcl').read_text();tail=old[old.index('set_debug_level DRT snapshot 1'):];prefix='set_thread_count 1\nread_liberty sky130.lib\nread_db source.odb\nread_sdc constraint.sdc\nset_propagated_clock [all_clocks]\nset_wire_rc -signal -layer met3\nset_wire_rc -clock -layer met5\nset_routing_layers -signal met1-met4 -clock met2-met4\nread_guides route.guide\n';(O/'run.tcl').write_text(prefix+tail)
state={'status':'HARDENING_STANDARD_CELL_MEMORY','active_phase':'checkpoint-resume','controller_pid':os.getpid(),'whole_gpu_signoff':False,'resume_source':str(src),'resume_sha256':sha(O/'source.odb'),'resume_directory':str(O)}
def save():(C/'status.json').write_text(json.dumps(state,indent=2))
with (O/'openroad.log').open('xb') as f:
 p=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=f,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=p.pid;save();code=p.wait()
raw=(O/'openroad.log').read_text();ok=code==0 and 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw
if ok:
 for n in ('routed.odb','routed.def','routed.v','physical.cdl','block.lef','antenna.rpt','route-drc.rpt'):
  if (O/n).exists():assert not (C/n).exists();shutil.copyfile(O/n,C/n)
state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING' if ok else 'CHECKPOINT_RESUME_REPAIR_REQUIRED',tool_exit_code=code,active_pid=None);save();print(json.dumps(state),flush=True)
