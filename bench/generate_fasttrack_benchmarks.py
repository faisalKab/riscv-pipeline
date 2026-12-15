#!/usr/bin/env python3
"""Small, deterministic RV32I assembler for 3 self-contained branch benchmarks.
Produces commented HEX words compatible with existing $readmemh, plus readable .S.
No assembler package required. Relative B-type encodings are self-checked.
"""
from pathlib import Path
BASE = 0x01000000
ROOT = Path(__file__).resolve().parents[1]
VERIF = ROOT / 'verif'


def enc_i(rd, rs1, imm, funct3=0, opcode=0x13):
    assert -2048 <= imm <= 2047
    return (((imm & 0xFFF)<<20)|(rs1<<15)|(funct3<<12)|(rd<<7)|opcode)

def enc_b(rs1, rs2, offset, funct3):
    assert -4096 <= offset <= 4094 and offset%2==0
    i = offset & 0x1FFF
    return (((i>>12)&1)<<31)|(((i>>5)&0x3F)<<25)|(rs2<<20)|(rs1<<15)|(funct3<<12)|(((i>>1)&0xF)<<8)|(((i>>11)&1)<<7)|0x63

def enc_j(rd, offset):
    assert -1048576 <= offset <= 1048574 and offset%2==0
    i = offset & 0x1FFFFF
    return (((i>>20)&1)<<31)|(((i>>1)&0x3FF)<<21)|(((i>>11)&1)<<20)|(((i>>12)&0xFF)<<12)|(rd<<7)|0x6F

assert enc_b(5,0,-8,1)==0xfe029ce3
assert enc_j(0,0)==0x0000006f

# Tuples: (label, op, args); labels take no instruction slot.
PROGRAMS = {
    'alternating': [
        ('', 'addi', (5,0,64)), ('','addi',(6,0,0)),
        ('loop','andi',(7,5,1)), ('','bne',(7,0,'odd')),
        ('','addi',(6,6,1)), ('odd','addi',(5,5,-1)),
        ('','bne',(5,0,'loop')), ('halt','jal',(0,'halt')),
    ],
    'biased': [
        ('', 'addi',(5,0,64)), ('','addi',(6,0,0)),
        ('loop','andi',(7,5,15)), ('','bne',(7,0,'skip')),
        ('','addi',(6,6,1)), ('skip','addi',(5,5,-1)),
        ('','bne',(5,0,'loop')), ('halt','jal',(0,'halt')),
    ],
    'nested': [
        ('', 'addi',(8,0,8)), ('','addi',(6,0,0)),
        ('outer','addi',(5,0,8)),
        ('inner','addi',(6,6,1)), ('','addi',(5,5,-1)),
        ('','bne',(5,0,'inner')), ('','addi',(8,8,-1)),
        ('','bne',(8,0,'outer')), ('halt','jal',(0,'halt')),
    ],
}

for name, lines in PROGRAMS.items():
    labels = {}
    n = 0
    for label, op, args in lines:
        if label: labels[label] = BASE + 4*n
        n += 1
    words = []; asm=[]
    for idx, (label,op,args) in enumerate(lines):
        pc = BASE + 4*idx
        if op == 'addi': word=enc_i(*args)
        elif op == 'andi': word=enc_i(*args,funct3=7)
        elif op == 'bne':
            rs1,rs2,target = args
            word=enc_b(rs1,rs2,labels[target]-pc,funct3=1)
        elif op == 'jal':
            rd,target=args
            word=enc_j(rd,labels[target]-pc)
        else: raise ValueError(op)
        argtext = ', '.join(str(labels[x]-pc) if isinstance(x,str) else f'x{x}' for x in args) if op in ('bne','jal') else ''
        if op in ('addi','andi'):
            rd,rs1,imm=args; description=f'{op} x{rd}, x{rs1}, {imm}'
        elif op == 'bne':
            rs1,rs2,target=args; description=f'bne x{rs1}, x{rs2}, {target}'
        else:
            rd,target=args; description=f'jal x{rd}, {target}'
        words.append(f'{word:08x}  // PC+0x{pc-BASE:02x}: {description}')
        if label: asm.append(label+':')
        asm.append('    '+description)
    (VERIF/f'fasttrack_{name}.hex').write_text('\n'.join(words)+'\n')
    (VERIF/f'fasttrack_{name}.S').write_text('    .text\n    .option norvc\n    .globl _start\n_start:\n'+'\n'.join(asm)+'\n')
    print(name, len(words), 'words; halt at', hex(labels['halt']))
