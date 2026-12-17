def isPalindrome(word):

    i = 0
    j = len(word) - 1

    while i<=j:

        if word[i] != word[j]:
            return False

        i += 1
        j -= 1

    return True


while True:
    input_word = input("Enter a word: ")
    res = isPalindrome(input_word)

    if res:
        print(f"{input_word} is a Palindrome")
    else:
        print(f"{input_word} is not a Palindrome")