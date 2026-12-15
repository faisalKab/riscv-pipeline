# Interview reference — December 16, 2026

## 30-second opening
I built a single-cycle RV32I core and then began separating its five functional sections with pipeline registers. The pipelined candidate is designed to maintain one architectural register file, use forwarding and load-use stalls to solve data hazards, and resolve branches in EX. I compare sequential next-PC selection, a two-bit saturating predictor with target buffer, and a perceptron predictor using signed global-history weights. For a valid result, final registers and memory must match across all modes. I measure cycles, instructions retired, CPI and branch mispredictions; clock timing needs synthesis, not just simulation.

## Know these concepts

| Stage | Work |
|---|---|
| IF | Read instruction at PC, guess next PC |
| ID | Decode opcode, registers, immediate and control; read register file |
| EX | Forward operands, compute ALU or address, resolve branch outcome/target |
| MEM | Read/write data memory for loads/stores; others pass through |
| WB | Write correct result to the one architectural register file |

**Stall** holds Fetch PC and IF/ID and injects an invalid bubble into ID/EX while older instructions continue.

**Flush** invalidates younger wrong-path instructions after a redirect; it does not stop older instructions from completing.

**Forwarding** supplies a recent result from EX/MEM or MEM/WB directly to a consumer EX stage, avoiding needless waits. A load-use hazard still normally stalls one cycle.

**Two-bit predictor** learns a tendency through 00/01/10/11 counters; 2-bit hysteresis avoids changing the predicted direction after one unusual outcome. A BTB stores target addresses, not direction confidence.

**Perceptron** scores `bias + sum(weight_i * history_i)`, representing taken as +1 and not taken as -1. Train signed weights when wrong or the absolute score is below a threshold. Saturate weights instead of wrapping.

**Speculation** fetches before branch resolution. A misprediction requires redirecting the PC and flushing younger entries. Predictor training should occur once for each valid resolved branch.

**Timing tradeoff**: a lower CPI doesn't guarantee a faster processor if the predictor lengthens the fetch critical path; compare `retired instructions × CPI × clock period`.

## Questions the professor may ask

**Why not omit forwarding?** Correctness could be achieved by more stalls. Forwarding saves cycles at the cost of bypass muxes and hazard control.

**Why can't normal forwarding eliminate every load-use stall?** Data memory produces load data later than an adjacent instruction needs its EX operand.

**Why flush IF/ID and ID/EX after an EX redirect?** They are younger instructions fetched on the wrong path. The branch/older instructions are valid and must continue.

**Why use tags in a 16-entry predictor?** Indexing by PC[5:2] alone aliases distinct branch PCs; tag PC[31:6] identifies the correct one.

**Why a BTB?** Direction (taken?) doesn't provide the taken destination address.

**Why might the perceptron be worse?** Higher hardware cost, lookup latency, cold-start accuracy, capacity conflicts and patterns that are uncorrelated/random.

**Model limitation:** Perceptron history is updated at resolution in EX (not speculatively checkpointed), and mode 2 reuses a BTB module containing redundant two-bit counters. This is functional prototyping, not an optimized silicon implementation.

**What's not finished?** Be precise about tests not run, incomplete synthesis, or any missing misprediction recovery verification. Do not claim an untested implementation is finished.
