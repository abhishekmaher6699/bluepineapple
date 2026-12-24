// Visualizer for Merge Sort

#include<stdio.h>
#include <windows.h>

void visualize(int arr[], int len, int* iter, int left, int right) {

    printf("\033[H\033[J");

    printf("Iteration %d: \n \n", *iter);
    
    for (int i = 0; i < len; i++) {
        printf("%d ", arr[i]);
    }
 
    printf("\n");

    for (int i = 0; i < len; i++) {
        if (i >= left && i <= right) {
            printf("^ ");
        } else {
            printf("  ");
        }
    }
    printf("\n");


    fflush(stdout);

    (*iter)++;
    Sleep(1000);

    
}


void merge(int arr[], int left, int mid, int right) {
 
    int len1 = mid - left + 1;
    int len2 = right - mid;

    int arr1[len1];
    int arr2[len2];

    for (int i = 0; i < len1; i++) {
        arr1[i] = arr[left+i];
    }

    for (int j = 0; j < len2; j++)
    {
        arr2[j] = arr[mid+1+j];
    }
    
    int i = 0;
    int j = 0;
    int k = left;

    while (i < len1 && j < len2) {

        if (arr1[i] < arr2[j]) {
            arr[k] = arr1[i];
            i++;
            k++;
        } else {
            arr[k] = arr2[j];
            j++;
            k++;
        }
    }

    while (i < len1) {
        arr[k] = arr1[i];
        i++;
        k++;
    }

    while (j < len2) {
        arr[k] = arr2[j];
        j++;
        k++;
    }

}


void mergeSort(int arr[], int left, int right, int totalLength, int* iter) {
    if (left < right){

        int mid = left + (right - left) / 2;

        mergeSort(arr, left, mid, totalLength, iter);

        mergeSort(arr, mid+1, right, totalLength, iter);

        merge(arr, left, mid, right);
        visualize(arr, totalLength, iter, left, right);
    }

}



int main() {

    int arr[11] = {7,6,5,3,8,5,2, 10, 1, 4, 9};
    int len = sizeof(arr) / sizeof(arr[0]);
    int iter = 0;

    // visualize(arr, len, &iter);

    mergeSort(arr, 0, len - 1, len, &iter);

}