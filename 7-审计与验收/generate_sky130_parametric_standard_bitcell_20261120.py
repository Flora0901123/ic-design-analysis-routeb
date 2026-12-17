from pathlib import Path
import os,sys,json,time,hashlib
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));W=Path('/root/.cache/routeb-openram-b2b069c');S=W/'graph-filter-execution-20261120';O=R/'8-本轮实验/SRAM-parametric-bitcell-standard-size-20261120';O.mkdir(exist_ok=False);sys.path.insert(0,str(R/'7-审计与验收'));from qualification_resource_guard import prepare,join,snapshot
prepare();join();cfg=(W/'run-20261118-144951/8x128/config.py').read_text();cfg+='\noutput_path='+repr(str(O/'views'))+'\ncheck_lvsdrc=False\n';(O/'probe_config.py').write_text(cfg);os.environ.update(OPENRAM_HOME=str(S/'compiler'),OPENRAM_TECH=str(S/'technology'),PDK_ROOT=str(W/'pdk'));sys.path.insert(0,str(S));import common;common.make_openram_package();import openram;start=time.monotonic();state={'status':'GENERATING_SINGLE_PARAMETRIC_BITCELL','physical_signoff':False,'scope':'standalone generated 1w1r leaf cell feasibility; no replacement of pinned PDK or full macro'}
try:
 openram.init_openram(str(O/'probe_config.py'),is_unit_test=True)
 from openram.tech import parameter
 state['size_parameters_before']={k:parameter[k] for k in ('6T_inv_pmos_size','6T_access_size')};parameter['6T_inv_pmos_size']=0.42;parameter['6T_access_size']=0.63;state['size_parameters_after']={k:parameter[k] for k in ('6T_inv_pmos_size','6T_access_size')}
 from openram.modules.pbitcell import pbitcell
 b=pbitcell(name='routeb_pbitcell_1w1r');b.sp_write(str(O/'routeb_pbitcell_1w1r.sp'),lvs=True);b.gds_write(str(O/'routeb_pbitcell_1w1r.gds'));state.update(status='GENERATED_SINGLE_PARAMETRIC_BITCELL_NEEDS_NATIVE_CHECK',width_um=b.width,height_um=b.height,top=b.name)
except Exception as e:state.update(status='FAILED',error=repr(e));import traceback;traceback.print_exc()
state.update(seconds=time.monotonic()-start,resources=snapshot());state['files']={p.name:hashlib.sha256(p.read_bytes()).hexdigest() for p in O.iterdir() if p.is_file()};(O/'status.json').write_text(json.dumps(state,indent=2));print(json.dumps({k:v for k,v in state.items() if k not in ('files','resources')}));sys.exit(0 if state['status'].startswith('GENERATED_') else 1)