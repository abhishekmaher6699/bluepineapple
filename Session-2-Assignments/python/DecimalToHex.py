digits = "0123456789ABCDEF";

def convertToHex(n):
    hexadecimal = ""

    while n > 0:
        remainder = n % 16
        hexadecimal = digits[remainder] + hexadecimal
        n = n // 16
    return hexadecimal

    # print(f"hexadecimal of {n} is {n:x}")

def main():
    num = int(input("Enter a decimal number: "))
    hexadecimal = convertToHex(num)
    print(f"hexadecimal of {num} is {hexadecimal}")

while True:
    main()