#include <stdio.h>


void reverse(int arr[], int left, int right) {
    
    while (left <= right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;   
        
        left++;
        right--;
    }
    
}

void printArr(int arr[], int len) {
    
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
}

int main()
{
    
    int arr[] = {1,2,3,4,5,6};
    int k = 4;
    
    int len = sizeof(arr) / sizeof(arr[0]);
    
    printf("%d \n", len);
    
    reverse(arr, 0, len - 1);
    // printArr(arr, len);
    reverse(arr, 0, k-1);
    // printArr(arr, len);
    reverse(arr, k, len-1);
    printArr(arr, len);
    
    
}

