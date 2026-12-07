#include <stdio.h>

int main(void) {
    float marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%f", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks entered!\n");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 50)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks = %.2f, Grade = %c\n", marks, grade);

    switch (grade) {
        case 'A': printf("Remarks: Excellent\n"); break;
        case 'B': printf("Remarks: Very Good\n"); break;
        case 'C': printf("Remarks: Good\n"); break;
        case 'D': printf("Remarks: Satisfactory\n"); break;
        case 'E': printf("Remarks: Needs Improvement\n"); break;
        case 'F': printf("Remarks: Fail\n"); break;
        default:  printf("Remarks: Invalid grade\n");
    }

    return 0;
}
