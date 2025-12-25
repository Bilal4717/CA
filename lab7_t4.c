
    # Load operands
    li t0, -50        # dividend
    li t1, 3          # divisor

    # Signed division
    div t2, t0, t1    # t2 = -50 / 3 = -16
    rem t3, t0, t1    # t3 = -50 % 3 = -2

  