SHELL := /bin/bash
.DEFAULT_GOAL := veri
# Simulations share waves.vcd and verilator_run.log in this working directory.
.NOTPARALLEL:
ROOT := $(abspath $(dir $(lastword $(MAKEFILE_LIST))))
TOOLS ?= $(abspath $(ROOT)/../tools)
MAMBA := $(TOOLS)/bin/micromamba
VERILATOR ?= verilator
SURFER_BIN ?= $(firstword $(wildcard $(TOOLS)/bin/surfer) $(shell find "$(TOOLS)/surfer" -name surfer ! -type d -print 2>/dev/null) $(wildcard $(TOOLS)/env/bin/surfer))
SURFER_WAVE ?= waves.vcd
JOBS ?= 1
ifeq ($(USE_SYSTEM),1)
RUN :=
SURFER_BIN = $(shell command -v surfer)
else
RUN := "$(MAMBA)" run -p "$(TOOLS)/env" bash -c 'unset VERILATOR_ROOT; export LD_LIBRARY_PATH="$$CONDA_PREFIX/lib$${LD_LIBRARY_PATH:+:$$LD_LIBRARY_PATH}"; exec "$$@"' --
endif
UVM_SRC ?= $(TOOLS)/uvm/src
UVM_MODE ?= packed
ifeq ($(UVM_MODE),dpi)
UVM := --vpi "+incdir+$(UVM_SRC)" "$(UVM_SRC)/uvm_pkg.sv" "$(UVM_SRC)/dpi/uvm_dpi.cc"
else
UVM := +define+UVM_NO_DPI "+incdir+$(ROOT)/UVM" "$(ROOT)/UVM/uvm_pkg_all_v2020_3_1_nodpi.svh"
endif
.PHONY: veri verilator sim check-veri check-surfer surfer clean help $(CASES)
veri verilator sim: $(firstword $(CASES))
check-veri:
ifneq ($(USE_SYSTEM),1)
	@test -x "$(MAMBA)" || { echo "Missing $(MAMBA). Set TOOLS=/absolute/path/to/tools"; exit 1; }
	@test -d "$(TOOLS)/env" || { echo "Missing $(TOOLS)/env"; exit 1; }
endif
	@$(RUN) "$(VERILATOR)" --version
check-surfer:
	@test -x "$(SURFER_BIN)" || { echo "Set SURFER_BIN to the executable under $(TOOLS)/surfer"; exit 1; }
	@"$(SURFER_BIN)" --version
surfer: check-surfer
	@test -s "$(SURFER_WAVE)" || { echo "Run a simulation here first. Missing $(SURFER_WAVE)"; exit 1; }
	"$(SURFER_BIN)" "$(SURFER_WAVE)"
help:
	@echo "Tools $(TOOLS)"; echo "make veri or make verilator runs $(firstword $(CASES))"; echo "Targets $(CASES) smoke surfer clean"
$(CASES): check-veri
	@rm -f waves.vcd verilator_run.log
	$(RUN) "$(VERILATOR)" --binary --timing --assert --trace-vcd -Wno-fatal -j $(JOBS) --timescale 1ns/1ps $(EXTRA_FLAGS) --Mdir obj_$@_$(UVM_MODE) --top-module $(TOP_$@) $(if $(filter serial wiring,$@),$(UVM)) $(addprefix $(ROOT)/,$(SRC_$@))
	@set -o pipefail; $(RUN) ./obj_$@_$(UVM_MODE)/V$(TOP_$@) $(ARGS_$@) $(RUN_ARGS) 2>&1 | tee verilator_run.log
	@if grep -Eq '^[[:space:]]*UVM_(ERROR|FATAL)[[:space:]]*:[[:space:]]*[1-9]' verilator_run.log; then echo "UVM reported errors. See verilator_run.log"; exit 1; fi
clean:
	rm -rf obj_smoke smoke.vcd $(foreach c,$(CASES),obj_$(c)_packed obj_$(c)_dpi) waves.vcd coverage.dat verilator_run.log


# Independent installation check. No unfinished lab files are compiled.
.PHONY: smoke
smoke: check-veri check-surfer
	$(RUN) "$(VERILATOR)" --binary --timing --assert --trace-vcd -Wno-fatal -j $(JOBS) --Mdir obj_smoke --top-module tools_smoke "$(ROOT)/checks/tools_smoke.sv"
	@rm -f smoke.vcd
	$(RUN) ./obj_smoke/Vtools_smoke
	@test -s smoke.vcd
	@echo "PASS. View the test trace with make surfer SURFER_WAVE=smoke.vcd"
