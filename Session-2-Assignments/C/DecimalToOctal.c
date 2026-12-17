#include <stdio.h>

int main()
{
    int num;
    scanf("%d", &num);
        
    // Octal conversion

    int octal = 0;
    int place = 1;
    int remainder;
    
    while (num > 0) {
        
        remainder = num % 8;
        num = num / 8;
        
        octal += remainder * place;
        place *= 10;
        
        printf("%d, %d \n", remainder, num);
    }
    
    printf("%d", octal);
    
}