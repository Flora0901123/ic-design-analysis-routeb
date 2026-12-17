from pathlib import Path
import os,sys,json,re,time,hashlib,subprocess,shutil,fcntl,signal,traceback,ast
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';W=P/'same-version-four-block-implementation-20261129';K=P/'same-version-four-block-nominal-checks-20261129';O=P/'same-version-whole-top-physical-20261129';NAMES=('q0_LL','q1_LR','q2_UL','q3_UR')
def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for b in iter(lambda:f.read(1024*1024),b''):h.update(b)
 return h.hexdigest()
def read(p):return json.loads(Path(p).read_text())
def routers():
 result=[]
 for f in Path('/proc').glob('[0-9]*/comm'):
  try:
   if f.read_text().strip()=='openroad':result.append(int(f.parent.name))
  except OSError:pass
 return result
O.mkdir(exist_ok=False);lock=(O/'controller.lock').open('a');fcntl.flock(lock,fcntl.LOCK_EX|fcntl.LOCK_NB);state={'status':'WAITING_FOR_FOUR_BLOCK_NATIVE_AND_ACTUAL_TIMING_ACCEPTANCE','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'stages':[],'full_gpu_signoff':False,'power_acceptance':False}
def save():
 p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
save()
try:
 while True:
  checks=read(K/'status.json')
  if checks['status']=='SAME_VERSION_FOUR_BLOCK_ACTUAL_TT_TIMING_AND_COMPLETE_NATIVE_PASS':break
  assert checks['status']!='SAME_VERSION_FOUR_BLOCK_SIGNOFF_REPAIR_REQUIRED',checks
  proc=Path('/proc')/str(checks['pid']);assert proc.exists() and str(A/'check_same_version_gpu_blocks_20261129.py').encode() in (proc/'cmdline').read_bytes().split(b'\0'),'Block signoff checker inactive';time.sleep(15)
 parent=read(W/'status.json');assert sha(W/'status.json')==checks['parent_physical_receipt_sha256'];B=Path(checks['block_inputs_directory']);F=Path(checks['floorplan_directory']);fp=read(F/'receipt.json');summary=read(B/'summary.json');assert sha(B/'status.json')==parent['block_inputs_receipt_sha256'] and sha(F/'receipt.json')==parent['qualified_floorplan_receipt_sha256'];state.update(block_native_receipt_sha256=sha(K/'status.json'),block_physical_receipt_sha256=sha(W/'status.json'),block_inputs_directory=str(B),floorplan_directory=str(F));save();sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
 prepare();join();meta=read(P/'gpu-floorplan/inputs.json');exe=R/meta['openroad']['binary'];assert sha(exe)==meta['openroad']['binary_sha256'];env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib'),'STUDENT_MINI_TOP_MET5_OFFSET':'2.04'};source=R/'student-mini-v1-cpu-gpu/sources';top=summary['top'];adapters=[]
 if Path('/usr/lib/x86_64-linux-gnu/libjemalloc.so.2').exists():
  env['LD_PRELOAD']='/usr/lib/x86_64-linux-gnu/libjemalloc.so.2'
  env['MALLOC_CONF']='dirty_decay_ms:500,muzzy_decay_ms:500,narenas:2'
 for q in NAMES:
  row=checks['blocks'][q];assert row['status']=='SAME_VERSION_BLOCK_ACTUAL_TT_TIMING_AND_FULL_NATIVE_PASS';D=W/q
  for name,digest in parent['blocks'][q]['exports'].items():assert sha(D/name)==digest
  assert sha(K/q/'native/status.json')==row['native_receipt_sha256'] and sha(K/q/'rcx/block_TT.lib')==row['timing_model_sha256'];assert sha(K/q/'native'/(row['module']+'.gds'))==row['gds_sha256']
  met5=[]
  for r in parent['blocks'][q]['rounds']:
   raw=(D/(r['tag']+'.log')).read_text();v=list(map(int,re.findall(r'Total wire length on LAYER met5 = (\d+) um',raw)));assert v and all(n==0 for n in v),(q,v);met5+=v
  d=O/'qualified-block-interfaces'/q;d.mkdir(parents=True);lef=d/(row['module']+'.lef');shutil.copyfile(D/'block.lef',lef)
  interface={'status':'SAME_VERSION_BLOCK_ACTUAL_TT_TIMING_AND_FULL_NATIVE_PASS','abstract':{'lef':str(lef),'lib':str(K/q/'rcx/block_TT.lib')},'max_routing_layer':'met4','actual_signal_met5_lengths_um':met5,'custom_native_receipt_sha256':row['native_receipt_sha256'],'source_lef_sha256':sha(D/'block.lef'),'interface_lef_sha256':sha(lef),'source_physical_receipt_sha256':sha(D/'status.json'),'full_gpu_signoff':False};f=d/'interface.json';f.write_text(json.dumps(interface,indent=2));adapters.append(f)
 template=source/'scripts/prepare_student_mini_gpu_top.py';text=template.read_text();text=text.replace('ROOT = Path(__file__).resolve().parents[1]','ROOT = Path('+repr(str(source))+')');text=text.replace("done.get('status') != 'PLATFORM_PHYSICAL_ROUTE_STAGE_PASS'","done.get('status') != 'SAME_VERSION_BLOCK_ACTUAL_TT_TIMING_AND_FULL_NATIVE_PASS'");text=text.replace('if args.block_runs:\n        insts','if False:\n        insts',1);text=text.replace("(ROOT / 'integration/student-mini/gpu_constraint.sdc').read_text()","Path("+repr(str(F/'constraints.sdc'))+").read_text()");ast.parse(text);adapted=O/'prepare-top.py';adapted.write_text(text);D=O/'top';D.mkdir();state.update(status='PREPARING_SAME_VERSION_TOP_INPUTS',original_prepare_sha256=sha(template),adapted_prepare_sha256=sha(adapted));save()
 with (O/'prepare-top.log').open('xb') as log:p=subprocess.run([sys.executable,str(adapted),'--blocks',str(B),'--block-runs',*[str(p) for p in adapters],'--out',str(D)],stdout=log,stderr=subprocess.STDOUT)
 assert p.returncode==0 and sha(D/'constraint.sdc')==sha(F/'constraints.sdc'),'Top generator failed or changed original timing contract';assert (D/'top.v').read_text().strip()==(B/'top.v').read_text().strip(),'Unexpected logical top rewiring'
 io=(D/'io.tcl').read_text();pattern=r'place_pin -pin_name \{([^}]+)\} -layer (\S+) -location \{([^}]+)\} -pin_size \{([^}]+)\}';rows=re.findall(pattern,io);assert rows
 pins=(P/'q1-block-track-aligned-global-route/run.tcl').read_text();pins=pins[pins.index('set fp [open io.tcl r]'):pins.index('global_connect')];(D/'io.tcl').write_text('set student_mini_pins [dict create]\n'+'\n'.join('dict set student_mini_pins {'+port+'} {'+layer+' '+loc+' '+size+'}' for port,layer,loc,size in rows)+'\n')
 pdn=source/'integration/student-mini/gpu_top_pdn.tcl';bridge=source/'integration/student-mini/gpu_top_pdn_bridge.tcl';clock=source/'integration/student-mini/gpu_top_clock_pin_buffers.tcl'
 for f in (pdn,bridge,clock):shutil.copyfile(f,D/f.name)
 common='set_thread_count 1\nread_liberty '+str(F/'sky130.lib')+'\n'+''.join('read_liberty '+str(K/q/'rcx/block_TT.lib')+'\n' for q in NAMES)
 setup='read_sdc constraint.sdc\nset_dont_use [get_lib_cells {*/*lpflow* */*probe*}]\nset_wire_rc -signal -layer met3\nset_wire_rc -clock -layer met5\n'
 pg='''global_connect
set block [ord::get_db_block]
foreach inst [$block getInsts] {foreach term [$inst getITerms] {if {[[$term getMTerm] getSigType] in {POWER GROUND} && [$term getNet] eq "NULL"} {error "Unbound whole-top physical PG terminal"}}}
check_placement
check_power_grid -net VDD
check_power_grid -net VSS
'''
 def run(tag,script,binary=exe):
  assert not routers(),routers();(D/(tag+'.tcl')).write_text(script);row={'tag':tag,'source_sha256':sha(D/(tag+'.tcl')),'start_epoch':time.time()};state['stages'].append(row);state['status']=tag.upper();save()
  with (D/(tag+'.log')).open('xb') as log:
   cmd=[str(binary),'-no_init','-exit',tag+'.tcl'] if binary==exe else [str(binary),'-exit','-no_splash',tag+'.tcl'];p=subprocess.Popen(cmd,cwd=D,env=env,stdout=log,stderr=subprocess.STDOUT,start_new_session=True);row['pid']=p.pid;state['active_pid']=p.pid;save();seen=set()
   while p.poll() is None:
    cps=sorted((D/(tag+'-checkpoints')).glob('drt_iter*.odb'),key=lambda f:int(re.search(r'iter(\d+)',f.name)[1])) if (D/(tag+'-checkpoints')).exists() else []
    if len(cps)>=2 and cps[-2].name not in seen:
     target=D/(tag+'-stable.odb');tmp=target.with_suffix('.new');shutil.copyfile(cps[-2],tmp);tmp.replace(target);seen.add(cps[-2].name);state['stable_checkpoint']={'path':str(target),'sha256':sha(target),'native_snapshot':cps[-2].name};save()
     for old in cps[:-2]:
      assert old.resolve().is_relative_to(O.resolve());old.unlink()
    _cg=Path('/sys/fs/cgroup/routeb-course-qualification');_anon=next((int(l.split()[1]) for l in (_cg/'memory.stat').read_text().splitlines() if l.startswith('anon ')),0);_swp=int((_cg/'memory.swap.current').read_text()) if (_cg/'memory.swap.current').exists() else 0
    if _anon+_swp>int(16.0*1024**3):os.killpg(p.pid,signal.SIGTERM);p.wait();row['bounded_memory_stop']=True;break
    time.sleep(5)
  raw=(D/(tag+'.log')).read_text();row.update(exit_code=p.returncode,end_epoch=time.time(),log_sha256=sha(D/(tag+'.log')));state['active_pid']=None;save();assert p.returncode==0 and not re.search(r'(?im)^Error:|Creating black box',raw),(tag,row);return raw
 lefs=[F/'tech.lef',F/'sky130.lef',*[D/(checks['blocks'][q]['module']+'.lef') for q in NAMES]]
 t='set_thread_count 1\nread_lef -tech -library '+str(lefs[0])+'\n'+''.join('read_lef -library '+str(f)+'\n' for f in lefs[1:])+common+f'read_verilog top.v\nlink_design {top}\n'+setup+f'initialize_floorplan -die_area {{0 0 {summary["die"]} {summary["die"]}}} -core_area {{10 10 {summary["die"]-10} {summary["die"]-10}}} -site unithd\nmake_tracks\nsource macro-placement.tcl\n'+'''tapcell -distance 14 -tapcell_master sky130_fd_sc_hd__tapvpwrvgnd_1 -endcap_master sky130_fd_sc_hd__decap_3
'''+pins+'''write_db floorplan.odb
source gpu_top_pdn.tcl
pdngen
source gpu_top_pdn_bridge.tcl
'''+pg+'''write_db placed-pdn.odb
clock_tree_synthesis -buf_list {sky130_fd_sc_hd__clkbuf_2 sky130_fd_sc_hd__clkbuf_4 sky130_fd_sc_hd__clkbuf_8} -root_buf sky130_fd_sc_hd__clkbuf_8 -sink_clustering_enable -repair_clock_nets -sink_clustering_size 1 -sink_clustering_max_diameter 50 -macro_clustering_size 1 -macro_clustering_max_diameter 50 -distance_between_buffers 300 -balance_levels
source gpu_top_clock_pin_buffers.tcl
set_propagated_clock [all_clocks]
'''+pg+'''write_db cts.odb
puts ROUTEB_WHOLE_TOP_CTS_EXPORTED
exit
''';raw=run('floorplan-pdn-cts',t);assert 'ROUTEB_WHOLE_TOP_CTS_EXPORTED' in raw and 'STUDENT_MINI_TOP_CLOCK_PIN_BUFFERS 4' in raw
 grt_hook=source/'integration/student-mini/grt_allow_congestion.tcl'
 t=common+'read_db cts.odb\n'+setup+f'source {grt_hook}\n'+'''foreach _n [[ord::get_db_block] getNets] { if {[$_n getNonDefaultRule] ne "NULL"} { $_n setNonDefaultRule NULL } }
set_dont_use [get_lib_cells {*/*lpflow* */*probe* */*dly*}]
set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
global_route -guide_file before-repair.guide -congestion_iterations 15 -verbose
estimate_parasitics -global_routing
repair_timing -setup -setup_margin 0.20 -sequence sizeup,swap,buffer
unset_dont_use [get_lib_cells {*/*dly*}]
repair_timing -hold -hold_margin 0.30 -max_buffer_percent 30
detailed_placement -max_displacement {500 500}
global_connect
write_db timing-repaired.odb
global_route -guide_file route.guide -congestion_iterations 25 -verbose
repair_antennas sky130_fd_sc_hd__diode_2 -ratio_margin 50 -iterations 5
'''+pg+'''estimate_parasitics -global_routing
puts ROUTEB_WHOLE_TOP_GRT_FINAL
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
write_db global-route.odb
write_guides route.guide
puts ROUTEB_WHOLE_TOP_GRT_EXPORTED
exit
''';raw=run('timing-global-route',t);tail=raw.split('ROUTEB_WHOLE_TOP_GRT_FINAL',1)[1];su=float(re.findall(r'worst slack max\s+([-\d.]+)',tail)[-1]);ho=float(re.findall(r'worst slack min\s+([-\d.]+)',tail)[-1]);state.update(estimated_setup_ns=su,estimated_hold_ns=ho);save();assert su>=0 and ho>=0,('Actual top context still requires repair',su,ho)
 cdl=R/'9-GPU复现/downloads/openram-b2b069c/pdk/sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl';masters=[cdl,*[W/q/'physical.cdl' for q in NAMES]];route_source='global-route.odb';guide='route.guide';rounds=[];state['rounds']=rounds
 while True:
  tag='detail-%03d'%len(rounds);closed=tag+'-closed.odb';outguide=tag+'.guide'
  t=common+'read_db '+route_source+'\n'+setup+f'source {grt_hook}\n'+'''set_propagated_clock [all_clocks]
set_routing_layers -signal met1-met4 -clock met2-met4
remove_fillers
'''+pg+'read_guides '+guide+'\n'+'''set ant_before [check_antennas -report_file antenna-before.rpt]
if {$ant_before>0} {repair_antennas sky130_fd_sc_hd__diode_2 -diode_only -ratio_margin 50}
'''+f'''file mkdir {tag}-checkpoints
set_debug_level DRT snapshot 1
detailed_route_debug -snapshot_dir {tag}-checkpoints
detailed_route -output_drc {tag}-drc.rpt -drc_report_iter_step 1 -verbose 1
set drc [detailed_route_num_drvs]
set ant [check_antennas -report_file {tag}-antenna.rpt]
'''+pg+f'''write_db {closed}
write_guides {outguide}
puts "ROUTEB_WHOLE_TOP_ROUND drc=$drc antenna=$ant"
if {{$drc>0}} {{error "Actual whole-top router DRC requires repair; closed ODB retained"}}
if {{$ant==0}} {{
 filler_placement {{sky130_fd_sc_hd__fill_8 sky130_fd_sc_hd__fill_4 sky130_fd_sc_hd__fill_2 sky130_fd_sc_hd__fill_1}}
'''+pg+'''write_db routed.odb
write_def routed.def
write_verilog -include_pwr_gnd routed.v
write_cdl -masters {'''+ ' '.join(str(f) for f in masters)+'''} physical.cdl
puts ROUTEB_WHOLE_TOP_PHYSICAL_EXPORTED
}
exit
''';raw=run(tag,t);m=re.findall(r'ROUTEB_WHOLE_TOP_ROUND drc=(\d+) antenna=(\d+)',raw);assert len(m)==1;drc,ant=map(int,m[0]);rounds.append({'tag':tag,'drc':drc,'antenna':ant,'closed_odb_sha256':sha(D/closed)});save()
  if ant==0:assert 'ROUTEB_WHOLE_TOP_PHYSICAL_EXPORTED' in raw;break
  route_source=closed;guide=outguide
 state.update(status='SAME_VERSION_WHOLE_TOP_ROUTER_DRC_ANTENNA_ZERO_EXPORTED',exports={n:sha(D/n) for n in ('routed.odb','routed.def','routed.v','physical.cdl')});save()
 model=P/'openrcx-model-inputs-v2-20261121/rcx_sky130_shared.rules';assert sha(model)==read(model.parent/'source.json')['resolved_model_sha256'];t=common+'read_db routed.odb\n'+setup+'set_propagated_clock [all_clocks]\n'+pg+f'''define_process_corner -ext_model_index 0 X
extract_parasitics -ext_model_file {model} -corner_cnt 1
write_spef routed.spef
puts ROUTEB_WHOLE_TOP_ACTUAL_SPEF_EXPORTED
exit
''';raw=run('actual-rcx',t);assert 'ROUTEB_WHOLE_TOP_ACTUAL_SPEF_EXPORTED' in raw
 witness=read(E/'GPU-standalone-STA-postroute-PG-view-method-v3-20261128/status.json');from build_sta_physical_only_support_20261128 import build_support
 assert witness['status']=='PINNED_STANDALONE_STA_POSTROUTE_PG_NETLIST_SPEF_MATCHES_OPENROAD_WITNESS' and witness['logic_placeholder_negative_rejected'] and sha(A/'build_sta_physical_only_support_20261128.py')==witness['support_builder_sha256'];netlists=[D/'routed.v',*[W/q/'routed.v' for q in NAMES]];support=build_support(netlists,F/'sky130.lib',F/'sky130.lef',cdl,D/'sta-physical-only-support.v');(D/'sta-physical-only-support.json').write_text(json.dumps(support,indent=2));tool=read(E/'OpenSTA工具搭建-20261110-v4/status.json');sta=R/tool['binary_relative'];assert sha(sta)==tool['binary_sha256']==witness['sta_sha256']
 t='read_liberty '+str(F/'sky130.lib')+'\n'+''.join('read_liberty '+str(R/fp['macros'][shape]['views']['lib']['path'])+'\n' for shape in ('32x256','8x1024','8x128','20x64'))+'read_verilog sta-physical-only-support.v\n'+''.join('read_verilog '+str(f)+'\n' for f in netlists)+f'link_design {top}\nread_sdc constraint.sdc\nset_propagated_clock [all_clocks]\nread_spef routed.spef\n'+''.join('read_spef -path '+checks['blocks'][q]['module']+'_inst '+str(K/q/'rcx/routed.spef')+'\n' for q in NAMES)+'''report_parasitic_annotation -report_unannotated
report_checks -path_delay max -group_path_count 10 -format full_clock_expanded -digits 3 > fullchip-checks.rpt
report_checks -path_delay min -group_path_count 10 -format full_clock_expanded -digits 3 >> fullchip-checks.rpt
report_check_types -max_slew -max_capacitance -max_fanout -violators >> fullchip-checks.rpt
report_worst_slack -max -digits 6
report_worst_slack -min -digits 6
puts ROUTEB_SAME_VERSION_FULLCHIP_ACTUAL_STA_COMPLETE
exit
''';raw=run('fullchip-sta',t,sta);assert 'ROUTEB_SAME_VERSION_FULLCHIP_ACTUAL_STA_COMPLETE' in raw
 from verify_sta_parasitic_coverage_20261128 import verify as verify_coverage
 coverage_proof=read(E/'GPU-standalone-STA-postroute-PG-view-method-v3-20261128/parasitic-coverage-method.json');assert coverage_proof['status']=='ALL_REAL_ROUTED_SIGNAL_DRIVERS_ANNOTATED' and coverage_proof['missing_spef_negative_rejected'];assert sha(A/'verify_sta_parasitic_coverage_20261128.py')==coverage_proof['source_sha256']
 coverage=verify_coverage(D/'fullchip-sta.log',netlists,top,{checks['blocks'][q]['module']+'_inst':checks['blocks'][q]['module'] for q in NAMES},[*lefs,*[R/row['views']['lef']['path'] for row in fp['macros'].values()]]);(D/'fullchip-parasitic-coverage.json').write_text(json.dumps(coverage,indent=2));state['fullchip_parasitic_coverage_sha256']=sha(D/'fullchip-parasitic-coverage.json');save()
 su=float(re.findall(r'worst slack max\s+([-\d.]+)',raw)[-1]);ho=float(re.findall(r'worst slack min\s+([-\d.]+)',raw)[-1]);state.update(fullchip_actual_setup_ns=su,fullchip_actual_hold_ns=ho,top_spef_sha256=sha(D/'routed.spef'),fullchip_sta_sha256=sha(D/'fullchip-sta.log'));save();assert min(su,ho)>=0,('Actual full-chip paths require real repair',su,ho)
 from qualify_hierarchical_physical_product_20261128 import qualify
 gds_files=[E/'GPU-canonical-hd-gds-inputs-20261127/canonical-hd-library.gds',*[K/q/'native'/(checks['blocks'][q]['module']+'.gds') for q in NAMES]];physical_cdls=[D/'physical.cdl',*[W/q/'physical.cdl' for q in NAMES],*[R/row['views']['cdl']['path'] for row in fp['macros'].values()]];result=qualify(D,O/'complete-native',top,lefs,gds_files,physical_cdls);assert result['status']=='HIERARCHICAL_PRODUCT_COMPLETE_NATIVE_DRC_STRICT_TRANSISTOR_LVS_AND_ANTENNA_PASS'
 state.update(status='SAME_VERSION_WHOLE_GPU_NATIVE_AND_ACTUAL_TT_TIMING_PASS_POWER_PENDING',whole_gds_sha256=result['gds_sha256'],complete_native_receipt_sha256=sha(O/'complete-native/status.json'),clock_period_ns=10,corner='TT 1.8V 25C',scope='Whole-top plus four real routed blocks and same qualified memory views; complete native DRC/transistor LVS/antenna and hierarchical actual timing. Real LLM workload activity, complete macro internal power, energy and final PPA acceptance remain mandatory.',power_acceptance=False,full_gpu_signoff=False);save()
except Exception as ex:
 state.update(status='SAME_VERSION_WHOLE_TOP_IMPLEMENTATION_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
