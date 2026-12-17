from pathlib import Path
import urllib.request,json,hashlib,sys
R=Path(__file__).resolve().parents[1];O=R/'8-本轮实验/GPU-streamout-tool-inputs-20261127';base='https://raw.githubusercontent.com/The-OpenROAD-Project/OpenROAD-flow-scripts/f5504444e08f756336ed39935baafaaa98d45374/';rel='flow/platforms/sky130hd/sky130hd.lyt'
with urllib.request.urlopen(base+rel,timeout=45) as f:(O/'sky130hd.lyt').write_bytes(f.read())
print((O/'sky130hd.lyt').read_text(),flush=True)
