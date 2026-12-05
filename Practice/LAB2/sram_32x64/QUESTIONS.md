# LAB2/sram_32x64

Work in this directory. Use the parent lab instructions for context.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q13 · Read after write

Edit [access.sv](access.sv). Find Q13a.

Drive a selected write of 0xCAFE to word 9, then read the same address. Respect both macro edges and compare after the update.

**Show your work**  Show the address, active-low controls and output on both edges. Change the read address to demonstrate a failure in a four-state simulator.


```sh
iverilog -g2012 -o ram access.sv SRAM_32x64_1rw.v && vvp ram
```

