#include <stdio.h>

int main(void) {
    int i, n, sum = 0, count = 1;
    int a = 0, b = 1, next;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++) {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }

    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) Using continue (skip 3) and break (stop at 8): ");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
start:
    if (count > 5)
        goto end;
    printf("%d ", count);
    count++;
    goto start;
end:
    printf("\nLoop finished using goto.\n");

    return 0;
}
