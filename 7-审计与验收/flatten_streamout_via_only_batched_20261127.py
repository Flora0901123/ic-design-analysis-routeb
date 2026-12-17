from pathlib import Path
import sys,json,hashlib,time
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';S=E/'GPU-klayout-streamout-method-check-v2-20261127';O=E/'GPU-klayout-streamout-method-check-v4-20261127';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as kdb
sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join
prepare();join();sha=lambda p:hashlib.sha256(p.read_bytes()).hexdigest();l=kdb.Layout();l.read(str(S/'candidate.gds'));name='routeb_sc_memory_8x128';top=l.cell(name);before_std=sum(max(1,i.na)*max(1,i.nb) for i in top.each_inst() if i.cell.name.startswith('sky130_fd_sc_hd__'));flattened=0;via_defs=set();start=time.monotonic()
l.start_changes()
for inst in list(top.each_inst()):
 if not inst.cell.name.startswith('VIA_'):continue
 c=inst.cell;assert c.child_instances()==0
 for layer in l.layer_indices():
  info=l.get_info(layer)
  for shape in c.shapes(layer).each():assert not shape.is_text() and ((info.layer in (67,68,69,70,71,72) and info.datatype==20) or (info.layer in (67,68,69,70,71) and info.datatype==44)),(c.name,str(info))
 via_defs.add(c.name);flattened+=max(1,inst.na)*max(1,inst.nb);inst.flatten()
l.end_changes()
assert sum(max(1,i.na)*max(1,i.nb) for i in top.each_inst() if i.cell.name.startswith('sky130_fd_sc_hd__'))==before_std
clean=kdb.Layout();clean.dbu=l.dbu;target=clean.create_cell(name);target.copy_tree(top);assert not any(c.name.startswith('VIA_') for c in clean.each_cell());clean.write(str(O/'candidate.gds'));reference=kdb.Layout();reference.read(str(S/'candidate.gds'));diff=[]
for layer in reference.layer_indices():
 info=reference.get_info(layer);other=clean.layer(info.layer,info.datatype);xor=kdb.Region(reference.cell(name).begin_shapes_rec(layer))^kdb.Region(target.begin_shapes_rec(other))
 if xor.area():diff.append({'layer':info.layer,'datatype':info.datatype,'xor_area':xor.area()})
def labels(layout):
 return sorted((str(layout.get_info(i)),s.text.string,s.text.x,s.text.y) for i in layout.layer_indices() for s in layout.cell(name).shapes(i).each() if s.is_text())
assert labels(reference)==labels(clean);assert diff==[];state={'status':'VIA_ONLY_FLATTEN_ALL_LAYER_GEOMETRY_AND_TOP_TEXT_POSITIONS_MATCH','source_gds_sha256':sha(S/'candidate.gds'),'candidate_gds_sha256':sha(O/'candidate.gds'),'flattened_via_instances':flattened,'via_definition_count':len(via_defs),'standard_cell_instances_unchanged':before_std,'geometry_differences':diff,'seconds':time.monotonic()-start,'full_gpu_signoff':False,'scope':'Only artificial LEF/DEF via containers flattened; all polygons at every layer and top text names/positions preserved exactly. Native method and per-product checks remain mandatory.'};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps(state),flush=True)
