PKG := ../uvm_pkg_all_v2017_1_0_nodpi.svh
FLAGS := +define+UVM_NO_DPI
show:
	test -f $(PKG) && echo $(PKG) $(FLAGS)
