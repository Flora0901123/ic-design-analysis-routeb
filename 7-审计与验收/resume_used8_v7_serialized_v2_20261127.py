from pathlib import Path
import os,sys,json,time,hashlib,subprocess,shutil,fcntl
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';C=E/'GPU-used-port-memory-8x1024-physical-v7-20261127';O=C/'resume-serialized-v2-20261127';O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
S=max(C.glob('serialized-memory-handoff-*'));parent=json.loads((S/'receipt.json').read_text());assert parent['status']=='ROUTER_CHILD_STOPPED_CHECKPOINT_PRESERVED';shutil.copyfile(S/'checkpoint.odb',O/'source.odb');assert sha(O/'source.odb')==parent['checkpoint_sha256'];shutil.copyfile(C/'status.json',O/'prior-physical-status.json')
sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((E/'GPU-physical-acceptance-20261114/gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')}
state={'status':'HARDENING_STANDARD_CELL_MEMORY','active_phase':'WAITING_FOR_SERIAL_32_FINAL_CHECKS','controller_pid':os.getpid(),'active_pid':None,'resume_directory':str(O),'resume_sha256':sha(O/'source.odb'),'full_gpu_signoff':False,'scope':'Same V7 physical checkpoint, no RTL/SDC/PDK changes; serialized recovery and independent requalification required'}
def save():
 for target in (C/'status.json',O/'status.json'):
  t=target.with_suffix('.new');t.write_text(json.dumps(state,indent=2));t.replace(target)
def live_macro_routers():
 rows=[]
 for f in Path('/proc').glob('[0-9]*/comm'):
  try:
   if f.read_text().strip()=='openroad':rows.append((int(f.parent.name),(f.parent/'cwd').resolve()))
  except OSError:pass
 return rows
save()
try:
 # Independently reopen the preserved native database before waiting; this is small compared with DRT.
 tcl='''set_thread_count 1
read_db source.odb
set b [ord::get_db_block]
set before_missing 0
foreach i [$b getInsts] {foreach t [$i getITerms] {if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr before_missing;puts "ROUTEB_BEFORE_GLOBAL_CONNECT [$i getName] [[$i getMaster] getName] [[$t getMTerm] getName]"}}}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
puts "ROUTEB_PG_TERMS_BEFORE $before_missing"
set missing 0
foreach i [$b getInsts] {foreach t [$i getITerms] {if {[[$t getMTerm] getSigType] in {POWER GROUND} && [$t getNet] eq "NULL"} {incr missing}}}
if {$missing != 0} {error "Unconnected physical PG terminals"}
puts "ROUTEB_RESUME_REOPEN_PASS [llength [$b getInsts]] [llength [$b getNets]]"
exit
''';(O/'reopen.tcl').write_text(tcl)
 with (O/'reopen.log').open('xb') as log:p=subprocess.run([str(exe),'-no_init','-exit','reopen.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,timeout=180)
 assert p.returncode==0 and 'ROUTEB_RESUME_REOPEN_PASS' in (O/'reopen.log').read_text();state['independent_reopen_pass']=True;save()
 while True:
  f=E/'GPU-used32-v2-final-checks-20261127/status.json';s=json.loads(f.read_text())
  if s['status']=='USED32_V2_ALL_REPORTS_READY_REQUIRES_INDEPENDENT_REVIEW' or s['status'].endswith('_REPAIR_REQUIRED'):
   if not live_macro_routers():break
  p=Path('/proc')/str(s['pid']);assert p.exists() and str(A/'check_used32_v2_after_physical_20261127.py').encode() in (p/'cmdline').read_bytes().split(b'\0'),'32 checker inactive without terminal receipt';time.sleep(10)
 assert not live_macro_routers(),'Do not start overlapping router'
 for n in ('sky130.lib','constraint.sdc'):(O/n).symlink_to(C/n)
 shutil.copyfile(S/'route.guide',O/'route.guide');tail=(S/'detailed-route.tcl').read_text();tail=tail[tail.index('set_debug_level DRT snapshot 1'):]
 prefix='set_thread_count 1\nread_liberty sky130.lib\nread_db source.odb\nread_sdc constraint.sdc\nset_propagated_clock [all_clocks]\nset_wire_rc -signal -layer met3\nset_wire_rc -clock -layer met5\nset_routing_layers -signal met1-met4 -clock met2-met4\nread_guides route.guide\nglobal_connect\ncheck_placement\ncheck_power_grid -net VDD\ncheck_power_grid -net VSS\n'
 (O/'run.tcl').write_text(prefix+tail);state.update(active_phase='SERIALIZED_CHECKPOINT_DETAILED_ROUTE',resumed_tcl_sha256=sha(O/'run.tcl'));save()
 with (O/'openroad.log').open('xb') as log:
  p=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=O,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=p.pid;save();code=p.wait()
 raw=(O/'openroad.log').read_text();assert code==0 and all(marker in raw for marker in ('ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED','ROUTEB_FINAL_ANTENNA 0','ROUTEB_SC_MEMORY_ROUTER_DRC 0')),(code,raw[-2000:])
 for n in ('routed.odb','routed.def','routed.v','physical.cdl','block.lef','antenna.rpt','route-drc.rpt'):
  assert (O/n).exists() and not (C/n).exists(),n;shutil.copyfile(O/n,C/n)
 state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',active_pid=None,tool_exit_code=code,routed_odb_sha256=sha(C/'routed.odb'))
except Exception as ex:state.update(status='SERIALIZED_CHECKPOINT_RESUME_REPAIR_REQUIRED',active_pid=None,error=repr(ex))
save();print(json.dumps(state),flush=True)
