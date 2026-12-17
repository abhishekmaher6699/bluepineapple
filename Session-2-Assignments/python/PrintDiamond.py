def printDiamond(n):

    for i in range(n):

        for _ in range(n - i - 1):
            print(" ", end="")

        for _ in range(i + 1):
            print("* ", end="")

        print()

    for i in range(n - 1):

        for _ in range(i + 1):
            print(" ", end="")

        for _ in range(n - i - 1):
            print("* ", end="")

        print()

while True:
    input_num = int(input("Enter a number: "))
    printDiamond(input_num)