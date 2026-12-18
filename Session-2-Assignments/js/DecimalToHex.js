function DecimalToHex(decimal) {

    hex = ""
    hexChars = "0123456789ABCDEF"

    while (decimal > 0) {
        hex = hexChars[decimal % 16] + hex
        decimal = parseInt(decimal / 16)
    }
    return hex
}

num = 10
console.log(DecimalToHex(num))