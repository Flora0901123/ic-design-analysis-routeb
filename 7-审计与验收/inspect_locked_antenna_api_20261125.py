from pathlib import Path
import subprocess,os,json
R=next(Path('/mnt/d/Users/Camellia/Desktop').glob('*-RouteB*'));P=R/'8-本轮实验/GPU-physical-acceptance-20261114';meta=json.loads((P/'gpu-floorplan/inputs.json').read_text());exe=R/meta['openroad']['binary'];O=P/'antenna-tool-api-20261125';O.mkdir(exist_ok=False);(O/'inspect.tcl').write_text('puts [info body repair_antennas]\nhelp detailed_route\nhelp write_abstract_lef\nexit\n')
p=subprocess.run([str(exe),'-no_init','-exit','inspect.tcl'],cwd=O,env=os.environ|{'LD_LIBRARY_PATH':str(exe.parents[2]/'opt/or-tools/lib')},stdout=subprocess.PIPE,stderr=subprocess.STDOUT,text=True,timeout=60);(O/'inspect.log').write_text(p.stdout);print(p.stdout[-10000:])
