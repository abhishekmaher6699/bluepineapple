#include <stdio.h>
#include <string.h>


int main()
{
    
    char string[] = "aaaabbbbbccccddd";
    
    char prev = string[0];
    int currLen = 1;
    
    char ans[1000] = "";
    
    for (int i = 1; i < strlen(string); i++) {
        
        if (string[i] == prev) {
            currLen++;
        } else {
            
            char str[10];
            sprintf(str, "%c%d", prev, currLen);
            strcat(ans, str);
            prev = string[i];
            currLen = 1;
    
            
        }
    }
    
    char str[10];
    sprintf(str, "%c%d", prev, currLen);
    strcat(ans, str);
    
    printf("%s", ans);


    
}

