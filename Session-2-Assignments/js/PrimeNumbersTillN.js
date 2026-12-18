function isPrime(num) {
    // console.log(num)
    if (num < 2) {
        return false
    }

    for (let i = 2; i <= Math.sqrt(num); i++) {
        if (num % i == 0) {
            return false
        }  
    }
    return true
}

function printPrimesTillN(n) {
    for (let i = 2; i <= n; i++) {
        if (isPrime(i)) {
            console.log(i + " is prime")
        }

    }
}

n = 10
printPrimesTillN(n)