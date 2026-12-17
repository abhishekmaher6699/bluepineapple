#include <stdio.h>
#include <string.h>


int isPalindrome(char word[]) {
    int i = 0;
    int j = strlen(word) - 1;
    
    while (i <= j) {
        
        if (word[i] != word[j]) {
            return 0;
        }
        i++;
        j--;
    }
    
    return 1;

}


int main()
{
    char word[] = "carrac";
    
    if (isPalindrome(word)) {
        printf("Palindrome");
    } else {
        printf("Not a Palindrome");
    }
    

}

