# Variant

Independent second mock, about 30 minutes. Keep six clocks per transaction. Complete the four edits, run make check and make verilator, then show one capped result and one ordinary result. Explain why a passing scoreboard alone cannot prove all input pairs were tried. Use make surfer for timing.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q56 · Limit a serial sum

Edit [serialalu.sv](serialalu.sv). Find Q56a.

Keep the original six-clock spacing. Saturate the unsigned sum at five before shifting MSB first.

**Show your work**  Contrast 3+2 and 3+3. Why does a two-bit intermediate fail?

## Q57 · Predict and cover saturation

Edit [serialalu_monitor.sv](serialalu_monitor.sv). Find Q57a, Q57b.

Predict independently. Add a coverpoint for whether the raw sum exceeds five, using widened operands. Keep the pair cross.

**Show your work**  Which input pair hits saturation? Can the predicted result alone distinguish saturation?

## Q58 · Force a corner case

Edit [serialalu_sequence.sv](serialalu_sequence.sv). Find Q58a.

Generate 16 items. Force the first to exercise saturation. Randomize the remaining pairs with unequal operands and check success.

**Show your work**  Which diagonal cross bins are unreachable under this policy?

## Q59 · Check marker timing

Edit [serialalu_if.sv](serialalu_if.sv). Find Q59a.

Restore a reset-disabled assertion for the first output marker. Count sampled rising edges, including the effect of nonblocking updates.

**Show your work**  Explain the difference between the waveform transition and the sampling edge.

