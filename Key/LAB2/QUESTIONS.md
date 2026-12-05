# Timed practice · Recover the old destination

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** A MULADD immediately follows a load into its destination. Complete the hazard and performance modules. Use a load to r6, MULADD r6,r2,r3 and a dependent use of r6. Assume one load-use bubble and normal M/W forwarding.
2. **Report (25 points).** Tabulate stall, forwarding source and valid retirement through the dependency. Show the difference between elapsed clocks and retired instructions.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Repeat with destination zero and justify whether the bubble remains necessary.

---

# LAB2

The supplied processor is a baseline. The hazard and perf modules isolate pipeline decisions. Compile top.v and top_with_sram.v separately because they define duplicate modules. The macro exercise is in sram_32x64.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q11 · Branch displacement

Edit [datapath.v](datapath.v). Find Q11a, Q11b.

Restore word scaling and sign extension in their respective modules.

**Show your work**  Compute the target for PC=0x20 and immediate 0xfffe using PC+4.

## Q12 · Connect the SRAM

Edit [top_with_sram.v](top_with_sram.v). Find Q12a.

Map byte addresses to 64 words. Enable the data SRAM and translate the write polarity.

**Show your work**  Trace a store at 0xfc. Inspect the macro clock edges and explain why tying the instruction clock low is a problem.

## Q14 · MULADD hazards

Edit [hazard.sv](hazard.sv). Find Q14a.

A custom instruction reads old rd as a third source. Forward it from M (10) before W (01), otherwise use the register (00). Stall D for a load in E that supplies any used source. Assume rs and rt are both read, rd only for MULADD. Ignore register zero.

**Show your work**  Show simultaneous M/W matches, a load to rd only, and a load to zero.

## Q15 · Count retired instructions

Edit [perf.sv](perf.sv). Find Q15a.

Count every clock after reset and every valid retirement, including stores. Flag zero reads cycles, one reads retirements. Select the live count before the edge for perfW.

**Show your work**  Trace validW=1,0,1,1. What does a flag-one read see immediately before edge four?

