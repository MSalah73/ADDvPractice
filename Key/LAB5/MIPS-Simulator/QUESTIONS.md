# LAB5/MIPS-Simulator

Work in this directory. Use the parent lab instructions for context.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q40 · Compare architectural writes

Edit [compare.py](compare.py). Find Q40a, Q40b.

Each line contains a decimal register and hex data. Ignore writes to zero, normalize to 32 bits and compare in order. Stop at the first mismatch including missing or extra writes.

**Show your work**  Try the supplied traces, then change the final register or delete the final line. Report the failing write index.


```sh
python3 compare.py rtl.trace iss.trace
```

