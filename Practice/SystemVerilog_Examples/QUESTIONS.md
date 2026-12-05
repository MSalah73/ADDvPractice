# Timed practice · Verify a delayed response

Allow 35–50 minutes. Use the numbered blanks below and the subfolder sheets linked in the main index.

1. **Implementation (60 points).** Complete all three files. In separate runs inject a late response, an impossible control packet length and one new legal cross pair.
2. **Report (25 points).** For each run record the triggering input, expected diagnostic or bin, and actual result. Mark unsupported simulator features explicitly.
3. **Evidence (15 points).** Save your edits and one annotated trace, waveform or log. Identify any assumptions.

**Extra credit (5 points).** Explain how two outstanding requests can overwrite the saved byte. Sketch a per-attempt property variable.

---

# SystemVerilog_Examples

Run each Makefile target separately. Randomization needs a solver such as Z3. Simulator support for ranged delays and functional coverage varies. Check warnings and use a full SVA/coverage simulator if needed.

For each question award 6 points for implementation, 2 for the requested trace or test, and 2 for explaining the result. Save your changed code and evidence.

## Q46 · Bounded response and stable payload

Edit [assertion_examples.sv](assertion_examples.sv). Find Q46a, Q46b, Q46c.

Require payload to remain stable at the next edge whenever waiting. On a rising match request require ready with the saved byte 9–12 edges later inclusive. Restore the parameterized known one-hot check.

**Show your work**  Find the response offset in the supplied stimulus. Delay it three more edges and explain the failure. Assume one outstanding request.


```sh
make assertions
```

## Q47 · Close a cross

Edit [coverage_examples.sv](coverage_examples.sv). Find Q47a, Q47b.

Create address bins 1–31, 32–191 and 192–254. Ignore 255 and flag 0 as illegal. Cross address with all commands.

**Show your work**  List the missing legal pairs after the five supplied samples. Add the minimum samples to close the cross. Check by hand if your simulator ignores covergroups.


```sh
make coverage
```

## Q48 · Constrain packet generation

Edit [randomization_examples.sv](randomization_examples.sv). Find Q48a, Q48b, Q48c, Q48d.

For kind 3 require length 9–12. Keep the existing address limits and word alignment. Weight addresses 0x10000, 0x10004 and 0x20000 by 60,20,20. Limit all lengths to 12 inline and detect failure.

**Show your work**  Force kind 3 and length 8 together. Explain the solver result and why 100 samples need not give exact percentages.


```sh
make randomization
```

