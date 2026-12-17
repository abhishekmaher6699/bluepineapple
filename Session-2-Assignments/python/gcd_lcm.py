def gcd(a, b):

    while b:
        a, b = b, a % b
    return a

def lcm(a, b):
    return abs(a * b) // gcd(a, b)

def main():
    a = 32
    b = 48
    print(f"GCD of {a} and {b} is: {gcd(a, b)}")
    print(f"LCM of {a} and {b} is: {lcm(a, b)}")

main()