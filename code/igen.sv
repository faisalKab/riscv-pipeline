/*
 * Module: igen
 *
 * Description: Immediate value generator
 */
/*
 * Module: igen
 *
 * Description: Immediate value generator
 *
 * Inputs:
 * 1) opcode opcode_i
 * 2) input instruction insn_i
 * Outputs:
 * 2) 32-bit immediate value imm_o
 */
`include "constants.svh"
module igen #(
    parameter int DWIDTH=32
    )(
    input logic [6:0] opcode_i,
    input logic [DWIDTH-1:0] insn_i,
    output logic [DWIDTH-1:0] imm_o
);

  // Logic hole 3: Complete the immediate value generator
  always_comb begin
    case (opcode_i)

      `I_TYPE_L: begin                                       // I-type load instructions (e.g., lw, lh, lb, lbu)
        imm_o = {{(DWIDTH-12){insn_i[31]}}, `ITYPE_IMM};     //sign-extend the 12-bit immediate to 32 bits
      end

      `I_TYPE_JALR: begin                                    //jalr is an I-type instruction, so it uses the same immediate format as other I-type instructions
        imm_o = {{(DWIDTH-12){insn_i[31]}}, `ITYPE_IMM};     // Sign-extended. The special JALR rule of clearing bit 0 of the calculated address is not something we implement in the immediate generator.
      end

      `I_TYPE: begin                                          // addi, andi, ori, xori, slti, sltiu, slli, srli, srai
        imm_o = {{(DWIDTH-12){insn_i[31]}}, `ITYPE_IMM};      // Sign-extended. shamt will take the lowest 5 bits in rv_core
      end

      `S_TYPE: begin                                          // sw, sh, sb
        imm_o = {{(DWIDTH-12){insn_i[31]}}, `STYPE_IMM};      // Sign-extended. 
      end

      `B_TYPE: begin                                          // beq, bne, blt, bge, bltu, bgeu
        imm_o = {{(DWIDTH-13){insn_i[31]}}, `BTYPE_IMM};      // Sign-extended. 
      end

      `U_TYPE_LUI, `U_TYPE_AUIPC: begin                       // lui, auipc
        imm_o = `UTYPE_IMM;                                   // Upper 20 bits of the instruction are the immediate, lower 12 bits are zero.
      end

      `J_TYPE: begin
        imm_o = {{(DWIDTH-21){insn_i[31]}}, `JTYPE_IMM};      // Sign-extended. PC-relative offset; bit 0 is implicitly zero.
      end

      default: begin
        imm_o = '0;
      end

    endcase
  end

endmodule : igen
