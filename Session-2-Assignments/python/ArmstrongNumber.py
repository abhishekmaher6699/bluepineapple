def getLength(n):
    length = 0
    while (n > 0):
        n = n // 10
        length += 1    
    return length


def isArmstrong(num):

    numDigits = getLength(num)
    summ = 0
    numCopy = num

    while (numCopy > 0):
        digit = numCopy % 10
        summ += digit ** numDigits
        numCopy //= 10

    return summ == num


while True:
    input_num = int(input("Enter a number: "))
    res = isArmstrong(input_num)

    if res:
        print(f"{input_num} is an Armstrong number")
    else:
        print(f"{input_num} is not an Armstrong number")