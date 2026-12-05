CASES := serial fifo hazard fp8 apb pe memory slice sram pair wiring dpi_1 dpi_2 sv_style_1 sv_style_2 sv_style_3 sv_style_4 assertions coverage randomization
TOP_serial := serialalu_tb_top
SRC_serial := Mock/serialalu_tb_top.sv
TOP_fifo := practice_tb
SRC_fifo := LAB1/fifo1.v LAB1/fifomem.v LAB1/rptr_empty.v LAB1/wptr_full.v LAB1/sync_r2w.v LAB1/sync_w2r.v checks/fifo.sv
TOP_hazard := practice_tb
SRC_hazard := LAB2/hazard.sv checks/hazard.sv
TOP_fp8 := practice_tb
SRC_fp8 := LAB3/DSP48E1-FP/normalize.sv checks/fp8.sv
TOP_apb := practice_tb
SRC_apb := LAB3/APB-Slave/regs.sv LAB6/apb_vip/master.sv checks/apb.sv
TOP_pe := practice_tb
SRC_pe := LAB3/matmul.v LAB6/reuse.sv checks/pe.sv
TOP_memory := practice_tb
SRC_memory := LAB6/memory.sv checks/memory.sv
TOP_slice := tb_dsp_slice
SRC_slice := LAB0/18_19_Slice.v LAB0/18_19_Slice_tb.v
TOP_sram := access
SRC_sram := LAB2/sram_32x64/access.sv LAB2/sram_32x64/SRAM_32x64_1rw.v
TOP_pair := pair_tb
SRC_pair := LAB5/pair.sv
TOP_wiring := wiring
SRC_wiring := UVM/wiring.sv
TOP_dpi_1 := testbench
SRC_dpi_1 := LAB4/dpi_1.sv LAB4/dpi.c
TOP_dpi_2 := testbench
SRC_dpi_2 := LAB4/dpi_2.sv LAB4/dpi.c
TOP_sv_style_1 := testbench
SRC_sv_style_1 := LAB4/sv_style_1.sv
TOP_sv_style_2 := testbench
SRC_sv_style_2 := LAB4/sv_style_2.sv
TOP_sv_style_3 := testbench
SRC_sv_style_3 := LAB4/sv_style_3.sv
TOP_sv_style_4 := testbench
SRC_sv_style_4 := LAB4/sv_style_4.sv
TOP_assertions := assertion_examples
SRC_assertions := SystemVerilog_Examples/assertion_examples.sv
TOP_coverage := coverage_examples
SRC_coverage := SystemVerilog_Examples/coverage_examples.sv
TOP_randomization := randomization_examples
SRC_randomization := SystemVerilog_Examples/randomization_examples.sv
include tools.mk
TEST ?= serialalu_test
UVM_VERBOSITY ?= UVM_MEDIUM
ARGS_serial = +UVM_TESTNAME=$(TEST) +UVM_VERBOSITY=$(UVM_VERBOSITY)
serial: EXTRA_FLAGS += +incdir+$(ROOT)/Mock --coverage
# Count instrumented records even when the separate coverage utility is absent.
.PHONY: verilator_cov
verilator_cov:
	@test -s coverage.dat || { echo "Run make veri first to create coverage.dat"; exit 1; }
	@awk '/^C / { total++; if ($$NF+0>0) hit++ } END { if (!total) exit 1; printf "Verilator records hit: %d/%d (includes library code)\n",hit,total }' coverage.dat
	@echo "This count does not measure functional cross coverage. Check compilation warnings."
coverage: EXTRA_FLAGS += --coverage
