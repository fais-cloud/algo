for y in range(15, -15, -1):
    line = ""
    for x in range(-30, 30):
        # Persamaan matematika untuk bentuk hati
        formula = ((x * 0.05) ** 2 + (y * 0.1) ** 2 - 1) ** 3 - (
            x * 0.05
        ) ** 2 * (y * 0.1) ** 3
        if formula <= 0:
            line += "*"
        else:
            line += " "
    print(line)
