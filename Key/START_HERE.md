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

# ADDV exam practice

This is the answer key. [Removed blocks](FILLS.md) lists each fill by ID. [Short checks](REVIEW.md) covers expected results. [Mock review](Mock/REVIEW.md) includes the cycle table. Compare matching source files with diff or VS Code. Bonus_LSB contains the extra credit implementation. Original course sketches remain incomplete where identified.

Start with [Mock](Mock/QUESTIONS.md) for the photographed exam, [guided serial ALU](serialalu_uvm/QUESTIONS.md) for blanks, or [Variant](Variant/QUESTIONS.md) for a different timed question.

There are 60 numbered exercises with 101 missing blocks and one marked debugging fix in the student copy. Open a folder’s QUESTIONS.md, search its source for the listed TODO IDs, and replace each whole marker with your code. A blank can span several lines. Some starters intentionally fail to compile. The unmarked Mock starts with a deliberate interface registration error. Keep each project in its directory so relative includes work.

Each main lab, UVM and SystemVerilog folder opens with a timed paper. Use REPORT.md for your answers. The numbered drills underneath can also be done individually.

## Quick checks

Run these from the extracted root after completing the relevant blanks. Each target builds separately with Verilator. The checks exercise selected cases. A passing run does not replace the requested waveform or explanation.

| Command | Required work |
|---|---|
| `make fifo` | Lab 1 pointer, synchronizer and memory edits |
| `make hazard` | Lab 2 forwarding and stall |
| `make fp8` | Lab 3 normalizer |
| `make apb` | Lab 3 register bank and Lab 6 master |
| `make pe` | Lab 3 matmul and Lab 6 bind |
| `make memory` | Lab 6 memory model |
| `make -C Mock check` | Five-cycle RTL across all operand pairs |
| `make -C Variant check` | Six-cycle capped RTL across all pairs |

Run make help inside each lab to see its available simulations. Complete the relevant blanks first.

The four external submodules were empty in the uploaded ZIP. Their folders contain small offline exercises. The Lab 6 exercises model individual assignment tasks. They do not require the full external matrix project. The versioned UVM sources remain support files.

## Question folders

| Folder | Exercises |
|---|---|
| [LAB0](LAB0/QUESTIONS.md) | Record waveforms |
| [LAB0/sim](LAB0/sim/QUESTIONS.md) | Lint the slice |
| [LAB0/synth](LAB0/synth/QUESTIONS.md) | Check registered logic |
| [LAB1](LAB1/QUESTIONS.md) | Prevent underflow, Detect wraparound, Synchronize the read pointer, Synchronize the write pointer, Protect stored data, Alternate accepted reads, Almost flags |
| [LAB2](LAB2/QUESTIONS.md) | Branch displacement, Connect the SRAM, MULADD hazards, Count retired instructions |
| [LAB2/sram_32x64](LAB2/sram_32x64/QUESTIONS.md) | Read after write |
| [LAB3](LAB3/QUESTIONS.md) | Skew and pack, Combine four tiles |
| [LAB3/APB-Slave](LAB3/APB-Slave/QUESTIONS.md) | Start and status registers |
| [LAB3/DSP48E1-FP](LAB3/DSP48E1-FP/QUESTIONS.md) | Normalize an FP8 product |
| [LAB4](LAB4/QUESTIONS.md) | Implement the C reference, Call C from stimulus, Check a registered result, Virtual interface, Direct callback, Queue ordering, Blocking mailbox, Verify independent clocks, Check alternation across gaps |
| [LAB5](LAB5/QUESTIONS.md) | Connect an active agent, Route a read response, Generate a dependency, Sample dependency coverage |
| [LAB5/MIPS-Simulator](LAB5/MIPS-Simulator/QUESTIONS.md) | Compare architectural writes |
| [LAB6](LAB6/QUESTIONS.md) | Model three memory ports, Bind one checker to every PE, Check a strided result, Build a reactive memory agent |
| [LAB6/apb_vip](LAB6/apb_vip/QUESTIONS.md) | Drive APB and poll |
| [SystemVerilog_Examples](SystemVerilog_Examples/QUESTIONS.md) | Bounded response and stable payload, Close a cross, Constrain packet generation |
| [UVM](UVM/QUESTIONS.md) | Create and connect a subscriber |
| [UVM/v2017_1_0](UVM/v2017_1_0/QUESTIONS.md) | Select v2017_1_0 |
| [UVM/v2017_1_0/dpi](UVM/v2017_1_0/dpi/QUESTIONS.md) | Inspect the DPI bridge |
| [UVM/v2020_3_1](UVM/v2020_3_1/QUESTIONS.md) | Select v2020_3_1 |
| [UVM/v2020_3_1/dpi](UVM/v2020_3_1/dpi/QUESTIONS.md) | Inspect the DPI bridge |
| [UVM/v2020_3_2](UVM/v2020_3_2/QUESTIONS.md) | Select v2020_3_2 |
| [UVM/v2020_3_2/dpi](UVM/v2020_3_2/dpi/QUESTIONS.md) | Inspect the DPI bridge |
| [Variant](Variant/QUESTIONS.md) | Limit a serial sum, Predict and cover saturation, Force a corner case, Check marker timing |
| [serialalu_uvm](serialalu_uvm/QUESTIONS.md) | Repair interface registration, Finish in five clocks, Drive without a bubble, Reconstruct and predict, Move coverage, Fan out monitor traffic, Pair and print, Randomize each item |
