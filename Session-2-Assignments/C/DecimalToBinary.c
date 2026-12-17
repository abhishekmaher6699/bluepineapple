#include <stdio.h>
#include <string.h>



int main()
{
    int num;
    scanf("%d", &num);
        
    // Binary conversion

    int binary = 0;
    int place = 1;
    int remainder;
    
    while (num > 0) {
        
        remainder = num % 2;
        num = num / 2;
        
        binary += remainder * place;
        place *= 10;
        
        printf("%d, %d \n", remainder, num);
    }
    
    printf("%d", binary);
    
}