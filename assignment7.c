#include <stdio.h>
struct Student {
    int rollNumber;
    char name[50];
    float marks;
};
int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student s[n];
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &s[i].rollNumber);
        printf("Name: ");
        scanf(" %[^\n]s", s[i].name); 
        
        printf("Marks (out of 100): ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Results ---\n");
    printf("%-10s %-20s %-10s %-10s\n", "Roll No", "Name", "Marks", "Status");
    printf("------------------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%-10d %-20s %-10.2f %-10s\n", 
               s[i].rollNumber, 
               s[i].name, 
               s[i].marks, 
               (s[i].marks >= 40) ? "Pass" : "Fail");
    }

    return 0;
}