function DecimalToOctal(decimal) {

    octal = ""

    while (decimal > 0) {
        octal = (decimal % 8) + octal
        decimal = parseInt(decimal / 8)
    }
    return octal
}

num = 9
console.log(DecimalToOctal(num))