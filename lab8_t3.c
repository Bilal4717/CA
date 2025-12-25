    .data
num1:   .word 15        # First integer
num2:   .word 25        # Second integer
result: .word 0         # Reserve memory for result

    .text
    # ----------------------------------
    # Load values directly from memory
    # ----------------------------------
    lw t1, num1         # t1 = 15
    lw t3, num2         # t3 = 25

    # ----------------------------------
    # Arithmetic operation (addition)
    # ----------------------------------
    add t4, t1, t3      # t4 = t1 + t3 = 40

    # ----------------------------------
    # Store result directly into memory
    # ----------------------------------
    sw t4, result       # Store t4 (40) into memory at 'result'
