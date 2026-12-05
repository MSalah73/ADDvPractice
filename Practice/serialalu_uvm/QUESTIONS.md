# serialalu_uvm

Guided version of Mock. Complete all eight linked questions before running make verilator. The package include and test drain are provided. Run make check as soon as the RTL is ready. Use the cycle and report tables in ../Mock/QUESTIONS.md.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## The four exam tasks in order

| Task | Work | Guided questions |
|---|---|---|
| 1 | Fix the string-to-interface error | Q60 below |
| 2 | Finish in five clocks and update the testbench | Q20–Q22 |
| 3 | Move coverage from the input monitor into a connected subscriber | Q23–Q24 |
| 4 | Print injected operands, expected sum and observed sum in decimal using uvm_info | Q25–Q26 |

## Q60 · Repair the interface registration

Edit [serialalu_tb_top.sv](serialalu_tb_top.sv) at Q60a. The top stores a string. Trace what the driver and both monitors request during build_phase. Replace the faulty registration so all three receive the same interface instance. Preserve the scope and resource name. Explain which arguments must remain strings.

The other guided files contain unfinished blocks, so this folder can fail compilation until you complete them. To reproduce the original error immediately, run `make veri` in ../Mock, which has the same fault and no blanks. After completing this folder, run `make veri` and verify 15 comparisons with no NO_VIF error. Use `make surfer` for the waveform.

## Q20 · Finish in five clocks

Edit [serialalu.sv](serialalu.sv). Find Q20a, Q20b.

Capture the complete sum on input edge two. Emit three bits MSB first. Pulse en_o on bit two of the result (the MSB). Return to idle on edge five without losing the last bit. Clear out in idle.

**Show your work**  Start 2+3 on edge one and 1+2 on edge six. Check both results.

## Q21 · Drive without a bubble

Edit [serialalu_driver.sv](serialalu_driver.sv). Find Q21a, Q21b.

Drive MSBs then LSBs at falling edges. Leave just enough time for three result bits before the next item.

**Show your work**  Measure start-to-start spacing for adjacent transactions.

## Q22 · Reconstruct and predict

Edit [serialalu_monitor.sv](serialalu_monitor.sv). Find Q22a, Q22b.

Collect three bits starting on the marker. Predict the unsigned full sum from reconstructed inputs. Coverage has been removed for migration.

**Show your work**  Use 3+3 to test carry and bit order.

## Q23 · Move coverage

Edit [subscriber.sv](subscriber.sv). Find Q23a.

Implement a registered uvm_subscriber for serialalu_transaction. Construct a covergroup, cover each operand and their cross, and sample once per completed input pair.

**Show your work**  How many cross bins exist? Can 15 transactions cover them all?

## Q24 · Fan out monitor traffic

Edit [serialalu_env.sv](serialalu_env.sv). Find Q24a, Q24b, Q24c.

Declare, factory-create and connect operand_cov to the input stream. Keep both scoreboard connections. The package already includes subscriber.sv.

**Show your work**  Show topology and identify which transaction has valid operands.

## Q25 · Pair and print

Edit [serialalu_scoreboard.sv](serialalu_scoreboard.sv). Find Q25a, Q25b.

Consume one item from each FIFO in order. Print both operands, prediction and observation in decimal with uvm_info on every comparison.

**Show your work**  Count 15 comparisons and zero mismatches.

## Q26 · Randomize each item

Edit [serialalu_sequence.sv](serialalu_sequence.sv). Find Q26a, Q26b.

Complete the sequence handshake. Fail explicitly if randomization fails. Print both injected operands in decimal.

**Show your work**  Explain why randomizing the sequence object alone is insufficient.

