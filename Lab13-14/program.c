#include <stdio.h>

int main(void) {
    int a = 12, b = 5, c;

    printf("a = %d, b = %d\n", a, b);

    printf("\n--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\n--- Relational Operators ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n--- Logical Operators ---\n");
    printf("(a > 5) && (b > 10) : %d\n", (a > 5) && (b > 10));
    printf("(a > 5) || (b > 10) : %d\n", (a > 5) || (b > 10));
    printf("!(a > 5)            : %d\n", !(a > 5));

    printf("\n--- Assignment Operators ---\n");
    c = a;  printf("c = a   -> c = %d\n", c);
    c += b; printf("c += b  -> c = %d\n", c);
    c -= b; printf("c -= b  -> c = %d\n", c);
    c *= b; printf("c *= b  -> c = %d\n", c);
    c /= b; printf("c /= b  -> c = %d\n", c);
    c %= b; printf("c %%= b  -> c = %d\n", c);

    printf("\n--- Increment / Decrement Operators ---\n");
    c = 10;
    printf("c = %d\n", c);
    printf("c++ (post-increment) : %d\n", c++);
    printf("Now c = %d\n", c);
    printf("++c (pre-increment)  : %d\n", ++c);
    printf("c-- (post-decrement) : %d\n", c--);
    printf("--c (pre-decrement)  : %d\n", --c);

    printf("\n--- Bitwise Operators ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}
