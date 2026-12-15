#!/usr/bin/env python3
"""Deterministic direction-only predictor MODEL benchmark, not RTL/CPU timing.

Compare a 16-entry tagged two-bit counter against a small perceptron
with eight bits of GLOBAL history and one set of weights per indexed branch.
In this model, update happens immediately after each branch (no in-flight
branches). Target/BTB accuracy, flush penalties, power and clock timing are
intentionally excluded. Not a substitute for Verilator tests.
"""
import csv
import random
from pathlib import Path

class BHT:
    def __init__(self):
        self.lines = [None] * 16
    def step(self, pc, outcome):
        idx, tag = (pc >> 2) & 15, pc >> 6
        item = self.lines[idx]
        hit = item is not None and item[0] == tag
        pred = bool(item[1] >= 2) if hit else False
        if not hit:
            ctr = 2 if outcome else 0  # allocated at 01 then trained
        else:
            ctr = min(3, item[1]+1) if outcome else max(0, item[1]-1)
        self.lines[idx] = (tag, ctr)
        return pred

class Perceptron:
    def __init__(self, history_len=8):
        self.H = history_len
        self.threshold = int(1.93 * history_len + 14)
        self.ghr = [-1] * history_len  # -1 means not taken, +1 taken
        self.lines = [None] * 16
    def step(self, pc, outcome):
        idx, tag = (pc >> 2) & 15, pc >> 6
        item = self.lines[idx]
        hit = item is not None and item[0] == tag
        w = list(item[1]) if hit else [0] * (self.H + 1)
        score = w[0] + sum(w[i+1]*self.ghr[i] for i in range(self.H))
        pred = (score > 0) if hit else False
        target = 1 if outcome else -1
        if not hit or pred != outcome or abs(score) <= self.threshold:
            xs = [1] + self.ghr
            for i, x in enumerate(xs):
                w[i] = max(-127, min(127, w[i] + target*x))
        self.lines[idx] = (tag, w)
        self.ghr = [target] + self.ghr[:-1]
        return pred

def workloads():
    a, b = 0x01000010, 0x01000020
    yield 'loop 100 x3', [(a, True)]*99 + [(a, False)] + ([(a, True)]*99 + [(a, False)])*2
    yield 'alternating 120', [(a, bool(i % 2)) for i in range(120)]
    yield 'biased 15T1N x10', [(a, bool(i % 16 != 15)) for i in range(160)]
    nested = []
    for outer in range(10):
        for inner in range(8):
            nested.append((a, inner != 7))
        nested.append((b, outer != 9))
    yield 'nested loops 10x8', nested
    rng = random.Random(4201)
    yield 'unbiased random 160', [(a, bool(rng.getrandbits(1))) for _ in range(160)]
    yield 'colliding PCs', [(a if i%2 else a+64, bool(i%2)) for i in range(120)]


def main():
    rows = []
    for name, trace in workloads():
        bht, perc = BHT(), Perceptron()
        bmiss = pmiss = 0
        for pc, outcome in trace:
            bmiss += bht.step(pc, outcome) != outcome
            pmiss += perc.step(pc, outcome) != outcome
        n = len(trace)
        rows.append(dict(workload=name, branches=n,
                         bht_wrong=bmiss, bht_accuracy_pct=round(100*(n-bmiss)/n,2),
                         perceptron_wrong=pmiss,
                         perceptron_accuracy_pct=round(100*(n-pmiss)/n,2)))
    outfile = Path(__file__).with_name('predictor_results.csv')
    with outfile.open('w', newline='') as out:
        w = csv.DictWriter(out, fieldnames=rows[0].keys()); w.writeheader(); w.writerows(rows)
    print(f"MODEL benchmark, direction-only (NOT hardware CPI or frequency)\n{'WORKLOAD':24} {'N':>4} {'2bit wrong':>11} {'2bit acc':>9} {'perc wrong':>11} {'perc acc':>9}")
    for r in rows:
        print(f"{r['workload']:24} {r['branches']:4} {r['bht_wrong']:11} {r['bht_accuracy_pct']:9.2f}% {r['perceptron_wrong']:11} {r['perceptron_accuracy_pct']:9.2f}%")
    print('Wrote:', outfile)

if __name__ == '__main__':
    main()
