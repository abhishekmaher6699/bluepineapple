def convertToBinary(n):
    binary = ""
    while n > 0:
        remainder = n % 2
        binary = str(remainder) + binary
        n = n // 2
    return binary

def main():
    num = int(input("Enter a decimal number: "))
    binary = convertToBinary(num)
    print(f"Binary of {num} is {binary}")

while True:
    main()