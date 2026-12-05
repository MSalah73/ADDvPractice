# Timed practice · Diagnose overflow and ordering

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete the DPI reference and one DPI caller. Then complete the mailbox scoreboard. Apply 250+10 immediately followed by 10+13 on consecutive falling edges. Preserve the registered DUT.
2. **Report (25 points).** Show a table of sampled operands, expected byte and observed byte. Identify who calls C, who creates each transaction and who blocks waiting for it.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Run the parity checker with a gap between two even transfers. Explain why comparing only adjacent clock cycles misses the error.

---

# LAB4

Compile one adder example at a time because module names repeat. Complete dpi.c before either DPI test. The four SV styles progress from direct sampling to a mailbox. The last two drills apply checking to FIFO traffic. For each write one stimulus, one expected result and one failure condition.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q27 · Implement the C reference

Edit [dpi.c](dpi.c). Find Q27a.

Return the low eight bits of the unsigned sum.

**Show your work**  Check 250+10 and 255+1.

## Q28 · Call C from stimulus

Edit [dpi_1.sv](dpi_1.sv). Find Q28a, Q28b.

Import add with two int inputs. Call it after driving inputs.

**Show your work**  Show decimal expected and observed values for overflow. Explain why comparing on the capture edge can fail.


```sh
verilator --binary --timing -Wno-fatal --top-module testbench dpi_1.sv dpi.c && ./obj_dir/Vtestbench
```

## Q29 · Check a registered result

Edit [dpi_2.sv](dpi_2.sv). Find Q29a, Q29b.

Import add with two int inputs. In sum_checker predict on the rising edge and compare after the register updates.

**Show your work**  Show decimal expected and observed values for overflow. Explain why comparing on the capture edge can fail.


```sh
verilator --binary --timing -Wno-fatal --top-module testbench dpi_2.sv dpi.c && ./obj_dir/Vtestbench
```

## Q30 · Virtual interface

Edit [sv_style_1.sv](sv_style_1.sv). Find Q30a.

Sample both operands, predict the wrapped byte and sample the registered result on the opposite edge.

**Show your work**  Trace 250+10 and 10+13 through this path. Identify who owns the transaction or sampled values and when the comparison occurs.


```sh
vcs -full64 -sverilog sv_style_1.sv -R
```

## Q31 · Direct callback

Edit [sv_style_2.sv](sv_style_2.sv). Find Q31a, Q31b.

Allocate a fresh transaction, capture operands and registered output, then send it to the scoreboard. Predict modulo 256.

**Show your work**  Trace 250+10 and 10+13 through this path. Identify who owns the transaction or sampled values and when the comparison occurs.


```sh
vcs -full64 -sverilog sv_style_2.sv -R
```

## Q32 · Queue ordering

Edit [sv_style_3.sv](sv_style_3.sv). Find Q32a, Q32b, Q32c.

Enqueue each observation. Wait for data and remove the oldest transaction. Complete the reference prediction.

**Show your work**  Trace 250+10 and 10+13 through this path. Identify who owns the transaction or sampled values and when the comparison occurs.


```sh
vcs -full64 -sverilog sv_style_3.sv -R
```

## Q33 · Blocking mailbox

Edit [sv_style_4.sv](sv_style_4.sv). Find Q33a, Q33b, Q33c.

Connect both components to one typed mailbox. Send, receive and predict the low byte.

**Show your work**  Trace 250+10 and 10+13 through this path. Identify who owns the transaction or sampled values and when the comparison occurs.


```sh
vcs -full64 -sverilog sv_style_4.sv -R
```

## Q34 · Verify independent clocks

Edit [fifo_check.sv](fifo_check.sv). Find Q34a.

Queue only accepted writes. On accepted reads compare the current show-ahead byte with the oldest prediction. Flag a read with no prediction. Assume separated clock edges and common startup reset.

**Show your work**  Write 7,9, block a write of 11, then read twice. What should remain? Add a verification-plan row for a reset during traffic.

## Q35 · Check alternation across gaps

Edit [parity_check.sv](parity_check.sv). Find Q35a.

Remember the last accepted parity. Assert the first transfer is even, later transfers alternate, and stalls preserve data and valid. Disable during active-low reset.

**Show your work**  Try even, idle, even. Identify which check fails and when.

