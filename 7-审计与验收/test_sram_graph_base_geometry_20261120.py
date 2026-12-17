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
result={'status':'EXACT_BBOX_DIFFERENTIAL_PASS','cases':2000,'contains_checks':2000,'merge_checks':2000,'via_containment_checks':2000,'includes':'cross-layer, duplicates, touching edges, negative coordinates; original predicates vs candidate on actual OpenRAM geometry classes','physical_signoff':False};(O/'differential.json').write_text(json.dumps(result,indent=2));print(json.dumps(result));openram.end_openram()

