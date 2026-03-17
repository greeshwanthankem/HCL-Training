#include <stdio.h>
#include <string.h>

typedef union {
    int intValue;
    float floatValue;
    char stringValue[50];
} Data;

int main() {
    Data data;
    
    printf("=== Union vs Structure: Memory Comparison ===\n\n");
    
    printf("Union Data (all members share same memory):\n");
    printf("sizeof(Data) = %zu bytes\n\n", sizeof(Data));
    
    printf("Storing integer value 42:\n");
    data.intValue = 42;
    printf("  intValue: %d\n", data.intValue);
    printf("  Memory address: %p\n\n", (void *)&data.intValue);
    
    printf("Storing float value 3.14 (overwrites integer):\n");
    data.floatValue = 3.14;
    printf("  floatValue: %.2f\n", data.floatValue);
    printf("  intValue (corrupted): %d\n", data.intValue);
    printf("  Memory address: %p\n\n", (void *)&data.floatValue);
    
    printf("Storing string \"Hello\" (overwrites float):\n");
    strcpy(data.stringValue, "Hello");
    printf("  stringValue: %s\n", data.stringValue);
    printf("  floatValue (corrupted): %.2f\n", data.floatValue);
    printf("  Memory address: %p\n\n", (void *)&data.stringValue);
    
    printf("=== Key Differences ===\n");
    printf("Union: All members share ONE memory location\n");
    printf("  - Size = largest member size\n");
    printf("  - Only one member can hold value at a time\n");
    printf("  - Memory efficient but risky\n\n");
    
    printf("Structure: Each member has its own memory location\n");
    printf("  - Size = sum of all member sizes\n");
    printf("  - All members can hold values simultaneously\n");
    printf("  - Safe but uses more memory\n");
    
    return 0;
}
