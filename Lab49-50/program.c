#include <stdio.h>

int main(void) {
    int rows, cols, i, j;
    int mat[10][10], trans[10][10];

    printf("Enter rows and columns of matrix (max 10x10): ");
    scanf("%d %d", &rows, &cols);
    if (rows < 1 || cols < 1 || rows > 10 || cols > 10) {
        printf("Invalid dimensions.\n");
        return 0;
    }

    printf("Enter matrix elements:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
            trans[j][i] = mat[i][j];
        }
    }

    printf("\nOriginal Matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%4d", mat[i][j]);
        }
        printf("\n");
    }

    printf("\nTranspose Matrix:\n");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++) {
            printf("%4d", trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
