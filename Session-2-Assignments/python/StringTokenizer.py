def splitString(string):
    delimiter = "."

    array = []

    i = 0

    for j in range(len(string)):
        if string[j] == delimiter:
            array.append(string[i:j])
            i = j + 1

    array.append(string[i:])

    return array

while True:
    input_string = input("Enter a string: ")
    result = splitString(input_string)
    print(result)
