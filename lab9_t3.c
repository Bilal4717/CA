    .text
    # -------------------------------
    # Initialize registers
    # -------------------------------
    li s0, 10          # s0 = 10
    li s1, 20          # s1 = 20

    # -------------------------------
    # Unconditional jump
    # -------------------------------
    j target           # jump unconditionally to target label

    # Instructions between j and target are skipped
    li t0, 0xDEAD
    li t1, 0xBEEF

target:
    # -------------------------------
    # Addition at target
    # -------------------------------
    add s1, s0, s1     # s1 = s0 + s1 => 10 + 20 = 30

