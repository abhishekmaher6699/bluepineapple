
def isPrime(n):
    if n < 2:
        return False
    for i in range(2, int(n ** 0.5) + 1):
        
        if n % i == 0:
            return False
    
    return True

def printPrimes(n):

    for i in range(2, n):
        if isPrime(i):
            print(f"{i} is a Prime number")

printPrimes(100)