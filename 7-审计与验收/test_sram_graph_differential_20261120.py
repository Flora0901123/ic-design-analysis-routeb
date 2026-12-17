from pathlib import Path
import os,sys,ast,copy,random,json
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));W=Path('/root/.cache/routeb-openram-b2b069c');N=W/'graph-filter-execution-20261120';B=W/'label-fast-v2-execution-20261120';O=R/'8-本轮实验/SRAM-exact-graph-filter-candidate-20261120';(O/'test-views').mkdir(exist_ok=True);cfg=(W/'run-20261118-144951/8x128/config.py').read_text();cfg+='\noutput_path='+repr(str(O/'test-views'))+'\ncheck_lvsdrc=False\n';(O/'test_config.py').write_text(cfg)
os.environ.update(OPENRAM_HOME=str(N/'compiler'),OPENRAM_TECH=str(N/'technology'),PDK_ROOT=str(W/'pdk'));sys.path.insert(0,str(N));import common;common.make_openram_package();import openram;openram.init_openram(str(O/'test_config.py'),is_unit_test=True)
from openram.router.graph_shape import graph_shape
from openram.router.router import router
from openram.base.vector import vector
def method(path,name):
 tree=ast.parse(path.read_text());node=next(n for c in tree.body if isinstance(c,ast.ClassDef) for n in c.body if isinstance(n,ast.FunctionDef) and n.name==name);space={};exec(compile(ast.Module(body=[node],type_ignores=[]),str(path),'exec'),space);return space[name]
old_pin_contains=method(B/'compiler/base/pin_layout.py','contained_by_any');old_contains=method(B/'compiler/router/graph_shape.py','core_contained_by_any');old_merge=method(B/'compiler/router/router.py','merge_shapes');rng=random.Random(20261120)
def shape():
 x,y=[rng.randint(-8,8) for _ in range(2)];w,h=[rng.randint(1,8) for _ in range(2)];return graph_shape('test',[vector(x,y),vector(x+w,y+h)],rng.choice(['m2','m3']))
def key(s):return (str(s.lpp),tuple((p.x,p.y) for p in s.rect),tuple((p.x,p.y) for p in s.get_core().rect))
for i in range(2000):
 shapes=[shape() for _ in range(24)];probe=shape();assert old_contains(probe,shapes)==probe.core_contained_by_any(shapes),(i,'containment');assert old_pin_contains(probe,shapes)==probe.contained_by_any(shapes),(i,'pin containment')
 left=copy.deepcopy(shapes);right=copy.deepcopy(shapes);a=copy.deepcopy(probe);b=copy.deepcopy(probe);old_merge(None,a,left);router.merge_shapes(None,b,right);assert key(a)==key(b) and [key(x) for x in left]==[key(x) for x in right],(i,'merge')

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
