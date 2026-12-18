function isPalindrome(str) {
    left = 0
    right = str.length - 1

    while (left < right) {
        if (str[left] != str[right]) {
            return `${str} is not a palindrome`
        }
        left++
        right--
    }
    return `${str} is a palindrome`
}

str = "racecaar"
console.log(isPalindrome(str))