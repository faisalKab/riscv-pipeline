#!/usr/bin/env python3
"""Read VERILATOR measured metrics only (not synthetic Python model results)."""
from pathlib import Path
import re
from collections import defaultdict
rows=defaultdict(dict)
for logfile in Path('.').glob('fasttrack_*_*.log'):
    t=logfile.read_text(errors='ignore')
    for m in re.findall(r'^METRICS,(.+)$',t,re.M):
        kv=dict(x.split('=',1) for x in m.strip().split(','))
        mode=int(kv['mode']);name=kv['test']
        rows[name][mode]=kv
if not rows:
    raise SystemExit('No passing pipeline runs found. Run: bash bench/run_fasttrack.sh')
print('Simulation measurement only; clock PERIOD is configured, not synthesized Fmax.')
print('Workload       Mode    Cycles    Retired    CPI    Mispred    LoadStalls   Cycles vs baseline')
print('-------------------------------------------------------------------------------------------')
for name in sorted(rows):
    baseline=int(rows[name][0]['cycles']) if 0 in rows[name] else None
    for mode in sorted(rows[name]):
        r=rows[name][mode]
        cycles=int(r['cycles']); retired=int(r['retired'])
        improvement=f'{(1-cycles/baseline)*100:+6.1f}%' if baseline else 'N/A'
        print(f'{name:<14} {mode:>2} {cycles:>10} {retired:>10} {cycles/retired:>6.2f} {int(r["branch_misses"]):>9} {int(r["stalls"]):>11} {improvement:>17}')
