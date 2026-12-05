# Timed practice · Close a dependency bin

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete pair.sv and gaps.sv. Decode one generated pair by hand. Supply it to the subscriber with zero, one and three unrelated instructions between producer and consumer. Use a supporting simulator or trace write calls by hand. Compare the supplied architectural traces.
2. **Report (25 points).** List the destination, consumer source and gap for each case. Show one deliberate trace mismatch. Explain what code coverage would miss.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Repeat with an intervening ADD to another register. Explain the limitation of tracking only the latest ADD.

---

# LAB5

Use pair.sv and gaps.sv for focused exercises based on the incomplete instr_gen.sv and coverage_collector.sv sketches. The two easier_uvm examples use legacy uvm_test_done. Treat them as source exercises with modern UVM. Compile examples separately. The trace comparison works offline without the external ISS.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q36 · Connect an active agent

Edit [easier_uvm.sv](easier_uvm.sv). Find Q36a, Q36b, Q36c.

Connect the driver and sequencer, publish monitor traffic through the agent, sample the three subscriber fields and connect the subscriber.

**Show your work**  Draw the stimulus path and observation path separately.

## Q37 · Route a read response

Edit [easier_uvm_2.sv](easier_uvm_2.sv). Find Q37a, Q37b.

Create the response, preserve request identity, copy bus data and return it. Restore the two environment connections.

**Show your work**  Explain which sequence gets the response when two sequences share a sequencer.

## Q38 · Generate a dependency

Edit [pair.sv](pair.sv). Find Q38a, Q38b, Q38c.

Constrain three distinct nonzero registers. Encode ADD d,s,t followed by AND t,d,s with an R-format zero shift. Fail on randomization error.

**Show your work**  Decode both hex words. Identify the RAW dependency. Insert two NOPs and predict the new gap.


```sh
vcs -sverilog pair.sv -R
```

## Q39 · Sample dependency coverage

Edit [gaps.sv](gaps.sv). Find Q39a, Q39b, Q39c.

Finish a subscriber that tracks the most recent ADD destination and counts intervening instructions until the first dependent AND using rs. A newer ADD replaces the candidate. Ignore writes to zero as producers. Sample BEQ offsets 1–4 crossed with taken independently.

**Show your work**  Feed ADD r5, unrelated instruction, AND reading r5, then a taken BEQ +2. Identify the bins. Explain why line coverage cannot establish this dependency.

