    .text
    # -------------------------------
    # Load values into registers
    # -------------------------------
    li t0, 0b1100_1010      # t0 = 0xCA (binary 11001010)
    li t1, 0b1010_0110      # t1 = 0xA6 (binary 10100110)

    # -------------------------------
    # Bitwise AND
    # -------------------------------
    and t2, t0, t1          # t2 = t0 & t1
    andi t3, t0, 0b1111     # t3 = t0 & 0b1111

    # -------------------------------
    # Bitwise OR
    # -------------------------------
    or t4, t0, t1           # t4 = t0 | t1
    ori t5, t0, 0b00001111  # t5 = t0 | 0b00001111

    # -------------------------------
    # Bitwise XOR
    # -------------------------------
    xor t6, t0, t1          # t6 = t0 ^ t1
    xori t7, t0, 0b11111111 # t7 = t0 ^ 0b11111111

    # -------------------------------
    # Bitwise NOT (via XOR with all 1s)
    # -------------------------------
    # RISC-V does not have a direct NOT instruction
    # Use XOR with -1 (all bits 1)
    li t8, -1               # t8 = 0xFFFFFFFF
    xor t9, t0, t8          # t9 = ~t0
    
