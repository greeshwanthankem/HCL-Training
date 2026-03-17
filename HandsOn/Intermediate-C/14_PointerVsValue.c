#include <stdio.h>
#include <string.h>

typedef struct {
    int rollNo;
    char name[50];
    float marks;
} Student;

void updateMarksByPointer(Student *student, float newMarks) {
    student->marks = newMarks;
}

void updateMarksByValue(Student student, float newMarks) {
    student.marks = newMarks;
}

int main() {
    Student student = {101, "John Doe", 85.5};
    
    printf("=== Passing by Pointer vs Passing by Value ===\n\n");
    
    printf("Initial Student Details:\n");
    printf("Roll No: %d\n", student.rollNo);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f\n\n", student.marks);
    
    printf("Updating marks to 90.5 using POINTER...\n");
    updateMarksByPointer(&student, 90.5);
    printf("Marks after update: %.2f\n\n", student.marks);
    
    printf("Attempting to update marks to 95.0 using VALUE...\n");
    updateMarksByValue(student, 95.0);
    printf("Marks after update: %.2f\n\n", student.marks);
    
    printf("=== Analysis ===\n");
    printf("- Passing by pointer: Changes ARE reflected (pointer modifies original)\n");
    printf("- Passing by value: Changes are NOT reflected (copy is modified)\n");
    printf("- Passing by pointer is more efficient for large structures\n");
    printf("- No memory overhead of copying entire structure\n");
    
    return 0;
}
