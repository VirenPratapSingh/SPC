#include <stdio.h>

int main(void) {
    int n, i, j, rows, cols;
    float marks[100], total = 0.0f, avg, highest, lowest;
    int a[10][10], b[10][10], sum[10][10];

    printf("Enter number of students (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid student count.\n");
        return 0;
    }

    printf("Enter marks of %d students:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest)  lowest = marks[i];
    }
    avg = total / n;

    printf("\nTotal = %.2f, Average = %.2f, Highest = %.2f, Lowest = %.2f\n",
           total, avg, highest, lowest);

    printf("\nEnter rows and columns for matrix addition (max 10x10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || rows > 10 || cols < 1 || cols > 10) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < rows; i++)
        for (j = 0; j < cols; j++)
            scanf("%d", &b[i][j]);

    printf("Sum of Matrix A and Matrix B:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%4d", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
