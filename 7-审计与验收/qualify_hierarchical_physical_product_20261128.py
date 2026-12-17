from pathlib import Path
import sys,os,json,time,re,hashlib,subprocess,shutil,signal,traceback
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114'
def sha(p):return hashlib.sha256(Path(p).read_bytes()).hexdigest()
def read(p):return json.loads(Path(p).read_text())
def qualify(candidate,out,top,lef_files,gds_files,physical_cdls):
 C=Path(candidate);O=Path(out);assert C.resolve().is_relative_to(R.resolve()) and O.resolve().is_relative_to(R.resolve())
 drc_method=E/'GPU-hierarchical-native-DRC-boundary-method-v3-20261128/status.json';drc=read(drc_method);assert sha(A/'verify_hierarchical_native_drc_boundaries_v3_20261128.py')==drc['source_sha256'];assert drc['status']=='HIERARCHICAL_FULL_NATIVE_DRC_INTERNAL_AND_PARENT_CHILD_NEGATIVES_DETECTED';assert drc['tests']['positive']['drc_counts']==drc['tests']['parent-only']['drc_counts']==[0];assert all(drc['tests'][x]['drc_counts'][0]>0 for x in ('boundary-negative','internal-negative'))
 lvs_method=E/'GPU-hierarchical-complete-reference-method-20261128/status.json';lvs=read(lvs_method);assert lvs['status']=='RECURSIVE_CDL_REFERENCE_REAL_NESTED_LVS_AND_NEGATIVES_PASS';assert all(not lvs['tests'][x]['strict_pass'] for x in ('width-negative','clock-short-negative'))
 from build_complete_hierarchical_cdl_reference_20261128 import build_reference
 assert sha(A/'build_complete_hierarchical_cdl_reference_20261128.py')==lvs['source_sha256']
 O.mkdir(exist_ok=False);pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';standard=pdk/'sky130A/libs.ref/sky130_fd_sc_hd/cdl/sky130_fd_sc_hd.cdl';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';meta=read(P/'8x128-v3-native-lvs/inputs.json');magic=Path(next(x for x in meta['tools'] if x.endswith('/magic')));netgen=Path(next(x for x in meta['tools'] if x.endswith('/netgen')))
 assert sha(setup)==lvs['setup_sha256']==drc.get('setup_sha256',lvs['setup_sha256']) and sha(tech)==drc['tech_sha256']
 for tool in (magic,netgen):assert sha(tool)==meta['tools'][str(tool)]
 state={'status':'BUILDING_FULL_HIERARCHICAL_REFERENCE','top':top,'source_sha256':sha(Path(__file__)),'drc_method_sha256':sha(drc_method),'lvs_reference_method_sha256':sha(lvs_method),'source_odb_sha256':sha(C/'routed.odb'),'source_def_sha256':sha(C/'routed.def'),'source_physical_cdl_sha256':sha(C/'physical.cdl'),'full_gpu_signoff':False}
 def save():
  p=O/'status.new';p.write_text(json.dumps(state,indent=2));p.replace(O/'status.json')
 def run(cmd,tag,input_text=None):
  with (O/(tag+'.log')).open('xb') as log:
   proc=subprocess.Popen(cmd,cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},stdout=log,stderr=subprocess.STDOUT,stdin=subprocess.PIPE if input_text is not None else subprocess.DEVNULL,start_new_session=True);state.update(active_pid=proc.pid,active_phase=tag);save()
   if input_text is not None:proc.stdin.write(input_text.encode());proc.stdin.close()
   while proc.poll() is None:
    if int(Path('/sys/fs/cgroup/routeb-course-qualification/memory.current').read_text())>int(6.25*1024**3):os.killpg(proc.pid,signal.SIGTERM);proc.wait();state['bounded_memory_stop']=True;break
    time.sleep(5)
  state.update(active_pid=None,last_exit_code=proc.returncode);save();assert proc.returncode==0,(tag,proc.returncode)
  return (O/(tag+'.log')).read_text()
 save()
 try:
  reference=build_reference(top,physical_cdls,standard,O/'reference-complete.spice');(O/'reference-preparation.json').write_text(json.dumps(reference,indent=2));shutil.copyfile(setup,O/'setup.tcl');shutil.copyfile(P/'8x128-v3-native-lvs/.magicrc',O/'.magicrc')
  from qualified_sky130_streamout_20261127 import assemble
  state['status']='ASSEMBLING_COMPLETE_HIERARCHICAL_GDS';save();gds=assemble(C,O,top,lef_files=lef_files,gds_files=gds_files);state['gds_sha256']=sha(gds);save()
  from build_complete_hierarchical_cdl_reference_20261128 import definitions
  parsed_reference=definitions((O/'reference-complete.spice').read_text());annotation=[]
  for name,row in reference['definitions'].items():
   if row['kind']!='physical_hierarchy':continue
   ports,lines=parsed_reference[name];annotation.append('.subckt '+name+' '+' '.join(ports)+'\n'+'\n'.join(lines)+'\n.ends '+name)
  (O/'port-order-annotation.cdl').write_text('\n\n'.join(annotation)+'\n');state['port_order_annotation_sha256']=sha(O/'port-order-annotation.cdl');save()
  script=f'''drc off
gds read {gds.name}
load {top}
select top cell
expand
drc euclidean on
drc check
drc catchup
drc count total
puts ROUTEB_COMPLETE_HIERARCHICAL_DRC_RECORDED
drc off
readspice port-order-annotation.cdl
load {top}
select top cell
extract style ngspice(si)
extract no capacitance
extract no coupling
extract no resistance
extract no adjust
extract unique all
extract all
ext2spice hierarchy on
ext2spice format ngspice
ext2spice cthresh infinite
ext2spice rthresh infinite
ext2spice renumber off
ext2spice scale off
ext2spice blackbox on
ext2spice subcircuit top on
ext2spice global off
ext2spice {top}
load {top}
select top cell
feedback clear
antennacheck debug
antennacheck
puts "ROUTEB_COMPLETE_HIERARCHICAL_ANTENNA [feedback count]"
feedback save antenna.feedback
puts ROUTEB_COMPLETE_HIERARCHICAL_EXTRACTION_EXPORTED
quit -noprompt
''';(O/'native.tcl').write_text(script);state['status']='COMPLETE_NATIVE_DRC_EXTRACTION_ANTENNA';save();raw=run([str(magic),'-dnull','-noconsole'],'native',script);counts=list(map(int,re.findall(r'Total DRC errors found:\s*(\d+)',raw)));ants=list(map(int,re.findall(r'ROUTEB_COMPLETE_HIERARCHICAL_ANTENNA (\d+)',raw)));assert 'ROUTEB_COMPLETE_HIERARCHICAL_EXTRACTION_EXPORTED' in raw
  state.update(drc_counts=counts,antenna_feedback_counts=ants,native_log_sha256=sha(O/'native.log'));save();assert counts==[0] and ants==[0],('Actual native geometry requires repair',counts,ants)
  extracted=O/(top+'.spice');text=extracted.read_text();assert len(re.findall(r'(?im)^[XM]\S+\s+[^\n]*sky130_fd_pr__(?:nfet|pfet)',text))>100,'No real transistor extraction'
  from build_complete_hierarchical_cdl_reference_20261128 import definitions
  extracted_defs=definitions(text);macro_evidence={}
  for name,row in reference['definitions'].items():
   if row['kind']!='physical_hierarchy':continue
   assert name in extracted_defs and extracted_defs[name][1],('Physical hierarchy missing from actual extraction',name)
   macro_evidence[name]={'port_count':len(extracted_defs[name][0]),'actual_extracted_records':len(extracted_defs[name][1])}
   assert len(extracted_defs[name][0])==row['port_count'],('Extracted physical hierarchy port count changed',name)
  state['actual_extracted_physical_hierarchies']=macro_evidence;save()
  ref=(O/'reference-complete.spice').read_text();bad=re.sub(r'(?i)\bw=([0-9.e+-]+)u',lambda m:'w='+str(float(m[1])*2)+'u',ref);assert bad!=ref;(O/'width-negative.spice').write_text(bad)
  pattern=r'(?ims)^\.subckt '+re.escape(top)+r'\s+[^\n]+\n(.*?)^\.ends';m=re.search(pattern,ref);assert m
  lines=m[1].splitlines();changed=False
  for i,line in enumerate(lines):
   tokens=line.split()
   if len(tokens)>3 and tokens[0].upper().startswith('X') and 'VDD' in tokens[1:-1] and 'VSS' in tokens[1:-1] and reference['definitions'][tokens[-1]]['records']>0:
    lines[i]=' '.join([tokens[0],*['VSS' if n=='VDD' else n for n in tokens[1:-1]],tokens[-1]]);changed=True;break
  assert changed,'No nonempty physical hierarchy PG instance for negative control';(O/'pg-short-negative.spice').write_text(ref[:m.start(1)]+'\n'.join(lines)+'\n'+ref[m.end(1):]);tests={}
  for tag,file in (('positive','reference-complete.spice'),('width-negative','width-negative.spice'),('pg-short-negative','pg-short-negative.spice')):
   script=f'lvs {{{extracted.name} {top}}} {{{file} {top}}} setup.tcl {tag}.report -full -json\nquit\n';(O/(tag+'.tcl')).write_text(script);state['status']='STRICT_TRANSISTOR_LVS_'+tag.upper();save();run([str(netgen),'-batch','source',tag+'.tcl'],tag);raw=(O/(tag+'.report')).read_text();con=[line.strip() for line in raw.splitlines() if 'Final result:' in line];props='The following cells had property errors:' in raw;passed=con==['Final result: Circuits match uniquely.'] and not props;tests[tag]={'conclusion':con,'property_errors':props,'strict_pass':passed,'report_sha256':sha(O/(tag+'.report'))};state['tests']=tests;save();assert bool(con) and (passed if tag=='positive' else not passed),(tag,tests[tag])
  state.update(status='HIERARCHICAL_PRODUCT_COMPLETE_NATIVE_DRC_STRICT_TRANSISTOR_LVS_AND_ANTENNA_PASS',extracted_sha256=sha(extracted),reference_sha256=sha(O/'reference-complete.spice'),scope='Actual supplied hierarchical fabrication GDS and complete recursive transistor reference, complete native rules and strict LVS including width and PG-short negatives. Timing and workload power are independent mandatory gates.');save();return state
 except Exception as ex:
  state.update(status='HIERARCHICAL_PRODUCT_NATIVE_QUALIFICATION_REPAIR_REQUIRED',error=repr(ex),traceback=traceback.format_exc());save();raise
