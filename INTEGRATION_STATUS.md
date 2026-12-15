# Fast-track integration state — 2026-12-15

**Remote Git branch:** `fasttrack-pipeline-perceptron`, created from existing `stage2-pipeline` at commit `90c035f`. Only the branch was created remotely. Code files below are provided in the ZIP for the user to extract, test, and commit; these new files were **not** pushed to GitHub by the assistant.

**Files:** `code/rv_pipeline_core.sv` new top; `code/bp_2bit_btb.sv` tagged two-bit and BTB target; `code/bp_perceptron.sv` weighted history; `verif/tb_fasttrack_pipeline.sv`, `verif/fasttrack_*.hex`, `bench/run_fasttrack.sh`, `bench/summarize_results.py` and Python reference interpreter.

**Verifications actually performed by assistant here:** file creation, Python syntax checks, Bash syntax check, and independent Python instruction-level HEX reference checks for loop30, alternating, biased, nested, and existing Lesson03. These confirm benchmark expected results ONLY. **No SystemVerilog compiler is installed in this environment; no Verilator RTL compile or simulation, synthesized timing or area was performed.**

**Highest-priority next action:** Run `bash bench/run_fasttrack.sh` in the user's WSL with existing Stage1 source modules. Fix any compile errors first, then RTL functional failures, then compare measured CPI across modes. Treat current core as integration candidate rather than a completed verified pipeline until all pass. After passing, add regression suite (JALR, all branch flavors, signed/unsigned loads, stores, dependencies, wrong-path stores), and obtain synthesis estimates if possible.

**Design restrictions:** Uses combined instruction/data memory behavioral model (parallel instruction and data ports); no caches, CSRs, exception handling, interrupts, or realistic memory stalls. Mode2 has **non-speculative history updated at EX**, so the perceptron design is simplified. It reuses the two-bit BTB's target field, so extra unused counters remain in Mode2. Benchmark cycle counts exclude reset and stop at the first retirement of the terminal JAL; numbers are not physical timing measurements.

**Return to detailed learning:** switch back to `stage2-pipeline`, continue from `if_id_reg.sv` hold/flush and the Fetch+IF/ID test (last Lesson); next lecture-style lesson was ID/EX and step-by-step forwarding/hazards.
