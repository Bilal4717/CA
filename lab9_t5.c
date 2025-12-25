    .text
    # -------------------------------
    # Initialize variables
    # -------------------------------
    li s0, 1          # pow = 1
    li s1, 0          # x = 0
    li t0, 128        # constant 128 for comparison

loop_start:
    # -------------------------------
    # Multiply pow by 2 using left shift
    # -------------------------------
    slli s0, s0, 1    # pow = pow << 1 (pow * 2)

    # Increment x by 1
    addi s1, s1, 1    # x = x + 1

    # Check if pow != 128
    bne s0, t0, loop_start   # if pow != 128, repeat loop

done:
    # At this point:
    # s0 = 128
    # s1 = power (x) such that 2^x = 128

