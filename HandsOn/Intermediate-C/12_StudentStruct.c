#include <stdio.h>
#include <string.h>

typedef struct {
    int rollNo;
    char name[50];
    float marks;
} Student;

int main() {
    Student students[5];
    int topper = 0;
    
    printf("=== Student Management System ===\n\n");
    
    // Input details for 5 students
    for (int i = 0; i < 5; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);
        
        getchar();  // Consume newline
        
        printf("Name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';
        
        printf("Marks: ");
        scanf("%f", &students[i].marks);
        
        // Track topper
        if (students[i].marks > students[topper].marks) {
            topper = i;
        }
        
        printf("\n");
    }
    
    printf("=== Topper's Details ===\n");
    printf("Roll Number: %d\n", students[topper].rollNo);
    printf("Name: %s\n", students[topper].name);
    printf("Marks: %.2f\n", students[topper].marks);
    
    return 0;
}
