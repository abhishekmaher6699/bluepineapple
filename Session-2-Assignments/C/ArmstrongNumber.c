#include <stdio.h>
#include <string.h>
#include <math.h>

int int_len(int n) {
    
    int len = 0;
    while (n > 0) {
        n = n / 10;
        len++;
    }
    
    return len;
}

int main()
{

    int num = 153 ;
    int num_digits = int_len(num);
    
    int sum = 0;    
    int num_copy = num;
    
    while (num_copy > 0) {
        int digit = num_copy % 10;
        sum += pow(digit, num_digits);
        num_copy /= 10;
    }
    
    if (sum == num) {
        printf("Armstrong number");
    } else {
        printf("Not an Armstrong number");
    }
    
}

