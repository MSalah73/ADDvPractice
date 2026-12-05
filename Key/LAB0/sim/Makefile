CASES := slice
TOP_slice := tb_dsp_slice
SRC_slice := LAB0/18_19_Slice.v LAB0/18_19_Slice_tb.v
include ../../tools.mk

lint: check-veri
	$(RUN) "$(VERILATOR)" --lint-only --timing -Wno-fatal --top-module tb_dsp_slice ../18_19_Slice.v ../18_19_Slice_tb.v
