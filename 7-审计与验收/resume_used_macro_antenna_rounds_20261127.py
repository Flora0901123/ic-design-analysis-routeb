from pathlib import Path
import argparse,hashlib,json,os,re,shutil,subprocess,sys,time,fcntl
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114'
def sha(p):
 h=hashlib.sha256()
 with p.open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def routers():
 rows=[]
 for p in Path('/proc').glob('[0-9]*/comm'):
  try:
   if p.read_text().strip()=='openroad':rows.append((int(p.parent.name),str((p.parent/'cwd').resolve())))
  except OSError:pass
 return rows
ap=argparse.ArgumentParser();ap.add_argument('--shape',choices=('32x256','8x1024'),required=True);ap.add_argument('--source',type=Path,required=True);ap.add_argument('--guides',type=Path,required=True);ap.add_argument('--candidate');ap.add_argument('--margin',type=int,default=50);args=ap.parse_args();assert 50<=args.margin<=90
C=E/(args.candidate or ('GPU-used-port-memory-32x256-physical-v2-20261127' if args.shape=='32x256' else 'GPU-used-port-memory-8x1024-physical-v7-20261127'));assert C.parent==E and C.name.startswith('GPU-used-port-memory-');source=args.source.resolve();guides=args.guides.resolve();assert C==source.parent or C in source.parents;assert C==guides.parent or C in guides.parents;assert not routers(),routers()
O=C/('resume-antenna-rounds-'+time.strftime('%Y%m%d-%H%M%S',time.gmtime()));O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);shutil.copyfile(source,O/'source.odb');assert sha(source)==sha(O/'source.odb');shutil.copyfile(guides,O/'source.guide');shutil.copyfile(C/'status.json',O/'prior-status.json');sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')};cdl=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl'
state={'status':'HARDENING_STANDARD_CELL_MEMORY','controller_pid':os.getpid(),'controller_source_sha256':sha(Path(__file__)),'resume_directory':str(O),'resume_source_sha256':sha(O/'source.odb'),'repair_margin_percent':args.margin,'active_phase':'PER_ROUND_ANTENNA_CLOSURE','rounds':[],'full_gpu_signoff':False,'scope':'Same in-progress physical candidate, original RTL/SDC/PDK; actual antenna checks and router DRC must reach zero. Fresh OpenROAD process each round; all final native/RCX checks remain independent.'}
def save():
 for p in (C/'status.json',O/'status.json'):
  temp=p.with_suffix('.new');temp.write_text(json.dumps(state,indent=2));temp.replace(p)
source=O/'source.odb';guides=O/'source.guide';save()
try:
 while True:
  assert not routers(),routers();D=O/('round-%03d'%len(state['rounds']));D.mkdir();row={'directory':D.name,'source_odb_sha256':sha(source),'guides_sha256':sha(guides),'start_epoch':time.time()};state['rounds'].append(row)
  t=f'''set_thread_count 1
read_liberty {C}/sky130.lib
read_db {source}
read_sdc {C}/constraint.sdc
set_propagated_clock [all_clocks]
set_wire_rc -signal -layer met3
set_wire_rc -clock -layer met5
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
read_guides {guides}
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
set initial_ant [check_antennas -report_file antenna-before.rpt]
puts "ROUTEB_ANTENNA_BEFORE $initial_ant"
if {{$initial_ant > 0}} {{repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin {args.margin}}}
file mkdir checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir checkpoints
detailed_route -output_drc route-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file antenna.rpt]
global_connect
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
write_db closed-round.odb
write_guides route.guide
puts "ROUTEB_ROUND_COMPLETE drc=$drc antenna=$ant"
if {{$drc > 0}} {{error "Route still has DRC; closed-round.odb preserved for targeted repair"}}
if {{$ant == 0}} {{
 filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
 global_connect
 check_placement
 check_power_grid -net VDD
 check_power_grid -net VSS
 write_db routed.odb
 write_def routed.def
 write_verilog -include_pwr_gnd routed.v
 write_abstract_lef block.lef
 write_cdl -masters {{{cdl}}} physical.cdl
 puts "ROUTEB_FINAL_ANTENNA 0"
 puts "ROUTEB_SC_MEMORY_ROUTER_DRC 0"
 puts ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED
}}
exit
''';(D/'run.tcl').write_text(t);row['tcl_sha256']=sha(D/'run.tcl');save()
  with (D/'openroad.log').open('xb') as log:
   p=subprocess.Popen([str(exe),'-no_init','-exit','run.tcl'],cwd=D,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);state.update(active_pid=p.pid,active_phase=D.name);save();code=p.wait()
  raw=(D/'openroad.log').read_text();m=re.findall(r'ROUTEB_ROUND_COMPLETE drc=(\d+) antenna=(\d+)',raw);row.update(exit_code=code,end_epoch=time.time(),log_sha256=sha(D/'openroad.log'));assert code==0 and len(m)==1,(code,raw[-2500:]);drc,ant=map(int,m[0]);assert drc==0;row.update(router_drc=drc,antenna_nets=ant,closed_odb_sha256=sha(D/'closed-round.odb'));state['active_pid']=None;save()
  if ant==0:
   assert 'ROUTEB_SC_MEMORY_PHYSICAL_EXPORTED' in raw
   physical=('routed.odb','routed.def','routed.v','block.lef','physical.cdl')
   for name in physical:assert (D/name).exists() and not (C/name).exists(),name
   history=O/'prior-root-reports';history.mkdir();old_reports={}
   for name in ('antenna.rpt','route-drc.rpt','route.guide'):
    if (C/name).exists():shutil.copyfile(C/name,history/name);old_reports[name]=sha(history/name)
   (history/'receipt.json').write_text(json.dumps(old_reports,indent=2))
   for name in (*physical,'antenna.rpt','route-drc.rpt','route.guide'):
    assert (D/name).exists(),name;shutil.copyfile(D/name,C/name)
   state.update(status='PHYSICAL_EXPORTED_NATIVE_DRC_LVS_PENDING',routed_odb_sha256=sha(C/'routed.odb'));save();break
  source=D/'closed-round.odb';guides=D/'route.guide'
except Exception as ex:state.update(status='PER_ROUND_ANTENNA_REPAIR_REQUIRED',active_pid=None,error=repr(ex));save();raise
print(json.dumps({'status':state['status'],'out':str(O),'rounds':len(state['rounds'])}),flush=True)
