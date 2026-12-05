# Serial ALU review

## Task 1 · Repair the virtual interface

The top registered the text string `"vif"`. The driver and monitors retrieve a handle of type `virtual serialalu_if`. The resource database is typed, so matching the scope and key alone cannot fix the lookup.

Use the following registration in serialalu_tb_top.sv before run_test().

```systemverilog
uvm_resource_db#(virtual serialalu_if)::set
			(.scope("ifs"), .name("serialalu_if"), .val(vif));
```

Keep `"ifs"` and `"serialalu_if"` as strings. Pass the actual interface instance `vif` without quotes. The driver checks the return value of read_by_name and reports NO_VIF on failure. Constructor names such as string name stay unchanged.

This recreates the remembered type mismatch. The original exam line is unknown.

## Tasks 2–4

The original output state spent an extra edge clearing out. Return to idle on the fifth edge, preserve the last bit there and clear out in idle. Shorten the driver wait accordingly.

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
