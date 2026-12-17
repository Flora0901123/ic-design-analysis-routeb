"""Pinned Sky130 streamout, followed by independent native product qualification."""
from pathlib import Path
import sys,json,hashlib,importlib.util,time,collections

def sha(p):
 h=hashlib.sha256()
 with Path(p).open('rb') as f:
  for chunk in iter(lambda:f.read(1024*1024),b''):h.update(chunk)
 return h.hexdigest()

def assemble(candidate,out,design_name,lef_files=None,gds_files=None):
 R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';I=E/'GPU-streamout-tool-inputs-20261127';K=E/'GPU-canonical-hd-gds-inputs-20261127';W=E/'GPU-klayout-streamout-method-check-v4-20261127';C=Path(candidate);O=Path(out)
 witness=json.loads((W/'native-method-validation.json').read_text());assert witness['status']=='STREAMOUT_METHOD_COMPLETE_NATIVE_DRC_STRICT_LVS_ANTENNA_VALIDATED_ON_SMALL_MACRO'
 V=E/'GPU-standard-cell-memory-8x128-klayout-validation-v4-20261127';assert sha(V/'strict-native-acceptance-20261125/acceptance.json')==witness['strict_acceptance_sha256'];assert sha(V/'native-gds-antenna-20261125/status.json')==witness['native_antenna_sha256']
 transform=json.loads((W/'status.json').read_text());assert transform['geometry_differences']==[];assert sha(W/'candidate.gds')==transform['candidate_gds_sha256']
 strict=json.loads((V/'strict-native-acceptance-20261125/acceptance.json').read_text());ant=json.loads((V/'native-gds-antenna-20261125/status.json').read_text());assert strict['status']=='SINGLE_MACRO_FULL_GDS_DRC_AND_STRICT_LVS_PASS' and strict['drc_counts']==[0] and all(v['rejected'] for v in strict['negative_controls'].values());assert ant['status']=='COMPLETE_GDS_NATIVE_ANTENNA_PASS' and ant['feedback_counts']==['0'];assert strict['gds_sha256']==ant['gds_sha256']==transform['candidate_gds_sha256']==sha(V/'native-full-gds-check-v2/routeb_sc_memory_8x128.gds')
 O.mkdir(exist_ok=True);assert not (O/(design_name+'.gds')).exists() and not (O/'streamout-before-pin-mirror.gds').exists(),'Refuse to overwrite prior GDS evidence'
 inputs=json.loads((I/'receipt.json').read_text())
 for name,row in inputs['files'].items():assert sha(I/name)==row['sha256']
 cache=json.loads((K/'status.json').read_text());assert cache['status']=='CANONICAL_MASTER_SUBSET_GEOMETRY_MATCH';assert sha(K/'canonical-hd-library.gds')==cache['canonical_gds_sha256']
 sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
 assert kdb.__version__=='0.30.14'
 lef_files=list(lef_files or [C/'tech.lef',C/'sky130.lef']);gds_files=list(gds_files or [K/'canonical-hd-library.gds']);start=time.monotonic();tech=kdb.Technology();tech.load(str(I/'sky130hd.lyt'));options=tech.load_layout_options;cfg=options.lefdef_config;cfg.lef_files=[str(p) for p in lef_files];options.lefdef_config=cfg;tech.load_layout_options=options;resolved=O/'streamout-technology.lyt';tech.save(str(resolved))
 spec=importlib.util.spec_from_file_location('routeb_pinned_def2stream',I/'def2stream.py');mod=importlib.util.module_from_spec(spec);spec.loader.exec_module(mod);raw=O/'streamout-before-pin-mirror.gds';errors=mod.merge_gds(kdb,str(resolved),'',str(C/'routed.def'),design_name,' '.join(str(p) for p in gds_files),'',str(raw));assert errors==0
 l=kdb.Layout();l.read(str(raw));top=l.cell(design_name);assert top and not l.cell('routeb_canonical_hd_library_root');mirrored=0
 for layer in (67,68,69,70,71,72):
  pin=l.find_layer(layer,16)
  if pin is None:continue
  for s in list(top.shapes(pin).each()):
   dst=top.shapes(l.layer(layer,20))
   if s.is_box():dst.insert(s.box);mirrored+=1
   elif s.is_polygon():dst.insert(s.polygon);mirrored+=1
   elif s.is_path():dst.insert(s.path);mirrored+=1
 def sum_counters():
  counts=collections.Counter()
  for inst in top.each_inst():
   if inst.cell.name.startswith('sky130_fd_sc_hd__'):counts[inst.cell.name]+=max(1,inst.na)*max(1,inst.nb)
  return counts
 def texts():return sorted((str(l.get_info(i)),s.text.string,s.text.x,s.text.y) for i in l.layer_indices() for s in top.shapes(i).each() if s.is_text())
 before=sum_counters();labels_before=texts();via_defs=set();flattened=0;l.start_changes()
 try:
  for inst in list(top.each_inst()):
   if not inst.cell.name.startswith('VIA_'):continue
   cell=inst.cell
   if cell.name not in via_defs:
    assert cell.child_instances()==0
    for i in l.layer_indices():
     info=l.get_info(i)
     for shape in cell.shapes(i).each():assert not shape.is_text() and ((info.layer in (67,68,69,70,71,72) and info.datatype==20) or (info.layer in (67,68,69,70,71) and info.datatype==44)),(cell.name,str(info))
    via_defs.add(cell.name)
   flattened+=max(1,inst.na)*max(1,inst.nb);inst.flatten()
 finally:l.end_changes()
 assert before==sum_counters() and labels_before==texts()
 clean=kdb.Layout();clean.dbu=l.dbu;target=clean.create_cell(design_name);target.copy_tree(top);assert not any(c.name.startswith('VIA_') or c.name=='routeb_canonical_hd_library_root' or c.is_empty() for c in clean.each_cell());dest=O/(design_name+'.gds');clean.write(str(dest))
 record={'status':'COMPLETE_STREAMOUT_REQUIRES_NATIVE_PRODUCT_CHECKS','full_gpu_signoff':False,'source_def_sha256':sha(C/'routed.def'),'lef_inputs':{str(p):sha(p) for p in lef_files},'gds_inputs':{str(p):sha(p) for p in gds_files},'original_pdk_master_gds_sha256':cache['source_gds_sha256'],'output_gds_sha256':sha(dest),'method_witness_sha256':sha(W/'native-method-validation.json'),'via_transform_witness_sha256':sha(W/'status.json'),'official_streamer_sha256':sha(I/'def2stream.py'),'builder_sha256':sha(Path(__file__)),'klayout_version':kdb.__version__,'official_wheel_sha256':inputs['wheel_sha256'],'mirrored_exact_def_pin_shapes':mirrored,'flattened_artificial_via_instances':flattened,'standard_cell_master_counts_preserved':dict(before),'seconds':time.monotonic()-start,'scope':'Same pinned LEF/DEF and normalized real PDK GDS masters, no empty cells; only exact DEF pin geometry is mirrored to drawing purposes and artificial via containers are flattened. Complete native DRC/LVS/antenna are always separate mandatory product checks.'};(O/'streamout-provenance.json').write_text(json.dumps(record,indent=2));return dest

if __name__=='__main__':
 assert len(sys.argv)==4,'candidate_directory output_directory top_module'
 sys.path.insert(0,str(Path(__file__).resolve().parent));from qualification_resource_guard import prepare,join
 prepare();join();print(str(assemble(Path(sys.argv[1]),Path(sys.argv[2]),sys.argv[3])),flush=True)

