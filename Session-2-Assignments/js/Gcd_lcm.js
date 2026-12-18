function gcd(a, b) {
    while (b != 0) {
        let temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

function lcm(a, b) {
    return (a * b) / gcd(a, b);
}

a = 12
b = 18
console.log("GCD of", a, "and", b, "is:", gcd(a, b))
console.log("LCM of", a, "and", b, "is:", lcm(a, b))