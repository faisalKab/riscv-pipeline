    .text
    .option norvc
    .globl _start
_start:
    addi x8, x0, 8
    addi x6, x0, 0
outer:
    addi x5, x0, 8
inner:
    addi x6, x6, 1
    addi x5, x5, -1
    bne x5, x0, inner
    addi x8, x8, -1
    bne x8, x0, outer
halt:
    jal x0, halt
