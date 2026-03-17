#include <stdio.h>
#include <stdlib.h>

void mergeSortedArrays(int *arr1, int size1, int *arr2, int size2, int *result) {
    int i = 0, j = 0, k = 0;
    
    // Merge two sorted arrays
    while (i < size1 && j < size2) {
        if (arr1[i] <= arr2[j]) {
            result[k++] = arr1[i++];
        } else {
            result[k++] = arr2[j++];
        }
    }
    
    // Copy remaining elements from arr1
    while (i < size1) {
        result[k++] = arr1[i++];
    }
    
    // Copy remaining elements from arr2
    while (j < size2) {
        result[k++] = arr2[j++];
    }
}

int main() {
    int arr1[] = {1, 3, 5, 7, 9};
    int arr2[] = {2, 4, 6, 8, 10};
    int size1 = 5, size2 = 5;
    
    int *result = (int *)malloc((size1 + size2) * sizeof(int));
    
    printf("Array 1: ");
    for (int i = 0; i < size1; i++) printf("%d ", arr1[i]);
    
    printf("\nArray 2: ");
    for (int i = 0; i < size2; i++) printf("%d ", arr2[i]);
    
    mergeSortedArrays(arr1, size1, arr2, size2, result);
    
    printf("\nMerged Array: ");
    for (int i = 0; i < size1 + size2; i++) printf("%d ", result[i]);
    printf("\n");
    
    free(result);
    return 0;
}
