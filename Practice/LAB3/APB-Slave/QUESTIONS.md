# LAB3/APB-Slave

Work in this directory. Use the parent lab instructions for context.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q19 · Start and status registers

Edit [regs.sv](regs.sv). Find Q19a.

Implement a zero-wait APB bank. Ready is high in selected access. Write address 3 to set stride. A completed write of bit 0 at address 1 pulses start for one clock. Reads of 2 and 3 return done in bit 0 and stride respectively. Other reads return zero.

**Show your work**  Trace setup, access and idle. Prove setup alone cannot start multiplication.

