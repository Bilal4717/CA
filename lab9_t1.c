    .text
 
    li t0, 4         # t0 = 4 (binary 0000...0100)

    # -------------------------------
    # Logical Left Shift (sll)
    # -------------------------------
    sll t2, t0, 1    # t2 = t0 << 1  => 8

    # -------------------------------
    # Logical Right Shift (srl)
    # -------------------------------
    srl t3, t0, 1    # t3 = t0 >> 1 (logical, fills with 0) => 2

    # -------------------------------
    # Arithmetic Right Shift (sra)
    # -------------------------------
    sra t4, t0, 1    # t4 = t0 >> 1 (arithmetic, preserves sign) => 2

