#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2, i, j, k;
    int a[10][10], b[10][10], prod[10][10];

    printf("Enter rows and columns of Matrix A (max 10x10): ");
    scanf("%d %d", &r1, &c1);
    printf("Enter rows and columns of Matrix B (max 10x10): ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || c1 < 1 || r2 < 1 || c2 < 1 || r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }
    if (c1 != r2) {
        printf("Matrix multiplication not possible (c1 != r2).\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (k = 0; k < c1; k++) {
                prod[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nProduct Matrix (%dx%d):\n", r1, c2);
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%5d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}
