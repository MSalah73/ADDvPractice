VERILATOR ?= verilator
.PHONY: fifo hazard fp8 apb pe memory
fifo:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_fifo LAB1/fifo1.v LAB1/fifomem.v LAB1/rptr_empty.v LAB1/wptr_full.v LAB1/sync_r2w.v LAB1/sync_w2r.v checks/fifo.sv
	./obj_fifo/Vpractice_tb
hazard:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_hazard LAB2/hazard.sv checks/hazard.sv
	./obj_hazard/Vpractice_tb
fp8:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_fp8 LAB3/DSP48E1-FP/normalize.sv checks/fp8.sv
	./obj_fp8/Vpractice_tb
apb:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_apb LAB3/APB-Slave/regs.sv LAB6/apb_vip/master.sv checks/apb.sv
	./obj_apb/Vpractice_tb
pe:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_pe LAB3/matmul.v LAB6/reuse.sv checks/pe.sv
	./obj_pe/Vpractice_tb
memory:
	$(VERILATOR) --binary --timing --assert -Wno-fatal --top-module practice_tb --Mdir obj_memory LAB6/memory.sv checks/memory.sv
	./obj_memory/Vpractice_tb
