CASES := serial check
TOP_serial := serialalu_tb_top
SRC_serial := serialalu_uvm/serialalu_tb_top.sv
TOP_check := exhaustive
SRC_check := serialalu_uvm/serialalu.sv serialalu_uvm/exhaustive.sv
include ../tools.mk
TEST ?= serialalu_test
UVM_VERBOSITY ?= UVM_MEDIUM
ARGS_serial = +UVM_TESTNAME=$(TEST) +UVM_VERBOSITY=$(UVM_VERBOSITY)
serial: EXTRA_FLAGS += +incdir+$(ROOT)/serialalu_uvm --coverage
# Count instrumented records even when the separate coverage utility is absent.
.PHONY: verilator_cov
verilator_cov:
	@test -s coverage.dat || { echo "Run make veri first to create coverage.dat"; exit 1; }
	@awk '/^C / { total++; if ($$NF+0>0) hit++ } END { if (!total) exit 1; printf "Verilator records hit: %d/%d (includes library code)\n",hit,total }' coverage.dat
	@echo "This count does not measure functional cross coverage. Check compilation warnings."
