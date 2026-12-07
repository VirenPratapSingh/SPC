#include <stdio.h>

#define SIZE(type) ((unsigned long)sizeof(type))

int main(void) {
    int a = 17, b = 5;
    unsigned int big = 4000000000u;
    long long int large = 123456789012LL;
    double x = 22.0, y = 7.0;

    printf("------ Size of data types (in bytes) ------\n");
    printf("char          : %lu\n", SIZE(char));
    printf("short int     : %lu\n", SIZE(short int));
    printf("int           : %lu\n", SIZE(int));
    printf("long int      : %lu\n", SIZE(long int));
    printf("long long int : %lu\n", SIZE(long long int));
    printf("unsigned int  : %lu\n", SIZE(unsigned int));
    printf("float         : %lu\n", SIZE(float));
    printf("double        : %lu\n", SIZE(double));
    printf("long double   : %lu\n", SIZE(long double));

    printf("\n------ Type modifiers ------\n");
    printf("unsigned int value : %u\n", big);
    printf("long long value    : %lld\n", large);

    printf("\n------ Arithmetic operations ------\n");
    printf("%d + %d = %d\n", a, b, a + b);
    printf("%d - %d = %d\n", a, b, a - b);
    printf("%d * %d = %d\n", a, b, a * b);
    printf("%d / %d = %d (integer division)\n", a, b, a / b);
    printf("%d %% %d = %d\n", a, b, a % b);
    printf("%.1f / %.1f = %.4f (double division)\n", x, y, x / y);

    return 0;
}
