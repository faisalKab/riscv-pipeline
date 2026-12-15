# EECS4201 continuation checkpoint — paused December 15, 2026

## Resume instruction
Continue the detailed educational Stage 2 lessons from exactly after successful `Fetch + IF/ID` integration. Before the deadline detour, the user explicitly requested intuitive assembly-first explanations, simple stage-occupancy tables, GTKWave traces, and **minimal testbench discussion**. Do not make them revisit earlier tests unless necessary.

## Git state
Repository: https://github.com/faisalKab/riscv-pipeline
Working branch: `stage2-pipeline` (last verified via GitHub at `90c035fbfec910c266a91a21196e474e51f46b76`). Single-cycle reference remains `stage1-control` and `stage1-baseline-2026-12-12` tag if created as discussed. No complete five-stage pipeline has yet been wired into `rv_core.sv`.

## Completed learning/building
- Stage 1: single-cycle RV32I implementation, smoke test 11 checks, Lesson 3 19-instruction trace with 9 final checks. VCD observed in GTKWave.
- Stage 2: `code/if_id_reg.sv` implemented with synchronous reset, enable (hold if false), flush and valid bit.
- Stage 2 unit test `verif/tb_if_id_reg.sv` passed, including hold at 35 ns, flush at 45 ns, resume at 55 ns.
- Stage 2 fetch/IFID integration test `verif/tb_fetch_ifid.sv` passed: fetch PC holds on stall, IF/ID holds, testbench-driven redirect changes fetch PC and flushes IF/ID, then capture resumes.
- User now understands nonblocking assignments, register addresses/data, PC/branch target, and pipeline distinction between stall (hold) and flush (invalidate). They want reduced focus on writing/verifying testbench code.

## Next detailed lesson when returning
1. Explain five stages for three known instructions as an intuitive assembly timeline (particularly MEM and WB).
2. Draw stage-occupancy table for `lw x5,0(x10); add x6,x5,x7; addi x8,x0,1` and one-cycle load-use bubble: IF and IF/ID held, ID/EX receives bubble, EX/MEM/WB advance.
3. Explain branch resolution in EX, flush wrong-path IF/ID and ID/EX, redirect Fetch. Valid bit prevents wrong-path stores/register writes.
4. Design ID/EX register (PC, rs1/rs2 values and numbers, immediate, rd, funct3/7, ALU/control signals, valid). Verify with simple test then connect stage by stage.
5. EX/MEM and MEM/WB, bypassing, hazards, branch recovery, retired-instruction monitor and measured CPI.

## Emergency December 16 deadline detour
User needs interview-style presentation of combined Stages 4/5 and a perceptron branch-prediction extension. Primary constraint: only Stage 1 CPU plus IF/ID unit/integration currently verified. **Never claim full five-stage pipeline, integrated predictor, real CPI improvement, or synthesis timing** without actual evidence. Use a tested standalone two-bit BHT/BTB and standalone perceptron plus Python direction-only model to demonstrate algorithms. Integrate only if actual full pipeline becomes available.

Earlier Stage 3 proposal (personal Library: `EECS4201_Stage3_Branch_Predictor_Proposal.docx`) specifies: 16 entry tagged two-bit/target table; index PC[5:2], tag PC[31:6]; predict early, compare predicted vs actual next PC at EX, flush younger entries on mismatch, train once per valid resolved branch; protect against aliasing and wrong-path writes. Discussion of perceptron direction weights using global history is new extension beyond that proposal.
