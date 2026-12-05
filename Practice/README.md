[Start here](START_HERE.md)

# Verilator and Surfer

[Test results](TEST_RESULTS.md)

Extract both archives directly into the same parent that contains your existing tools directory. The three siblings are tools, Practice and Key. No tools are bundled.

The shared tools.mk resolves ../tools from the project root. It uses bin/micromamba run -p env inside that tools installation and searches surfer/ for the viewer. No shell setup is needed. Override with TOOLS=/absolute/path or SURFER_BIN=/absolute/path/to/surfer if necessary.

Start inside Mock, Variant or serialalu_uvm. The first two commands test the installation independently of your answers. Close Surfer before running the remaining commands. Practice/Mock deliberately reports NO_VIF until you fix task 1. Guided sources have missing code. Use Key/Mock for a complete UVM run.

```sh
make smoke
make surfer SURFER_WAVE=smoke.vcd
make veri
make surfer
```

make verilator is an alias for make veri. make check runs the serial RTL sweep. make help lists local targets. The root default runs Mock. Builds default to one compiler job to limit memory. Use JOBS=2 for faster builds if memory allows. Each lab run writes verilator_run.log and replaces waves.vcd in the working directory. Save evidence before another run. Untimed class exercises have little or no waveform activity. Check the log for those. Use make clean only when needed.

The serial projects use the supplied packed no-DPI UVM by default. To use the Lab 6 installation instead, run make veri UVM_MODE=dpi with tools/uvm/src present. Lab 4 C reference exercises always compile their own C file. No APB VIP installation is needed. For an existing system installation use make veri USE_SYSTEM=1 and make surfer USE_SYSTEM=1.

Lab 0 now practices lint, VCD and assertions. Synthesis is outside this workflow. The original incomplete templates and legacy UVM source-reading drills remain reference exercises. Python trace and matrix exercises still run directly. Coverage and SVA support depend on the installed Verilator. Check warnings.

