function DecimalToBinary(decimal) {

    binary = ""

    while (decimal > 0) {
        binary = (decimal % 2) + binary
        decimal = parseInt(decimal / 2)
    }
    return binary
}

num = 2
console.log(DecimalToBinary(num))