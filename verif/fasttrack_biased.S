    .text
    .option norvc
    .globl _start
_start:
    addi x5, x0, 64
    addi x6, x0, 0
loop:
    andi x7, x5, 15
    bne x7, x0, skip
    addi x6, x6, 1
skip:
    addi x5, x5, -1
    bne x5, x0, loop
halt:
    jal x0, halt
