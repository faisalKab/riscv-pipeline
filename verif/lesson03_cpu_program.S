    .text
    .option norvc
    .globl _start
_start:
    addi x5,  x0, 3          # x5 = 3 : loop counter
    addi x6,  x0, 0          # x6 = 0 : running total

loop:
    add  x6,  x6, x5         # sum += counter  (3 + 2 + 1)
    addi x5,  x5, -1         # counter--
    bne  x5,  x0, loop       # branch BACK if counter != 0

    lui  x10, 0x01000        # x10 = 0x01000000 (RAM base)
    sw   x6,  256(x10)      # memory[0x01000100] = 6
    lw   x8,  256(x10)      # x8 = 6

    beq  x8,  x6, passed     # skip error if load == sum
    addi x9,  x0, 99         # should NOT execute
passed:
    addi x9,  x0, 1          # x9 = 1

    jal  x1,  done           # save return PC into x1, skip bad line
    addi x9,  x0, 55         # should NOT execute
done:
    addi x11, x0, 7          # x11 = 7
halt:
    jal  x0,  halt           # intentional infinite loop: TB must end run
