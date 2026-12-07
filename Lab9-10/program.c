#include <stdio.h>

#define COLLEGE "Chitkara University"

int globalCount = 10;

void showScope(void) {
    int localVar = 5;
    printf("Inside showScope(): localVar = %d, globalCount = %d\n", localVar, globalCount);
}

int main(void) {
    int roll_no = 101;
    int studentAge = 18;
    float cgpa = 8.75f;
    char grade = 'A';
    const float PI_VALUE = 3.14159f;

    printf("College     : %s\n", COLLEGE);
    printf("Roll No     : %d\n", roll_no);
    printf("Age         : %d\n", studentAge);
    printf("CGPA        : %.2f\n", cgpa);
    printf("Grade       : %c\n", grade);
    printf("Value of PI : %.5f\n", PI_VALUE);

    {
        int inner_roll = 202;
        int blockVar = 50;
        printf("\nInside block: inner_roll = %d, blockVar = %d\n", inner_roll, blockVar);
    }

    printf("Outside block: roll_no = %d\n", roll_no);
    printf("Global variable globalCount = %d\n", globalCount);
    showScope();

    return 0;
}
