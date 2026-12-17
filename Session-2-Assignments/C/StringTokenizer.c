#include <stdio.h>
#include <string.h>


void getSubarray(char arr[], int left, int right, char subarray[]) {
    int cur = 0;
    
    for (int i = left; i < right; i++) {
        subarray[cur] = arr[i]; 
        cur++;
    }
    
    subarray[cur] = '\0';
}


int main()
{

    char string[] = "aaa.ddfdsf.fced,af.a32q";
    char delimiter = '.';
    
    char arrays[40][100];
    
    int i = 0;
    int count = 0;
    int len = strlen(string);
    
    
    for (int j = 0; j < len; j++) {
        if (string[j] == delimiter) {
            getSubarray(string, i, j, arrays[count]);
            count++;
            i = j + 1;  
        }
    }
    
    getSubarray(string, i, len, arrays[count]);
    count++;
    
    for (int i = 0; i < count; i++) {
        printf("%s\n", arrays[i]);
    }
    
    
}

