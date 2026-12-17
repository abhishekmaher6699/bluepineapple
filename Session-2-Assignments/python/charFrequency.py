def generateString(string):

    res = ""
    
    prev = string[0]
    curLen = 1

    for i in range(1, len(string)):

        if string[i] == prev:
            curLen += 1
        else:
            res += f"{prev}{curLen}"
            prev = string[i]
            curLen = 1

    res += f"{prev}{curLen}"

    return res


while True:
    input_string = input("Enter a string: ")
    result = generateString(input_string)
    print(result)