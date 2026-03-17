#include <stdio.h>

int linearSearch(int arr[], int size, int target) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            return i; // return position (0-based)
        }
    }
    return -1; // not found
}

int main() {
    int arr[] = {5, 12, 7, 9, 3, 20};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nEnter target value to search: ");
    scanf("%d", &target);

    int pos = linearSearch(arr, size, target);
    if (pos >= 0) {
        printf("Target %d found at index %d\n", target, pos);
    } else {
        printf("Target %d not found\n", target);
    }

    return 0;
}
