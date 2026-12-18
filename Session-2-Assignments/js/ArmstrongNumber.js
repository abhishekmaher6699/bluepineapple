function numLength(n) {
    let count = 0;
    while (n > 0) {
        count++;
        n = Math.floor(n / 10);
    }  
    return count
}


function isArmstrong(n) {
    length = numLength(n)
    let sum = 0
    let temp  = n

    while (temp > 0) {
        digit = temp % 10
        sum += digit ** length
        temp = parseInt(temp/10)
    }

    return sum == n
}


let n = 153
console.log(isArmstrong(n))