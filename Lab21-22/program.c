#include <stdio.h>

int main(void) {
    int n, i = 1;
    long sum = 0;

    printf("Enter a positive number n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number.\n");
        return 0;
    }

    while (i <= n) {
        sum = sum + i;
        i++;
    }

    printf("Sum of first %d natural numbers = %ld\n", n, sum);

    return 0;
}
