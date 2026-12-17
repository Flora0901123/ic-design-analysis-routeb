from pathlib import Path
import sys,os,json,hashlib,re,subprocess,shutil,time
R=Path(__file__).resolve().parents[1];A=R/'7-审计与验收';E=R/'8-本轮实验';P=E/'GPU-physical-acceptance-20261114';C=E/'GPU-standard-cell-memory-8x128-physical-v13-20261125';O=E/'GPU-nested-macro-hierarchical-lvs-method-v3-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10)
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
nom=json.loads((C/'nominal-acceptance-20261125.json').read_text());gds=C/'native-full-gds-check-v2/routeb_sc_memory_8x128.gds';assert sha(gds)==nom['gds_sha256'];meta=json.loads((P/'8x128-v3-native-lvs/inputs.json').read_text());magic=Path(next(k for k in meta['tools'] if k.endswith('/magic')));netgen=Path(next(k for k in meta['tools'] if k.endswith('/netgen')))
for p in (magic,netgen):assert sha(p)==meta['tools'][str(p)]
pdk=R/'9-GPU复现/downloads/openram-b2b069c/pdk';setup=pdk/'sky130A/libs.tech/netgen/sky130A_setup.tcl';tech=pdk/'sky130A/libs.tech/magic/sky130A.tech';assert sha(setup)=='b0b1013a1911d1fb41dc1a727c5a82330add975ada62919e0a8214814d9282a6';assert sha(tech)=='8f4debca9f51ced32dd24666168ea039363a8e35afda951e39646ffa4bd33aab'
sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as k
ly=k.Layout();ly.read(str(gds));macro=ly.cell('routeb_sc_memory_8x128');assert macro;top=ly.create_cell('routeb_nested_memory_lvs_witness');top.insert(k.CellInstArray(macro.cell_index(),k.Trans()))
# A parent text label alone is not a physical hierarchical connection. Add only
# port-contact paint that already exists inside the child's exact conductor geometry.
cdl_text=re.sub(r'\r?\n\+\s*',' ',(C/'physical.cdl').read_text());header=re.search(r'(?im)^\.subckt\s+routeb_sc_memory_8x128\s+([^\n]+)',cdl_text);assert header;port_names=header[1].split()
lef=(C/'block.lef').read_text();pin_blocks={m[1]:m[2] for m in re.finditer(r'(?ms)^  PIN\s+(\S+)\s*\n(.*?)^  END\s+\1\s*$',lef)};assert set(port_names)<=pin_blocks.keys()
source_text={}
for layer in ly.layer_indexes():
 for shape in macro.shapes(layer).each():
  if shape.is_text():source_text.setdefault(shape.text.string,(layer,shape.text))
metal={'li1':67,'met1':68,'met2':69,'met3':70,'met4':71,'met5':72};regions={};labels=0;port_contacts={}
for port in port_names:
 assert port in source_text;layer_name=None;placed=False
 for m in re.finditer(r'\bLAYER\s+(\w+)\s*;|\bRECT\s+([-\d.]+)\s+([-\d.]+)\s+([-\d.]+)\s+([-\d.]+)\s*;',pin_blocks[port]):
  if m[1]:layer_name=m[1];continue
  assert layer_name in metal
  idx=ly.find_layer(metal[layer_name],20);assert idx is not None
  if idx not in regions:regions[idx]=k.Region(macro.begin_shapes_rec(idx))
  rect=k.Box(*[round(float(x)/ly.dbu) for x in m.groups()[1:]]);patch=regions[idx]&k.Region(rect)
  if patch.is_empty():continue
  poly=next(patch.each());point=poly.bbox().center();assert poly.inside(point),(port,str(poly));top.shapes(idx).insert(poly)
  label_layer,original=source_text[port];top.shapes(label_layer).insert(k.Text(port,k.Trans(point.x,point.y)));labels+=1;placed=True;port_contacts[port]={'layer':layer_name,'contact_bbox_dbu':str(poly.bbox()),'source_port_rectangle_dbu':str(rect),'new_metal_outside_source_conductor':False};break
 assert placed,port
assert labels==len(port_names)
candidate=O/'nested.gds';ly.write(str(candidate));check=k.Layout();check.read(str(candidate));assert len(list(check.cell(top.name).each_inst()))==1;assert next(check.cell(top.name).each_inst()).cell.name==macro.name
# Every source cell and its local geometry/instance connections are unchanged after stream roundtrip.
def fingerprint(layout,cell):
 rows=[]
 for layer in layout.layer_indexes():
  info=layout.get_info(layer);rows.extend((str(info),s.to_s()) for s in cell.shapes(layer).each())
 for inst in cell.each_inst():rows.append(('instance',repr((inst.cell.name,inst.trans.to_s(),str(inst.a),str(inst.b),inst.na,inst.nb))))
 return hashlib.sha256(repr(sorted(rows)).encode()).hexdigest()
for cell in ly.each_cell():
 if cell.name==top.name:continue
 assert fingerprint(ly,cell)==fingerprint(check,check.cell(cell.name)),cell.name
raw=re.sub(r'\r?\n\+\s*',' ',(C/'physical.cdl').read_text());m=re.search(r'(?im)^\.subckt\s+routeb_sc_memory_8x128\s+([^\n]+)',raw);assert m;ports=m[1].split();assert 'clk0' in ports and 'clk1' in ports
wrapper='.subckt '+top.name+' '+' '.join(ports)+'\nXM0 '+' '.join(ports)+' '+macro.name+'\n.ends '+top.name+'\n';(O/'physical.cdl').write_text(raw+'\n'+wrapper);reference=(C/'complete-reference-lvs-20261125/reference-complete.spice').read_text()+'\n'+wrapper;(O/'reference-complete.spice').write_text(reference);shutil.copyfile(P/'8x128-v3-native-lvs/.magicrc',O/'.magicrc');shutil.copyfile(setup,O/'setup.tcl')
state={'status':'EXTRACTING_REAL_NESTED_GDS','pid':os.getpid(),'source_sha256':sha(Path(__file__)),'source_qualified_gds_sha256':sha(gds),'candidate_gds_sha256':sha(candidate),'unchanged_source_cell_local_geometry_and_instance_graph':True,'parent_instances':1,'parent_transform':'identity','copied_parent_port_text_labels':labels,'physical_parent_port_contacts':port_contacts,'added_parent_metal_is_subset_of_qualified_child_conductors':True,'tools':{str(x):sha(x) for x in (magic,netgen)},'setup_sha256':sha(setup),'tech_sha256':sha(tech),'full_gpu_signoff':False,'scope':'Nested macro hierarchy LVS method witness only; no full-chip boundary DRC or routing acceptance'}
def save():(O/'status.json').write_text(json.dumps(state,indent=2))
save()
try:
 script=f'''drc off
gds read nested.gds
load {top.name}
readspice physical.cdl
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
ext2spice {top.name}
puts ROUTEB_NESTED_REAL_GEOMETRY_EXTRACTION_DONE
quit -noprompt
''';(O/'extract.tcl').write_text(script)
 with (O/'extract.log').open('xb') as log:p=subprocess.run([str(magic),'-dnull','-noconsole'],cwd=O,env=os.environ|{'PDK_ROOT':str(pdk)},input=script.encode(),stdout=log,stderr=subprocess.STDOUT,timeout=1200)
 assert p.returncode==0 and 'ROUTEB_NESTED_REAL_GEOMETRY_EXTRACTION_DONE' in (O/'extract.log').read_text();ext=O/(top.name+'.spice');text=ext.read_text();defs={m[1]:m[2] for m in re.finditer(r'(?ims)^\.subckt\s+(\S+)[^\n]*\n(.*?)^\.ends',text)};assert macro.name in defs and top.name in defs;mos=len(re.findall(r'(?im)^[XM]\S+\s+[^\n]*sky130_fd_pr__(?:nfet|pfet)',text));assert mos>100 and len(re.findall(r'(?im)^X',defs[macro.name]))>1000,(mos,len(defs));state.update(status='CHECKING_NESTED_LVS_AND_NEGATIVE_CONTROLS',extracted_mos_records=mos,extracted_subcircuits=len(defs),extracted_sha256=sha(ext));save()
 bad=re.sub(r'(?i)\bw=([0-9.e+-]+)u',lambda m:'w='+str(float(m[1])*2)+'u',reference);assert bad!=reference;(O/'width-error.spice').write_text(bad);bad_ports=['clk0' if p=='clk1' else p for p in ports];bad_wrapper=wrapper.replace('XM0 '+' '.join(ports),'XM0 '+' '.join(bad_ports));assert bad_wrapper!=wrapper;(O/'clock-short.spice').write_text(reference[:-len(wrapper)]+bad_wrapper);tests={}
 for tag,file in (('positive','reference-complete.spice'),('width-error','width-error.spice'),('clock-short','clock-short.spice')):
  (O/(tag+'.tcl')).write_text(f'lvs {{{ext.name} {top.name}}} {{{file} {top.name}}} setup.tcl {tag}.report -full -json\nquit\n')
  with (O/(tag+'.log')).open('xb') as log:p=subprocess.run([str(netgen),'-batch','source',tag+'.tcl'],cwd=O,stdout=log,stderr=subprocess.STDOUT,timeout=600)
  report=(O/(tag+'.report')).read_text();con=[x.strip() for x in report.splitlines() if 'Final result:' in x];props='The following cells had property errors:' in report;passed=p.returncode==0 and con==['Final result: Circuits match uniquely.'] and not props;tests[tag]={'exit_code':p.returncode,'conclusion':con,'property_errors':props,'matches_uniquely_without_properties':passed,'report_sha256':sha(O/(tag+'.report'))};assert (passed if tag=='positive' else p.returncode==0 and bool(con) and not passed),(tag,tests[tag]);state['tests']=tests;save()
 state.update(status='NESTED_MACRO_HIERARCHICAL_TRANSISTOR_LVS_METHOD_PASS',reference_sha256=sha(O/'reference-complete.spice'),scope='One identity wrapper around a previously qualified macro; source cell geometry unchanged, actual MOS definitions extracted and hierarchy traversed; width and clock-short negatives rejected. Not whole GPU LVS or full-chip DRC. Official diode_2 intrinsic tap diode model remains absent in PDK CDL.')
except Exception as ex:state.update(status='NESTED_MACRO_LVS_METHOD_REQUIRES_REVIEW',error=repr(ex))
save();print(json.dumps(state),flush=True)
