#include <stdio.h>
#include <math.h>


int isPrime(int num) {
    
    if (num < 1) return 0;
    if (num == 2) return 1;
    
    for (int i = 2; i < sqrt(num) + 1; i++) {
        
        if (num % i == 0) {
            return 0;
        }
    
    }
    
    return 1;
}

int main()
{
    int n;
    scanf("%d", &n);
    
    for (int i = 0; i < n + 1; i++) {
        
        if (isPrime(i)) {
            printf("%d is a prime \n", i);
        }
    }
}