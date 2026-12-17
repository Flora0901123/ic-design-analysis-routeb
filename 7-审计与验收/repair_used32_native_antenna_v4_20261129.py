from pathlib import Path
import sys,os,json,hashlib,subprocess,time,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-used-port-memory-32x256-physical-v3-20261128';O=E/'GPU-used-port-memory-32x256-physical-v4-20261129'
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
for f in Path('/proc').glob('[0-9]*/comm'):
 try:assert f.read_text().strip()!='openroad','Existing router; do not duplicate'
 except FileNotFoundError:pass
ant=json.loads((C/'native-gds-antenna-20261125/status.json').read_text());strict=json.loads((C/'strict-native-acceptance-20261125/acceptance.json').read_text());assert ant['status']=='NATIVE_ANTENNA_REPAIR_REQUIRED' and ant['gds_sha256']==strict['gds_sha256'];assert sha(C/'routed.odb')=='e0ffba2a6b12c8b66cbcf84a5dfb478916555f13600b75919138a5adfecbd9aa'
O.mkdir(exist_ok=False);Path('/sys/fs/cgroup/cgroup.subtree_control').write_text('+cpu +memory');sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256']
for n in ('tech.lef','sky130.lef','sky130.lib','constraint.sdc','mapped.v','tb.v','timescale.v','sky130-functional-compatible.v'):(O/n).symlink_to(C/n)
state={'status':'HARDENING_STANDARD_CELL_MEMORY','controller_pid':os.getpid(),'active_phase':'CONSERVATIVE_NATIVE_ANTENNA_REPAIR','parent_odb_sha256':sha(C/'routed.odb'),'native_parent_feedback_count':1127,'native_parent_gds_sha256':ant['gds_sha256'],'repair_ratio_margin_percent':90,'full_gpu_signoff':False,'scope':'New V4 physical candidate; no PDK rule or timing contract change. Force conservative diode repair even when abstract antenna count is zero. Complete native geometry and actual RCX must be repeated.'}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 script=f'''set_thread_count 1
read_liberty sky130.lib
read_db {C}/routed.odb
read_sdc constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides {C}/route.guide
set block [ord::get_db_block]
set before 0
foreach inst [$block getInsts] {{if {{[[$inst getMaster] getName] eq "sky130_fd_sc_hd__diode_2"}} {{incr before}}}}
repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 90 -iterations 1
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set after 0
foreach inst [$block getInsts] {{if {{[[$inst getMaster] getName] eq "sky130_fd_sc_hd__diode_2"}} {{incr after}}}}
puts "ROUTEB_CONSERVATIVE_DIODE_COUNTS $before $after"
write_db antenna-preroute.odb
write_guides route.guide
puts ROUTEB_NATIVE_ANTENNA_REPAIR_CHECKPOINT_EXPORTED
exit
''';(O/'repair.tcl').write_text(script)
 with (O/'repair.log').open('xb') as log:
  p=subprocess.Popen([str(exe),'-no_init','-exit','repair.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state['active_pid']=p.pid;save();code=p.wait()
 assert code==0 and 'ROUTEB_NATIVE_ANTENNA_REPAIR_CHECKPOINT_EXPORTED' in (O/'repair.log').read_text();state.update(active_pid=None,repair_checkpoint_sha256=sha(O/'antenna-preroute.odb'));save()
 with (O/'round-controller.log').open('xb') as log:
  p=subprocess.Popen([sys.executable,str(A/'resume_used_macro_antenna_rounds_20261127.py'),'--shape','32x256','--candidate',O.name,'--margin','90','--source',str(O/'antenna-preroute.odb'),'--guides',str(O/'route.guide')],stdout=log,stderr=subprocess.STDOUT);code=p.wait()
 assert code==0
except Exception as ex:state.update(status='NATIVE_ANTENNA_V4_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
