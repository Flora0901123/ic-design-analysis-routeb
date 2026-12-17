import faulthandler,runpy,sys
sys.argv=['/root/.cache/routeb-openram-b2b069c/label-fast-execution-20261120/sram_compiler.py', '/mnt/d/Users/Camellia/Desktop/集成电路设计与分析-RouteB交付/8-本轮实验/SRAM-write-route-stack-diagnostic-1795154301096799081/config.py']
sys.path.insert(0,str(__import__("pathlib").Path(sys.argv[0]).parent))
runpy.run_path(sys.argv[0],run_name="__main__")
