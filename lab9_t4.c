    .text
    # -------------------------------
    # Initialize registers
    # -------------------------------
    li s0, 10          # apples = 10
    li s1, 10          # oranges = 10
    li s3, 5           # g = 5
    li s4, 3           # h = 3

    # ===============================
    # Part 1: IF Statement
    # ===============================
    # C: if (apples == oranges) f = g + h;
    #    apples = oranges - h;

    bne s0, s1, IF_L1    # if apples != oranges, skip f = g+h

    add s2, s3, s4       # f = g + h  => s2 = 5 + 3 = 8

IF_L1:
    sub s0, s1, s4       # apples = oranges - h => s0 = 10 - 3 = 7

    # ===============================
    # Part 2: IF-ELSE Statement
    # ===============================
    # Reset apples and f for demonstration
    li s0, 12          # apples = 12
    li s1, 15          # oranges = 15
    li s2, 0           # f = 0

    bne s0, s1, ELSE_L1   # if apples != oranges, jump to ELSE block

    # IF block
    add s2, s3, s4        # f = g + h  => s2 = 5 + 3 = 8
    j END_IFELSE           # skip ELSE block

ELSE_L1:
    sub s0, s1, s4        # apples = oranges - h => s0 = 15 - 3 = 12

END_IFELSE:
    
