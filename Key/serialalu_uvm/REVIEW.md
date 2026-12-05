# Guided serial ALU answer

## Task 1 · Repair the virtual interface

The top registered the text string `"vif"`. The driver and monitors retrieve a handle of type `virtual serialalu_if`. The resource database is typed, so matching the scope and key alone cannot fix the lookup.

Use the following registration in serialalu_tb_top.sv before run_test().

```systemverilog
uvm_resource_db#(virtual serialalu_if)::set
			(.scope("ifs"), .name("serialalu_if"), .val(vif));
```

Keep `"ifs"` and `"serialalu_if"` as strings. Pass the actual interface instance `vif` without quotes. The driver checks the return value of read_by_name and reports NO_VIF on failure. Constructor names such as string name stay unchanged.

This recreates the remembered type mismatch. The original exam line is unknown.

See [the cycle table and remaining answers](../Mock/REVIEW.md).
