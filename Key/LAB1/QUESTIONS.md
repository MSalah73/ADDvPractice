# Timed practice · Find a lost FIFO word

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** A producer continues requesting writes after the queue fills. Restore Q04–Q08, run make fifo from the root, then finish Q09. Keep the read and write clocks independent.
2. **Report (25 points).** Show the sixteenth write, rejected seventeenth write and first read. Include local and synchronized pointers. Explain which edge changes the alternating selector.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Complete Q10 and show why a remote read may take several write clocks to affect almost_full.

---

# LAB1

Complete the five FIFO source drills together for the root fifo test. The alternate and flags modules are independent extensions. Assume at least two address bits. For a timed attempt trace a wrap and explain the latency of both synchronized flags.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q04 · Prevent underflow

Edit [rptr_empty.v](rptr_empty.v). Find Q04a, Q04b.

Compute the next binary and Gray read pointers. Predict empty using the synchronized write pointer.

**Show your work**  Trace a read of the last word followed by a blocked read.

## Q05 · Detect wraparound

Edit [wptr_full.v](wptr_full.v). Find Q05a, Q05b.

Advance only on accepted writes. Derive the next Gray pointer and full comparison for a power-of-two FIFO.

**Show your work**  For depth 16 and synchronized read pointer zero, show the last legal write and a blocked seventeenth write.

## Q06 · Synchronize the read pointer

Edit [sync_r2w.v](sync_r2w.v). Find Q06a.

Restore the two receiving registers and asynchronous reset in the write domain.

**Show your work**  Trace two destination edges after a stable source change. Explain the flag delay.

## Q07 · Synchronize the write pointer

Edit [sync_w2r.v](sync_w2r.v). Find Q07a.

Restore the two receiving registers and asynchronous reset in the read domain.

**Show your work**  Trace two destination edges after a stable source change. Explain the flag delay.

## Q08 · Protect stored data

Edit [fifomem.v](fifomem.v). Find Q08a.

Implement the gated memory write. Preserve asynchronous read behavior.

**Show your work**  Try a write while full and check the old word survives.

## Q09 · Alternate accepted reads

Edit [alternate.sv](alternate.sv). Find Q09a.

Start even. Pop only the required nonempty FIFO when ready. Change turn only on a successful pop. Reset is synchronous.

**Show your work**  With both queues ready, then odd empty for two edges, then both ready, predict the four pop pairs.

## Q10 · Almost flags

Edit [flags.sv](flags.sv). Find Q10a, Q10b.

Use local binary pointers and the synchronized remote Gray pointers for depth 16. Assert almost full at occupancy ≥12 in the write domain and almost empty at ≤4 in the read domain. Include wrap.

**Show your work**  Test local write 2 and synchronized read 22 binary modulo 32. Explain why the two estimates can differ.

