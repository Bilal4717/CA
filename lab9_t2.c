    .text
    .globl main

main:
    # -------------------------------
    # Part 1: Conditional Branching using BEQ
    # -------------------------------
    li s0, 16           # s0 = 16
    li s1, 4            # s1 = 4

    sll s1, s1, 2       # s1 = s1 << 2  => s1 = 16

    beq s0, s1, target_beq   # if s0 == s1, branch to target_beq

    # Instructions skipped if branch is taken
    li t0, 0xDEAD
    li t1, 0xBEEF

target_beq:
    add s1, s0, s1     # s1 = s0 + s1 => s1 = 16 + 16 = 32

    # -------------------------------
    # Part 2: Conditional Branching using BNE
    # -------------------------------
    li s0, 16           # reset s0 = 16
    li s1, 16           # s1 = 16

    bne s0, s1, target_bne   # if s0 != s1, branch to target_bne

    # Instructions skipped if branch is taken
    li t2, 0xAAAA
    li t3, 0x5555

target_bne:
    add s1, s0, s1     # s1 = s0 + s1 => s1 = 16 + 16 = 32

    # -------------------------------
    # Exit Program
    # -------------------------------
    li a7, 10
    ecall
