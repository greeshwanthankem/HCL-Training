#include <stdio.h>

float computeAverage(int *arr, int size) {
    float sum = 0;
    int *ptr = arr;
    
    // Use pointer arithmetic without indexing
    for (int i = 0; i < size; i++) {
        sum += *ptr;
        ptr++;  // Move to next element using pointer arithmetic
    }
    
    return sum / size;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int size = 5;
    
    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    
    float average = computeAverage(arr, size);
    printf("\nAverage using pointer arithmetic: %.2f\n", average);
    
    return 0;
}
