# Timed practice · Find a disconnected subscriber

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete wiring.sv. Run once connected and once disconnected. Restore the connection. Inspect one version folder and its DPI companion.
2. **Report (25 points).** Draw creation and connection separately. Record how many writes arrive and who holds the objection.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Instantiate a second sink and connect both to the same port. Predict the counts before running.

---

# UVM

Practice creation, connection and objections here. The version directories contain short package and DPI inspection drills. Leave the bundled UVM implementation unchanged. Compile exactly one package.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q49 · Create and connect a subscriber

Edit [wiring.sv](wiring.sv). Find Q49a, Q49b, Q49c, Q49d.

Build a publisher and a subscriber using the factory. Connect the integer analysis port to the inherited export. Count only values ≥4. Hold the test open while publishing 2,4,6.

**Show your work**  Predict the count. Disconnect the port and explain why the final check catches the fault.


```sh
verilator --binary --timing -Wno-fatal +define+UVM_NO_DPI uvm_pkg_all_v2020_3_1_nodpi.svh wiring.sv --top-module wiring && ./obj_dir/Vwiring
```

