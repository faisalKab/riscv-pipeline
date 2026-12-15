#!/usr/bin/env python3
"""Independent architectural check for fast-track RV32I benchmark HEX.
Limited instruction subset: ADDI, ANDI, ADD, LUI, LW, SW, BEQ, BNE, JAL.
This is NOT a simulator for the user's SystemVerilog pipeline.
"""
from pathlib import Path
ROOT=Path(__file__).resolve().parents[1]
BASE=0x01000000

def sext(v,n):
    return v-(1<<n) if v & (1<<(n-1)) else v

def run(path):
    words=[int(line.split('//')[0].strip(),16) for line in path.read_text().splitlines()
           if line.split('//')[0].strip()]
    regs=[0]*32; regs[2]=0x01100000; mem={}
    pc=BASE; n=0; branches=0
    while n<5000:
        w=words[(pc-BASE)//4]; op=w&127; rd=(w>>7)&31; f3=(w>>12)&7
        rs1=(w>>15)&31; rs2=(w>>20)&31
        nextpc=pc+4; value=None
        if op==0x13:
            imm=sext(w>>20,12)
            if f3==0: value=(regs[rs1]+imm)&0xffffffff
            elif f3==7: value=(regs[rs1]&imm)&0xffffffff
            else: raise AssertionError(f'unknown I funct3={f3}')
        elif op==0x33:
            if f3==0 and ((w>>25)&127)==0:value=(regs[rs1]+regs[rs2])&0xffffffff
            else: raise AssertionError('unknown R')
        elif op==0x37: value=w&0xfffff000
        elif op==0x23:
            imm=sext((((w>>25)&127)<<5)|((w>>7)&31),12)
            addr=(regs[rs1]+imm)&0xffffffff
            assert f3==2 and addr%4==0
            mem[addr]=regs[rs2]
        elif op==0x03:
            imm=sext(w>>20,12);addr=(regs[rs1]+imm)&0xffffffff
            assert f3==2 and addr%4==0
            value=mem.get(addr,0)
        elif op==0x63:
            branches+=1
            imm=(((w>>31)&1)<<12)|(((w>>7)&1)<<11)|(((w>>25)&63)<<5)|(((w>>8)&15)<<1)
            imm=sext(imm,13)
            condition=(regs[rs1]==regs[rs2]) if f3==0 else (regs[rs1]!=regs[rs2]) if f3==1 else None
            assert condition is not None
            if condition:nextpc=pc+imm
        elif op==0x6f:
            imm=(((w>>31)&1)<<20)|(((w>>12)&255)<<12)|(((w>>20)&1)<<11)|(((w>>21)&1023)<<1)
            imm=sext(imm,21);value=pc+4
            nextpc=pc+imm
        else: raise AssertionError(f'unknown opcode {op:02x} @ {pc:08x}')
        if value is not None and rd!=0:regs[rd]=value
        n+=1
        if op==0x6f and rd==0 and nextpc==pc: return {'pc':pc,'retired':n,'branches':branches,'x5':regs[5],'x6':regs[6],'x7':regs[7], 'x8':regs[8],'x9':regs[9],'x11':regs[11], 'x1':regs[1],'ram64':mem.get(BASE+256,0)}
        pc=nextpc
    raise AssertionError('no halt')

expected={'loop':(93,30,30), 'alternating':(291,128,32), 'biased':(263,128,4), 'nested':(219,72,64)}
for name in expected:
    v=run(ROOT/'verif'/f'fasttrack_{name if name!="loop" else "loop30"}.hex')
    retired, branches, x6=expected[name]
    assert (v['retired'],v['branches'],v['x6'])==(retired,branches,x6), (name,v)
    print(name, v)
