import os,signal,json
from pathlib import Path
for f in Path('/proc').glob('[0-9]*/cmdline'):
 try:args=f.read_bytes().split(bytes([0]))
 except OSError:continue
 if any(a.endswith(b'/route_qualified_gpu_blocks_20261121.py') for a in args):
  pid=int(f.parent.name);children=(f.parent/'task'/str(pid)/'children').read_text().strip();assert not children,'Do not interrupt an active router';os.kill(pid,signal.SIGTERM)
from pathlib import Path
import os,sys,json,time,hashlib,subprocess,re,shutil,fcntl,signal
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';B=P/'qualified-four-block-inputs-20261121';F=P/'qualified-macro-floorplan-20261121';O=P/'qualified-four-block-implementation-resume-20261125';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest()
def save(path,data):
 temp=path.with_suffix('.new');temp.write_text(json.dumps(data,indent=2));temp.replace(path)
state={'status':'WAITING_FOR_NEW_BLOCK_INPUTS','full_chip_signoff':False,'blocks':{}};save(O/'status.json',state)
while True:
 b=json.loads((B/'status.json').read_text());timing=json.loads((P/'qualified-postplace-timing-repair-20261121/status.json').read_text())
 if b['status']=='QUALIFIED_FOUR_BLOCK_INPUTS_CREATED':break
 time.sleep(10)
meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];baseenv=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};integration=R/'student-mini-v1-cpu-gpu/sources/integration/student-mini'
# Preserve the proven track snapping and bounds check from the existing implementation.
pins=(P/'q1-block-track-aligned-global-route/run.tcl').read_text();pins=pins[pins.index('set fp [open io.tcl r]'):pins.index('global_connect')]
flow=(P/'other-blocks-physical-implementation-20261117/run.tcl').read_text().replace('set_thread_count 2','set_thread_count 1');flow=flow.replace('set_routing_layers -signal met1-met4 -clock met2-met4',pins+'\nset_routing_layers -signal met1-met4 -clock met2-met4');flow=flow.replace('global_route -guide_file route.guide -congestion_iterations 30 -verbose','global_route -guide_file route.guide -congestion_iterations 40 -verbose')
drt='''set_thread_count 1
foreach name {sky130 32x256 8x1024 8x128 20x64} {read_liberty $name.lib}
read_db global-route.odb
read_sdc constraint.sdc
set_propagated_clock [get_clocks core_clock]
set_routing_layers -signal met1-met4 -clock met2-met4
read_guides route.guide
file mkdir checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -output_guide_coverage coverage.csv -verbose 1
set count [detailed_route_num_drvs]
puts "ROUTEB_ROUTER_RETURNED drc=$count"
write_db routed.odb
write_def routed.def
write_verilog routed.v
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
check_antennas -report_violating_nets -report_file antenna.rpt
if {$count == 0} {write_abstract_lef -bloat_occupied_layers block.lef}
puts ROUTEB_DETAILED_ROUTE_EXPORTED
exit
'''
with (P/'checkpointed-detailed-routing-20261119/controller.lock').open('a') as lock:
 fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB)
 for q in ('q2_UL','q3_UR','q1_LR','q0_LL'):
  D=O/q;D.mkdir();work=Path('/root/.cache/routeb-qualified-physical-20261125')/q;work.mkdir(parents=True,exist_ok=False)
  for lib in ('sky130.lib','32x256.lib','8x1024.lib','8x128.lib','20x64.lib'):(work/lib).symlink_to(F/lib)
  for name in ('constraint.sdc','io.tcl'):(work/name).symlink_to(B/q/name)
  (work/'floor.odb').symlink_to(B/q/'block-floorplan.odb');(work/'macro-power.tcl').symlink_to(R/'8-本轮实验/GPU新身份物理输入准备-20261110/connect_openram_power.tcl');(work/'pdn.tcl').symlink_to(integration/'gpu_block_pdn.tcl')
  cfg=(B/q/'config.mk').read_text();offset=re.search(r'STUDENT_MINI_BLOCK_MET5_OFFSET\s*=\s*([^\n]+)',cfg)[1].strip();env=baseenv|{'STUDENT_MINI_BLOCK_MET5_OFFSET':offset};rec={'status':'PLACEMENT_CTS_GLOBAL_ROUTE','source_odb_sha256':sha(B/q/'block-floorplan.odb'),'constraint_sha256':sha(B/q/'constraint.sdc'),'full_chip_signoff':False};state['blocks'][q]=rec;save(O/'status.json',state);save(D/'status.json',rec)
  for phase,script in [('implementation',flow),('detailed-route',drt)]:
   if phase=='implementation' and q=='q2_UL':
    prior=P/'qualified-four-block-implementation-v2-20261121/q2_UL';receipt=json.loads((prior/'status.json').read_text());checkpoint=prior/'route-checkpoint.odb';assert sha(checkpoint)==receipt['checkpoint']['sha256']
    shutil.copyfile(checkpoint,work/'global-route.odb');shutil.copyfile(prior/'route.guide',work/'route.guide');rec['resume_checkpoint_sha256']=sha(checkpoint);rec['parent_receipt_sha256']=sha(prior/'status.json');save(D/'status.json',rec);continue
   if phase=='detailed-route' and not (work/'global-route.odb').exists():break
   (D/(phase+'.tcl')).write_text(script);(work/(phase+'.tcl')).write_text(script)
   with (D/(phase+'.log')).open('xb') as log:
    p=subprocess.Popen([str(exe),'-no_init','-exit',phase+'.tcl'],cwd=work,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);rec.update(status=phase.upper()+'_RUNNING',pid=p.pid);save(D/'status.json',rec);save(O/'status.json',state);seen=set()
    while p.poll() is None:
     cps=sorted((work/'checkpoints').glob('drt_iter*.odb'),key=lambda f:int(re.search(r'iter(\d+)',f.name)[1])) if (work/'checkpoints').exists() else []
     if len(cps)>=2:
      stable=cps[-2]
      if stable.name not in seen:
       temp=D/'route-checkpoint.new';shutil.copyfile(stable,temp);temp.replace(D/'route-checkpoint.odb');rec['checkpoint']={'source':stable.name,'sha256':sha(D/'route-checkpoint.odb')};seen.add(stable.name)
      for prior in cps[:-2]:prior.unlink()
     raw=(D/(phase+'.log')).read_text(errors='replace');counts=re.findall(r'Number of violations\s*=\s*(\d+)',raw);rec['last_violations']=int(counts[-1]) if counts else None;save(D/'status.json',rec)
     if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>7*1024**3:
      os.killpg(p.pid,signal.SIGTERM);p.wait();rec['resource_stop']=True;break
     time.sleep(20)
   rec[phase+'_exit_code']=p.returncode
   if p.returncode!=0:rec['status']=phase.upper()+'_FAILED';save(D/'status.json',rec);break
   for name in ('placed-pdn.odb','cts.odb','global-route.odb','route.guide','routed.odb','routed.def','routed.v','route-drc.rpt','coverage.csv','antenna.rpt','block.lef'):
    if (work/name).exists():shutil.copyfile(work/name,D/name)
   if phase=='detailed-route':
    raw=(D/(phase+'.log')).read_text();m=re.search(r'ROUTEB_ROUTER_RETURNED drc=(\d+)',raw);rec.update(status='ROUTER_ZERO_DRC_EXPORTED' if m and int(m[1])==0 else 'ROUTING_NEEDS_REPAIR',final_router_drc=int(m[1]) if m else None)
   save(D/'status.json',rec);save(O/'status.json',state)
  print(q,rec['status'],flush=True)
 state['status']='FOUR_BLOCK_ROUTER_ZERO_DRC' if all(v['status']=='ROUTER_ZERO_DRC_EXPORTED' for v in state['blocks'].values()) else 'FOUR_BLOCK_IMPLEMENTATION_NEEDS_REPAIR';save(O/'status.json',state)