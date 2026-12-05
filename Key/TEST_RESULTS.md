# Makefile test results

The two projects share the same build rules. I checked command expansion and paths in all 39 Makefiles. I ran the distinct completed exercises on Linux with Verilator, Z3 and the bundled no-DPI UVM. I used a local micromamba prefix under tools and opened the generated VCD in Surfer 0.7.0 on a virtual display. Your own course installation and the optional external UVM_MODE=dpi configuration were not tested.

| Check | Observed result |
|---|---|
| make smoke in both archives | Counter reached eight and a nonempty smoke.vcd was generated |
| make surfer | Surfer opened smoke.vcd and the serial waves.vcd |
| Practice/Mock before editing | Expected NO_VIF fatal. Make returned failure |
| Temporary copy after the interface repair alone | Original six-cycle test passed 15 comparisons |
| Key/Mock and Key/serialalu_uvm | Each passed 15 UVM comparisons |
| Key/Variant | Passed 16 UVM comparisons |
| Key/Bonus_LSB | Passed 15 UVM comparisons |
| make check in all four completed serial projects | Each passed all 16 operand pairs |
| Root lab simulations | FIFO, hazards, FP8, APB, PE, memory, slice, SRAM, instruction pair, both DPI tests and all four SV scoreboard styles ran successfully |
| Other examples | Assertion, coverage and randomization runs completed. Randomization printed 100 packets. UVM wiring passed |
| Deliberate invalid UVM test name | Make returned failure. The normal run passed afterward |

The no-DPI UVM run issued warnings about no-DPI support and disabled component-name checking. This Verilator build also ignored SystemVerilog covergroups. Running the coverage example checks compilation and stimulus only. The optional make verilator_cov target counts hit records in coverage.dat, including library code. It cannot prove the operand cross is covered.

## Quick local check

From Practice/serialalu_uvm or Key/Mock run the following.

```sh
make smoke
make surfer SURFER_WAVE=smoke.vcd
```

Close Surfer. In Key/Mock run the following for the full test.

```sh
make veri
make surfer
```

Look for 15 comparisons and zero UVM errors or fatals. The first UVM build may take several minutes. Keep the build directory between edits. The default is one compiler job to limit memory. If a build is killed, close other builds and retry. Use directories without spaces.

The smoke test is independent of missing answers. Guided files with TODO blocks are intentionally incomplete. Some course sketches are reading exercises without a standalone simulation.
