#include <stdio.h>
#include <string.h>

typedef struct {
    int empId;
    char name[50];
    float salary;
} Employee;

int main() {
    Employee employees[10] = {
        {1, "Alice", 50000},
        {2, "Bob", 55000},
        {3, "Charlie", 60000},
        {4, "Diana", 58000},
        {5, "Eve", 62000},
        {6, "Frank", 48000},
        {7, "Grace", 65000},
        {8, "Henry", 54000},
        {9, "Iris", 59000},
        {10, "Jack", 61000}
    };
    
    float totalSalary = 0;
    int highestPaidIndex = 0;
    
    printf("=== Employee Database (10 Employees) ===\n\n");
    
    printf("Employee Details:\n");
    printf("%-5s %-15s %-10s\n", "ID", "Name", "Salary");
    printf("%-5s %-15s %-10s\n", "---", "----", "------");
    
    for (int i = 0; i < 10; i++) {
        printf("%-5d %-15s $%.2f\n", employees[i].empId, employees[i].name, employees[i].salary);
        
        totalSalary += employees[i].salary;
        
        if (employees[i].salary > employees[highestPaidIndex].salary) {
            highestPaidIndex = i;
        }
    }
    
    printf("\n=== Summary ===\n");
    printf("Total Salary Payout: $%.2f\n", totalSalary);
    printf("\nHighest Paid Employee:\n");
    printf("  ID: %d\n", employees[highestPaidIndex].empId);
    printf("  Name: %s\n", employees[highestPaidIndex].name);
    printf("  Salary: $%.2f\n", employees[highestPaidIndex].salary);
    
    return 0;
}
