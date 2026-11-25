# Lesson 3 — CPU execution trace (EECS4201)

## Files
- `lesson03_cpu_program.S` — readable RV32I assembly, including labels
- `lesson03_cpu_program.hex` — 15 linked 32-bit instruction words; use with +MEM_PATH
- `tb_lesson03_trace.sv` — testbench: captures BEFORE the rising edge, prints AFTER, checks final state

Copy the `.S` and `.hex` files into `verif/` for practice, and **rename** `lesson03_trace_tb.sv` to `verif/tb_lesson03_trace.sv` (or use the packaged file already under `verif/`). No changes to the CPU RTL are required.

## Compile (from repository root, in Ubuntu/WSL)

```bash
verilator --binary --timing --trace -Wno-fatal \
  -Icode -DMEM_DEPTH=4096 \
  --top-module tb_lesson03_trace \
  --Mdir obj_dir_lesson03 \
  verif/tb_lesson03_trace.sv code/*.sv
```

## Run

```bash
./obj_dir_lesson03/Vtb_lesson03_trace +MEM_PATH=verif/lesson03_cpu_program.hex
```

The test creates `lesson03_trace.vcd` for waveform viewing (optional). The `.S` is a reference for humans; `$readmemh` consumes the `.hex` file.

## What should happen
- x5 starts at 3 and counts down to 0
- x6 adds 3 + 2 + 1 = 6
- the BNE at PC 0x01000010 is taken **twice**, then not taken
- x6 (6) is stored at 0x01000100; LW loads it into x8
- BEQ at 0x01000020 skips `addi x9,x0,99`
- x9 becomes 1
- JAL at 0x0100002C skips `addi x9,x0,55` and writes 0x01000030 to x1
- x11 becomes 7
- PC settles at 0x01000038, an intentional `jal x0,0` loop

The program takes 19 completed instruction cycles **including one execution of the final JAL self-loop** with this single-cycle CPU. This is a fixed testbench observation count, **not a general retirement counter** and not the full CPI benchmarking infrastructure. If you edit branch offsets or remove instructions, update the expected count and final-state checks.

## Key learning point
The testbench saves `old_pc`, `old_rd`, and `old_wb` **before** the rising edge, then prints the saved instruction alongside the **new** PC and destination register value after the clock edge. This avoids the Lesson 1/2 confusion where the displayed instruction had already advanced to the next PC.

## Intentional fault exercises
1. Modify `.hex` word at `+0x0C` to `ffe28293` (decrement by 2, not 1); rerun without recompiling. A final-state check should fail.
2. Restore it, then modify `.hex` word at `+0x24` to `00100493` (the formerly skipped x9=99 becomes x9=1); no outcome change because that instruction is supposed to be skipped, illustrating **why final-state checks alone cannot prove control-flow correctness**. For that, add a testbench assertion that PC never reaches 0x01000024.
3. When comfortable, monitor `dut.e_brtaken` and count BNE taken/not-taken decisions, and compare to 2/1.

## Note about source compilation
The `.hex` encoding was produced by assembling and **linking** the `.S` file against a text address of `0x01000000` for RV32I. Linking resolves branch/JAL labels into PC-relative immediates. If you assemble without linking, relocations may remain and the branch words can be wrong (zero offsets).
