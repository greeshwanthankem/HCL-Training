#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

int main() {
    FILE *inputFile, *outputFile;
    int numbers[100];
    int count = 0;
    
    printf("=== File I/O: Read, Sort, and Write ===\n\n");
    
    // Create input file with sample data
    inputFile = fopen("input.txt", "w");
    if (inputFile == NULL) {
        printf("Error creating input file!\n");
        return 1;
    }
    
    fprintf(inputFile, "45 23 67 12 89 34 56 78 90 11\n");
    fprintf(inputFile, "99 22 55 33 77 88 44 66 100 50\n");
    fclose(inputFile);
    
    printf("Input file created with integers.\n");
    
    // Read integers from input file
    inputFile = fopen("input.txt", "r");
    if (inputFile == NULL) {
        printf("Error opening input file!\n");
        return 1;
    }
    
    while (fscanf(inputFile, "%d", &numbers[count]) == 1 && count < 100) {
        count++;
    }
    fclose(inputFile);
    
    printf("Read %d integers from input.txt\n\n", count);
    
    // Sort the numbers
    qsort(numbers, count, sizeof(int), compare);
    
    printf("Numbers after sorting:\n");
    for (int i = 0; i < count; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n\n");
    
    // Write sorted numbers to output file
    outputFile = fopen("output.txt", "w");
    if (outputFile == NULL) {
        printf("Error creating output file!\n");
        return 1;
    }
    
    for (int i = 0; i < count; i++) {
        fprintf(outputFile, "%d\n", numbers[i]);
    }
    fclose(outputFile);
    
    printf("Sorted numbers written to output.txt\n");
    
    return 0;
}
