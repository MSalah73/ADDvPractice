PKG := ../uvm_pkg_all_v2020_3_2_nodpi.svh
FLAGS := +define+UVM_NO_DPI
show:
	test -f $(PKG) && echo $(PKG) $(FLAGS)
