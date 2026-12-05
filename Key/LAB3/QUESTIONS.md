# Timed practice · Trace one matrix element

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete the skew and packing blanks, then the quadrant and FP8 drills. Treat integer tile sums and FP8 normalization as separate cases. Restore the APB register bank.
2. **Report (25 points).** Show lane arrival order, one packed column, a normalization carry and a start write across setup and access.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Use two normal operands whose result underflows. Show the exception and explain the simplified output policy.

---

# LAB3

The main source uses integer processing elements. The bounded FP8 and APB exercises are independent replacements for missing submodule content. Use APB-Slave/regs.sv for the register exercise. The original apb_slave.v is an unfinished course sketch.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q16 · Skew and pack

Edit [matmul.v](matmul.v). Find Q16a, Q16b.

Restore the A boundary lane selection and pack the four C columns with row zero in the low byte.

**Show your work**  Label each byte in column two. Which lane needs three cycles of skew and when is it bypassed?

## Q17 · Combine four tiles

Edit [tiles.sv](tiles.sv). Find Q17a.

For one output element of an 8×8 product, combine two four-term integer partial sums and route by the high row and column bits. Return quadrant 0,1,2,3 in row-major order. Keep 9 bits.

**Show your work**  Trace row 6, column 1 and partials 180 and 100. How many scalar products does the whole matrix require?

