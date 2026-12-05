# Short checks

Use the completed files for the code. These results help diagnose alternatives.

| Topic | Expected observation |
|---|---|
| Tools | The hierarchy database uses -kdb. FSDB captures signal changes. The mapped library is gscl45nm.db. Negative slack violates timing. The conditional product suggests a multiplier and mux. The cleared register has synchronous clear. Actual metrics depend on the run. |
| FIFO | At depth 16, binary 16 becomes Gray 11000. The blocked write holds position. The alternating selection gives even, idle, idle, odd. The wrapped difference 2−22 modulo 32 is 12. |
| MIPS | Branch target 0x1c. Store 0xfc selects word 63 with write low. The SRAM captures controls at rising edges and accesses memory at falling edges. A constant clock cannot perform that protocol. M wins simultaneous matches. Before edge four there are two retirements. |
| Matrix | Column two packs C32,C22,C12,C02 high to low. Lane three needs three delays on the boundary path. Row 6 column 1 selects quadrant 2. The partial sum is 280. An 8×8 product uses 512 scalar multiplications. |
| FP8 | 1.5 squared encodes as 0x42. Negative one is 0xb0. Maximum times maximum raises the exercise exception. |
| APB | Setup holds enable low. A transfer completes only on a selected enabled ready edge. A completed zero status requires another read. |
| DPI and SV | 250+10 wraps to 4, 255+1 to 0, and 10+13 gives 23. Sample after the NBA update. Queue and mailbox preserve FIFO order. Make a fresh object per observation. |
| FIFO checking | Expect 7 then 9. The blocked write contributes nothing. A second even transfer fails despite an idle gap. |
| Instruction coverage | A dependent AND after one intervening instruction hits gap one. The branch hits offset 2 taken. Executed lines alone say nothing about matching register indices. Response identity routes the reply to the requesting sequence. |
| Lab 6 | A and B may differ at the same address. Ignore invalid C cycles. The example matrix rows are (2,3) and (6,7). Sixteen PE instances receive the bind under one array. Lane checks miss an arithmetic-only fault. |
| Assertions | The supplied response is 10 sampled edges after the request. Moving it to 13 misses the window. The saved register assumes one outstanding request. |
| Cross | Four of twelve pairs hit. Add low with write, idle and control, middle with read and control, high with read, write and idle. Address 255 contributes no address cross. |
| Constraints | Kind 3 with length 8 is unsatisfiable. Weights describe relative probabilities. |
| UVM | Two writes qualify. A disconnected subscriber sees none. Distinct vif paths end in a, b and c under the memory environment. |
| Variant | Only 3+3 saturates. Raw 5 and raw 6 both emit 5. The constrained sequence excludes (0,0), (1,1), (2,2). |
