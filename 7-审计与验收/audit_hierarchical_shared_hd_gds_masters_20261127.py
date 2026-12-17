from pathlib import Path
import sys,json,hashlib,collections,os
R=Path(__file__).resolve().parents[1];E=R/'8-本轮实验';A=R/'7-审计与验收';sys.path.insert(0,str(A));from qualification_resource_guard import prepare,join
prepare();join();os.nice(10);sys.path.insert(0,str(R/'9-GPU复现/tools/klayout-python-0.30.14'));import klayout.db as k
cache=E/'GPU-canonical-hd-gds-inputs-20261127';gold=cache/'canonical-hd-library.gds';expected=json.loads((cache/'status.json').read_text())['canonical_gds_sha256'];assert hashlib.sha256(gold.read_bytes()).hexdigest()==expected
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
canonical=k.Layout();canonical.read(str(gold));rows={}
def layers(layout):return {(layout.get_info(i).layer,layout.get_info(i).datatype):i for i in layout.layer_indexes()}
def texts(layout,cell):
 return collections.Counter((layout.get_info(i).layer,layout.get_info(i).datatype,s.text.string,str(s.text.trans),s.text.size) for i in layout.layer_indexes() for s in cell.shapes(i).each() if s.is_text())
for shape,folder,name in [('8x128','GPU-standard-cell-memory-8x128-physical-v13-20261125','routeb_sc_memory_8x128'),('20x64','GPU-standard-cell-memory-20x64-physical-v4-20261125','routeb_sc_memory_20x64')]:
 C=E/folder;p=C/'native-full-gds-check-v2'/(name+'.gds');nom=json.loads((C/'nominal-acceptance-20261125.json').read_text());assert sha(p)==nom['gds_sha256'];layout=k.Layout();layout.read(str(p));assert layout.dbu==canonical.dbu;li=layers(layout);gi=layers(canonical);result={}
 for c in layout.each_cell():
  if not c.name.startswith('sky130_fd_sc_hd__'):continue
  g=canonical.cell(c.name);assert g,c.name;diff=[]
  for layer in set(li)|set(gi):
   a=k.Region(c.shapes(li[layer])) if layer in li else k.Region();b=k.Region(g.shapes(gi[layer])) if layer in gi else k.Region()
   if not (a^b).is_empty():diff.append(list(layer))
  tx,gx=texts(layout,c),texts(canonical,g);inst=lambda x:sorted((i.cell.name,str(i.trans),str(i.a),str(i.b),i.na,i.nb) for i in x.each_inst());result[c.name]={'manufacturing_geometry_xor_difference_layers':diff,'local_instance_graph_equal':inst(c)==inst(g),'unique_text_entries_equal':set(tx)==set(gx),'text_multiplicities_equal':tx==gx,'source_text_count':sum(tx.values()),'canonical_text_count':sum(gx.values())}
 rows[shape]={'gds_sha256':sha(p),'masters':result}
allrows=[r for v in rows.values() for r in v['masters'].values()];exact=all(not r['manufacturing_geometry_xor_difference_layers'] and r['local_instance_graph_equal'] and r['unique_text_entries_equal'] and r['text_multiplicities_equal'] for r in allrows)
a={'status':'QUALIFIED_SMALL_MACRO_SHARED_HD_MASTERS_EXACTLY_MATCH_CANONICAL_CACHE' if exact else 'SHARED_HD_MASTER_COMPATIBILITY_REQUIRES_REVIEW','source_sha256':sha(Path(__file__)),'canonical_gds_sha256':sha(gold),'results':rows,'full_gpu_signoff':False,'scope':'Compare reused standard-cell local shapes, hierarchy and label metadata only; full assembled product still requires native DRC/LVS/antenna.'};out=E/'GPU-hierarchical-shared-hd-master-compatibility-20261127.json';assert not out.exists();out.write_text(json.dumps(a,indent=2));print(json.dumps({'status':a['status'],'master_occurrences_compared':len(allrows),'geometry_difference_cells':[n for v in rows.values() for n,r in v['masters'].items() if r['manufacturing_geometry_xor_difference_layers']],'text_difference_cells':[n for v in rows.values() for n,r in v['masters'].items() if not r['unique_text_entries_equal'] or not r['text_multiplicities_equal']]}),flush=True)
