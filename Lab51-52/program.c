#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main(void) {
    struct Student students[50];
    int n, i;

    printf("Enter number of students (1-50): ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &students[i].rollNo);
        printf("Name   : ");
        scanf(" %49[^\n]", students[i].name);
        printf("Marks  : ");
        scanf("%f", &students[i].marks);
    }

    printf("\n--- Student Records ---\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");
    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
