from pathlib import Path
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));base=(R/'7-审计与验收/test_sram_graph_base_geometry_20261120.py').read_text(encoding='utf-8-sig');base=base[:base.index("result={'status'")]
extra=r'''
from openram.router.graph import graph
from openram.router.graph_node import graph_node
from types import SimpleNamespace
old_find=method(B/'compiler/router/graph.py','find_graph_blockages');old_remove=method(B/'compiler/router/graph.py','remove_blocked_nodes')
for trial in range(500):
 pool=[shape() for _ in range(35)];pool+=copy.deepcopy(pool[:5]);source,target=shape(),shape();left=SimpleNamespace(router=SimpleNamespace(blockages=pool),graph_blockages=[],source=source,target=target);right=copy.deepcopy(left);ra=shape();rb=copy.deepcopy(ra)
 for repeat in range(2):
  old_find(left,ra);graph.find_graph_blockages(right,rb);assert [key(x) for x in left.graph_blockages]==[key(x) for x in right.graph_blockages],(trial,repeat,'blockage order');assert ra.lpp==rb.lpp
  ra.bbox(left.graph_blockages);rb.bbox(right.graph_blockages)
 nodes=[graph_node([i%5,i//5,i%2]) for i in range(20)]
 for i,node in enumerate(nodes):
  node.remove=rng.random()<0.4
  for other in nodes[i+1:]:
   if rng.random()<0.15:node.add_neighbor(other)
 la=SimpleNamespace(nodes=nodes);lb=copy.deepcopy(la);old_remove(la);graph.remove_blocked_nodes(lb)
 canonical=lambda d:[(n.id,n.remove,[m.id for m in n.neighbors]) for n in d.nodes]
 assert canonical(la)==canonical(lb),(trial,'node/neighbor order')
r={'status':'EXACT_GRAPH_AND_GEOMETRY_DIFFERENTIAL_PASS','geometry_cases':2000,'blockage_graph_cases':500,'repeated_region_builds':1000,'node_cleanup_graph_cases':500,'preserved':'exact ordered blockage list; final region layer; remaining ordered nodes and neighbors; original core/layer containment and merging','physical_signoff':False};(O/'graph-differential.json').write_text(json.dumps(r,indent=2));print(json.dumps(r));openram.end_openram()
'''
(R/'7-审计与验收/test_sram_graph_differential_20261120.py').write_text(base+extra)
