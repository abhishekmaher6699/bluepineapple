#include <stdio.h>
#include <string.h>

int main()
{
    int num;
    scanf("%d", &num);
        
    // Octal conversion
    
    char digits[16] = "0123456789ABCDEF";
    
    char hexadecimal[16] = "";
    int remainder;
    int i = 0;
    
    while (num > 0) {
        
        remainder = num % 16;
        num = num / 16;
        
        hexadecimal[i++] = digits[remainder];
        // i++;
        printf("%c, %d \n", digits[remainder], num);
    }
    
    
    int left = 0;
    int right = strlen(hexadecimal) - 1;
    
    while (left <= right) {
        char temp = hexadecimal[left];
        hexadecimal[left] = hexadecimal[right];
        hexadecimal[right] = temp;
        
        left++;
        right--;
    }
    
    printf("%s", hexadecimal);
    
}