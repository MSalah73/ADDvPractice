# Timed practice · Separate a control fault from a data fault

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete the APB master and Lab 3 register bank. Run make apb. Complete the memory model, matrix comparison and PE bind. Run make memory and make pe after filling the Lab 3 array blanks. These are separate fixtures.
2. **Report (25 points).** Show the first completed start, a status read, and a valid C write. Explain how a wrong stride can pass the PE lane checks. Draw the three memory-agent paths.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Temporarily corrupt out_a in the PE. Run the check again and identify the failing hierarchy and sampled edge. Restore the correct source.

---

# LAB6

These are independent exercises built from the assignment. The APB interface is a small practice master, separate from the external VIP. It pairs with Lab 3 regs.sv. The memory model, UVM agent and integer matrix reference use their own stated interfaces. The bind exercise uses the actual Lab 3 PE. For a verification plan name one control, memory, arithmetic and reset failure.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q42 · Model three memory ports

Edit [memory.sv](memory.sv). Find Q42a.

Return zero for absent A/B words or inactive reads. Capture C only when valid. Use byte addresses exactly as supplied.

**Show your work**  Read A and B at the same address with different stored values. Pulse C valid once, then change data while invalid. Check the stored value.

## Q43 · Bind one checker to every PE

Edit [reuse.sv](reuse.sv). Find Q43a, Q43b.

Check synchronous reset clearing both forwarded lanes and normal one-cycle propagation. Use the actual processing_element ports from Lab 3. Bind by module type.

**Show your work**  Count checker instances under one 4×4 array. Corrupt a forwarded lane and identify the failing instance and edge. Explain which arithmetic faults remain invisible.

## Q44 · Check a strided result

Edit [matrix.py](matrix.py). Find Q44a.

Compute every integer dot product for square matrices. Compare every element against C stored by byte address with 4 bytes per element and padded row stride. Fail on missing data.

**Show your work**  Run the fixture, then swap two C values. Explain why checking only done would miss the error.


```sh
python3 matrix.py
```

## Q45 · Build a reactive memory agent

Edit [agent.sv](agent.sv). Find Q45a, Q45b, Q45c.

Retrieve a virtual interface by key vif or stop. In read mode return the addressed word on the falling edge for sampling at the next rising edge. In write mode store accepted DUT data on the rising edge. Create three agents named a,b,c and configure only c as a sink. Each agent owns its memory.

**Show your work**  Draw the configuration paths for three distinct interfaces. Explain the effect of setting all three to the same wildcard handle.

