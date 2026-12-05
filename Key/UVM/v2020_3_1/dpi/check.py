from pathlib import Path
base=Path(__file__).resolve().parent
missing=[n for n in ('uvm_dpi.cc','uvm_dpi.h','uvm_dpi.svh') if not (base/n).is_file()]
if missing: raise SystemExit(str(missing))
print('PASS')
