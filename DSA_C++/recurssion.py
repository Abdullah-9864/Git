def countdown(n):
    if n == 0:          # Base case
        print("Done!")
        return

    print(n)
    countdown(n - 1)    # Function calls itself

countdown(9)