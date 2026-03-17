#include <stdio.h>

int isSudokuValid(int arr[9][9]) {
    // Check rows
    for (int i = 0; i < 9; i++) {
        int seen[10] = {0};
        for (int j = 0; j < 9; j++) {
            if (arr[i][j] < 1 || arr[i][j] > 9 || seen[arr[i][j]]) {
                return 0;
            }
            seen[arr[i][j]] = 1;
        }
    }
    
    // Check columns
    for (int j = 0; j < 9; j++) {
        int seen[10] = {0};
        for (int i = 0; i < 9; i++) {
            if (arr[i][j] < 1 || arr[i][j] > 9 || seen[arr[i][j]]) {
                return 0;
            }
            seen[arr[i][j]] = 1;
        }
    }
    
    return 1;
}

int main() {
    int grid[9][9] = {
        {1, 2, 3, 4, 5, 6, 7, 8, 9},
        {4, 5, 6, 7, 8, 9, 1, 2, 3},
        {7, 8, 9, 1, 2, 3, 4, 5, 6},
        {2, 3, 4, 5, 6, 7, 8, 9, 1},
        {5, 6, 7, 8, 9, 1, 2, 3, 4},
        {8, 9, 1, 2, 3, 4, 5, 6, 7},
        {3, 4, 5, 6, 7, 8, 9, 1, 2},
        {6, 7, 8, 9, 1, 2, 3, 4, 5},
        {9, 1, 2, 3, 4, 5, 6, 7, 8}
    };
    
    printf("9x9 Grid Validation\n");
    printf("Checking if each row and column contains unique numbers 1-9...\n\n");
    
    if (isSudokuValid(grid)) {
        printf("Grid is VALID - Each row and column has unique numbers 1-9\n");
    } else {
        printf("Grid is INVALID - Duplicate or invalid numbers found\n");
    }
    
    return 0;
}
