# Timed practice · Rebuild a debug session

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** A teammate can run simv but cannot inspect internal signal history. Complete Q01–Q03. Separate the compile database from the runtime dump. Sketch the conditional product and the registered mux selection.
2. **Report (25 points).** List the command, new artifact and purpose for compilation, simulation and synthesis. Show one rising edge with clear asserted.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Change the target from 1000 to 800 MHz in a copy. Predict the period change and compare slack.

---

# LAB0

Use the course Synopsys setup and PDK. The archive lacks env.cshrc. Run the sim and synth questions in their own directories. If the shell rejects |&, use make SHELL=/bin/bash with the target. For a paper drill sketch the logic for the conditional product and synchronous clear in the slice.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q02 · Record waveforms

Edit [18_19_Slice_tb.v](18_19_Slice_tb.v). Find Q02a.

Enable FSDB dumping in the existing initial block.

**Show your work**  Show one DUT signal and its testbench input at the same time.

