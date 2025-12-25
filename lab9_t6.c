    .text
    .globl main

main:
    # -------------------------------
    # Initialize variables
    # -------------------------------
    li s1, 0          # sum = 0
    li s0, 0          # i = 0
    li t0, 10         # loop limit (10)

loop_start:
    # -------------------------------
    # Check loop condition: i >= 10
    # -------------------------------
    bge s0, t0, done  # if i >= 10, exit loop

    # -------------------------------
    # sum = sum + i
    # -------------------------------
    add s1, s1, s0

    # Increment i by 1
    addi s0, s0, 1

    # Jump back to start of loop
    j loop_start

done:
    # At this point:
    # s1 = sum of numbers 0 to 9 = 45
    # s0 = 10 (final i value)
