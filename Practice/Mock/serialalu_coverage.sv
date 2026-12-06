class serialalu_coverage extends uvm_subscriber #(serialalu_transaction);

    `uvm_component_utils(serialalu_coverage)

    covergroup cg with function sample(
        bit [1:0] operand_a,
        bit [1:0] operand_b
    );

        operand_a_cp: coverpoint operand_a;
        operand_b_cp: coverpoint operand_b;

        cross operand_a_cp, operand_b_cp;

    endgroup

    function new(string name, uvm_component parent);
        super.new(name, parent);
        cg = new();
    endfunction

    function void write(serialalu_transaction t);
        cg.sample(t.operand_a, t.operand_b);
        `uvm_info("COVERAGE",
            $sformatf("Sampled A=%0d B=%0d",
                    t.operand_a, t.operand_b),
            UVM_LOW)
    endfunction

endclass
