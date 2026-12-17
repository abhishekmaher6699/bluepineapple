def convertToOctal(n):
    octal = ""
    while n > 0:
        remainder = n % 8
        octal = str(remainder) + octal
        n = n // 8
    return octal

def main():
    num = int(input("Enter a decimal number: "))
    octal = convertToOctal(num)
    print(f"Octal of {num} is {octal}")

while True:
    main()