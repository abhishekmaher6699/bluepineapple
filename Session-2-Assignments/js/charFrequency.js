function generateCharFrequency(str) {

    res = ""
    prev = str[0]
    curLength = 1

    for (let i = 1; i < str.length; i++) {
        if (str[i] == prev) {
            curLength++
        } else {
            res += prev + curLength
            prev = str[i]
            curLength = 1
        }

    }
    res += prev + curLength
    return res
}

str = "aaabbccccd"
console.log(generateCharFrequency(str))