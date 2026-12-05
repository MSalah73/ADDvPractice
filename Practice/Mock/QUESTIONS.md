# Serial ALU mock exam

Allow 50 minutes. This recreates the tasks in the photographs using a deliberately introduced testbench fault. The exact faulty exam files were unavailable. Work here without looking at the guided folder.

Run `make verilator` first. Save the first interface lookup error. Use `make surfer` after simulation. Keep the existing Makefile and avoid cleaning between edits.

1. **Repair the interface connection (20 points).** The DUT is correct. Diagnose why the driver cannot retrieve its interface. Fix the testbench and show the error before the change and 15 successful comparisons afterward. Leave the original six-cycle timing intact for this step.
2. **Remove one clock (30 points).** Accept two unsigned two-bit inputs MSB first over two clocks. Return their full sum MSB first over the next three clocks. Pulse en_o only on the first output bit. Allow a new pair immediately after the final bit. Update the driver and verify the last bit survives. Run `make check` for all 16 pairs and `make verilator` for the UVM path.
3. **Move functional coverage (20 points).** Remove the monitor’s covergroup and sampling. Implement a separate subscriber for the two operands and their cross. Construct it, include it in package order and connect it without breaking checking. Show its topology and explain the sampling event.
4. **Add diagnostics (15 points).** Use uvm_info to print injected operands, expected sum and observed sum in decimal. Show all 15 comparisons and zero errors. Explain how you know the last item was checked.
5. **Report (15 points).** Complete the tables below. Attach screenshots of the fix, timing edits, subscriber connection, waveform and terminal. Save a PDF and your edited sources with the Makefile in your own submit folder.

Start 2+3 on cycle 1, then 1+2 as soon as possible. Record inputs sampled at each rising edge and outputs immediately after register updates.

| Cycle | en_i | ina, inb and bit index | en_o | out and bit index | Can a pair start? |
|---|---|---|---|---|---|
| 1 | | | | | |
| 2 | | | | | |
| 3 | | | | | |
| 4 | | | | | |
| 5 | | | | | |
| 6 | | | | | |
| 7 | | | | | |

| Testbench function | Explain in one or two lines |
|---|---|
| Checking | |
| Stimulus | |
| Coverage | |

**Extra credit (5 points).** Make a copy and reverse both serial directions to LSB first. Update the driver, DUT, both monitors and any directed test. Set LSB to 1 in exhaustive.sv before running make check. Show a non-palindromic sum and both input bit positions.
