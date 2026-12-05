CASES := assertions coverage randomization
TOP_assertions := assertion_examples
SRC_assertions := SystemVerilog_Examples/assertion_examples.sv
TOP_coverage := coverage_examples
SRC_coverage := SystemVerilog_Examples/coverage_examples.sv
TOP_randomization := randomization_examples
SRC_randomization := SystemVerilog_Examples/randomization_examples.sv
include ../tools.mk
coverage: EXTRA_FLAGS += --coverage
.PHONY: all
all: assertions coverage randomization
