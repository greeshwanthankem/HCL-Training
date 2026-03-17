#include <stdio.h>

typedef struct Person {
    int id;
    char name[50];
    int age;
} Person;

// Using typedef to create an alias
typedef Person PersonRecord;

// Demonstrating use
int main() {
    printf("=== Using typedef for Struct Alias ===\n\n");
    
    PersonRecord person1 = {1, "Alice", 25};
    PersonRecord person2 = {2, "Bob", 30};
    
    printf("Person 1:\n");
    printf("  ID: %d\n", person1.id);
    printf("  Name: %s\n", person1.name);
    printf("  Age: %d\n\n", person1.age);
    
    printf("Person 2:\n");
    printf("  ID: %d\n", person2.id);
    printf("  Name: %s\n", person2.name);
    printf("  Age: %d\n\n", person2.age);
    
    printf("Benefits of typedef:\n");
    printf("- PersonRecord is more readable than 'struct Person'\n");
    printf("- Simplifies declaration: PersonRecord p; instead of struct Person p;\n");
    printf("- Easier to modify underlying type in one place\n");
    
    return 0;
}
