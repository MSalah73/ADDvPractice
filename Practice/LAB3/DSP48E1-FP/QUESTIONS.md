# LAB3/DSP48E1-FP

Work in this directory. Use the parent lab instructions for context.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q18 · Normalize an FP8 product

Edit [normalize.sv](normalize.sv). Find Q18a.

For normal E3M4 inputs with bias 3, multiply the two implicit-one significands. Normalize, truncate and rebias. XOR signs. Flag exponents outside 1–6 and output zero on exception. This exercise excludes special inputs.

**Show your work**  Check 1.5 × 1.5, −1 × 1 and the product of two maximum normals. Show the exponent correction.

