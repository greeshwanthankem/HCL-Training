#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int compareStrings(const void *a, const void *b) {
    return strcmp(*(const char **)a, *(const char **)b);
}

int main() {
    int n;
    
    printf("Enter number of cities: ");
    scanf("%d", &n);
    getchar();  // Consume newline
    
    char **cities = (char **)malloc(n * sizeof(char *));
    
    printf("Enter city names:\n");
    for (int i = 0; i < n; i++) {
        char temp[100];
        printf("City %d: ", i + 1);
        fgets(temp, sizeof(temp), stdin);
        temp[strcspn(temp, "\n")] = '\0';  // Remove newline
        
        cities[i] = (char *)malloc((strlen(temp) + 1) * sizeof(char));
        strcpy(cities[i], temp);
    }
    
    printf("\n=== Original Order ===\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", cities[i]);
    }
    
    // Sort alphabetically
    qsort(cities, n, sizeof(char *), compareStrings);
    
    printf("\n=== Sorted Order (Alphabetically) ===\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", cities[i]);
    }
    
    // Free allocated memory
    for (int i = 0; i < n; i++) {
        free(cities[i]);
    }
    free(cities);
    
    printf("\nMemory freed successfully!\n");
    return 0;
}
