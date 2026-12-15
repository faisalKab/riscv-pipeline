# EECS4201 — Fast-track five-stage pipeline + predictor comparison

**Status:** This is an INTEGRATION CANDIDATE, not a validated finished processor.

The code reuses your repository's existing `fetch`, `decode`, `igen`, `control`, `alu`, `branch_control`, `memory`, `writeback`, `register_file`, and `if_id_reg` modules. It does **not** overwrite `rv_core.sv`, your working Stage 1 core.

The package adds a new top level, `rv_pipeline_core.sv`, with IF/ID, ID/EX, EX/MEM, MEM/WB, forwarding, a load-use interlock, EX-stage redirect/flush, predictor metadata carried to EX, and 3 selectable fetch prediction modes:

- MODE=0: sequential fetch until EX redirects (no branch prediction).
- MODE=1: 16-entry tagged 2-bit BHT+BTB.
- MODE=2: 16-entry perceptron direction + target lookup from the BTB module, with 8-bit **non-speculative** history and signed weights. For speed, MODE=2 reuses the existing BTB module including its unused two-bit direction counters; this makes its modeled hardware area larger than a target-only implementation and is NOT an area-fair comparison.

This is a teaching implementation. It does not cover exceptions, CSR, caches, real memory latency, timer interrupts, or industrial-grade timing closure. The perceptron history implementation is non-speculative (updates at EX) rather than fully speculative/checkpointed. Its accuracy may be lower than a sophisticated design.

## 1. Git: keep the detailed lessons separate

A branch named **`fasttrack-pipeline-perceptron`** has already been created on GitHub from `stage2-pipeline`.

In WSL from `~/riscv-pipeline`:

```bash
git status  # must be clean before switching
git fetch origin
git switch --track origin/fasttrack-pipeline-perceptron
```

Download this ZIP and **extract its `code/`, `verif/`, `bench/` folders directly into the repo root**. Do not unzip it into a nested subfolder. The new predictor code supersedes the prior standalone predictor package; no need to extract the earlier package as well.

```bash
git status
```

## 2. Run the complete test matrix

Requires Verilator 5.x in your WSL, which you already installed.

```bash
bash bench/run_fasttrack.sh
```

This compiles separate binaries for each predictor mode and runs six programs:

1. `lesson02`: three ADDI/ADD instructions — tests forwarding.
2. `lesson03`: the previous 19-instruction loop/store/load/branch program — tests load-use stall, wrong-path flush and memory.
3. `loop`: 30-iteration, mostly-taken BNE.
4. `alternating`: taken/not-taken alternation on a conditional branch.
5. `biased`: approximately 15/16 taken branch.
6. `nested`: inner and outer loops with repeated branches.

**Every program must PASS in all three modes before comparing CPI.** On failure, share the LAST 80 lines of `fasttrack_compile_0.log` or the simulator's first failing output. Do not quote partial results as verified.

```bash
python3 bench/summarize_results.py
```

Only the Verilator run generates these cycle and branch-miss measurements. A separate Python branch-model benchmark is supplied for algorithm-only examples; those numbers are NOT CPU CPI.

To inspect a waveform (after a test PASS):

```bash
gtkwave fasttrack_0_lesson03.vcd
```

Useful GTKWave paths: `dut.fetch_pc`, `dut.ifid_pc`, `dut.idex`, `dut.exmem`, `dut.memwb`, `dut.load_use_stall`, `dut.redirect`, `dut.predicted_next_pc`, `dut.actual_next_pc`. Run-specific Verilator trace structure may vary.

## 3. What the data means

`cycles`: Clock cycles after reset until the first halt-loop JAL retires.

`retired`: Real instructions committed, excluding wrong-path pipeline bubbles.

`CPI = cycles / retired`. This includes pipeline fill/drain until the first halt instruction retires.

`branches`: Valid conditional branches reaching EX.

`branch_misses`: A conditional branch's predicted next PC differed from its real next PC. The no-prediction mode effectively predicts sequential PC + 4.

`stalls`: Load-use bubbles inserted.

`redirects`: Branch mispredictions PLUS unpredicted JAL/JALR redirections. A redirect is not always a conditional branch misprediction.

A cycle reduction with a common **configured simulation period** is evidence of reducing wasted cycles in this model. It is NOT proof of faster hardware until actual max clock frequency or critical-path timing is measured. Perceptron lookup depth could make the clock period longer.

## 4. What the RTL does when branch is mispredicted

An EX-stage instruction compares **the predicted next PC saved in ID/EX** with the real next PC. If different, `redirect=1`:

- Fetch PC accepts the true target (high priority).
- IF/ID is flushed (wrong fetched instruction invalid).
- ID/EX is bubbled (wrong decoded instruction invalid).
- EX/MEM and MEM/WB continue, preserving older instructions.
- MEM writes are gated by `exmem.valid`, and WB writes by `memwb.valid`.

## 5. What the RTL does on load-use hazard

When ID needs the result of a load still in EX:

- Fetch PC and IF/ID are held one cycle.
- ID/EX receives a bubble.
- LW proceeds to MEM and then WB.
- The ADD resumes in EX and can take LW data from MEM/WB forwarding.

EX/MEM forwarding has priority over MEM/WB for two potentially matching producers, except loads cannot forward from EX/MEM because data isn't available yet.

## 6. Pre-presentation evidence checklist

- All modes pass all six programs, with identical final registers/memory and retired counts.
- Capture `bench/summarize_results.py` output **from real Verilator runs**.
- Save one waveform showing EX branch `redirect`, IF/ID invalidation, and target fetch.
- Save one waveform showing load-use stall, then `memwb` forwarding.
- Describe perceptron limitations: more weight storage, multiplications replaced by signed additions, longer combinational summation, non-spec history, tag conflicts, and possible timing regressions.
- If synthesis measurements are unavailable, explicitly say cycle savings are simulation results, not physical frequency improvement.

## 7. Git commit after tests

```bash
git add code/rv_pipeline_core.sv code/bp_2bit_btb.sv code/bp_perceptron.sv \
  verif/tb_fasttrack_pipeline.sv verif/fasttrack_*.hex verif/fasttrack_*.S \
  bench/generate_fasttrack_benchmarks.py bench/check_hex_reference.py \
  bench/run_fasttrack.sh bench/summarize_results.py
# Verify what is staged before committing
git diff --cached --stat
git commit -m "Add fast-track pipeline and branch predictor comparison"
git push
```

## 8. Return to our detailed learning track later

The old `stage2-pipeline` branch remains preserved at the IF/ID lesson. Its next milestone was building the ID/EX boundary by hand after understanding stall and flush. Switching branches resumes that lesson unaffected.
