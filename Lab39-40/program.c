#include <stdio.h>

unsigned long long factorial(int n);
int isPrime(int n);
void swap(int *x, int *y);

int main(void) {
    int n, p, a, b;

    printf("Enter a number to find its factorial (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Factorial is defined here only for 0 to 20.\n");
    else
        printf("Factorial of %d = %llu\n", n, factorial(n));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &p);
    if (isPrime(p))
        printf("%d is a prime number.\n", p);
    else
        printf("%d is not a prime number.\n", p);

    printf("\nEnter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    printf("Before swapping: a = %d, b = %d\n", a, b);
    swap(&a, &b);
    printf("After swapping : a = %d, b = %d\n", a, b);

    return 0;
}

unsigned long long factorial(int n) {
    unsigned long long fact = 1;
    int i;
    for (i = 2; i <= n; i++) {
        fact *= (unsigned long long)i;
    }
    return fact;
}

int isPrime(int n) {
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *x, int *y) {
    int temp = *x;
    *x = *y;
    *y = temp;
}
