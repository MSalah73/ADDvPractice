# Serial ALU review

The recreated predictor used XOR. For 3+3 it predicted zero while the DUT emitted six. Restore a full three-bit addition. The original output state spent an extra edge clearing out. Return to idle on the fifth edge, preserve the last bit there and clear out in idle. Shorten the driver wait accordingly.

| Edge | Inputs at edge | Outputs after edge | Meaning |
|---|---|---|---|
| 1 | en_i=1, 1 1 | 0,0 | Accept A1 and B1 |
| 2 | 0, 0 1 | 0,0 | Accept A0 and B0, form 101 |
| 3 | 0, unused | 1,1 | Sum bit 2 |
| 4 | 0, unused | 0,0 | Sum bit 1 |
| 5 | 0, unused | 0,1 | Sum bit 0, return to idle |
| 6 | 1, 0 1 | 0,0 | Earliest next start |
| 7 | 0, 1 0 | 0,0 | Second pair complete |

The sequence randomizes a fresh item between start_item and finish_item. The driver changes pins on falling edges. The input monitor predicts from accepted bits. The output monitor starts at the marker and assembles three bits. The scoreboard consumes one item from each FIFO in order. A short drain and an explicit count check protect the last comparison.

The input analysis port feeds both the scoreboard and the subscriber. Only that stream contains reconstructed operands. The subscriber samples once per pair. There are 16 cross bins, so 15 draws cannot close the cross. A rising-edge assertion sees a registered marker one sample after its waveform update. This explains the three-edge sampled offset.

For extra credit compare Bonus_LSB against Mock. The first arriving input bit becomes the low bit. The result shifts right and monitors insert incoming bits at the high end. Try 1+2, whose output changes from 011 to 110 in time order.
