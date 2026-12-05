# LAB6/apb_vip

Work in this directory. Use the parent lab instructions for context.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q41 · Drive APB and poll

Edit [master.sv](master.sv). Find Q41a, Q41b.

Implement one transfer in the interface. Drive setup and access on falling edges. Hold through wait states, sample reads at the completing rising edge and return idle. Program stride 4 at address 3, start at 1 and poll done bit 0 at 2 with a 32-read limit.

**Show your work**  Trace a read with two wait states. Distinguish a stalled transfer from a completed read returning zero.

