#include <stdio.h>

int main(void) {
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 9.78f;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);

    printf("\n--- Type Casting ---\n");
    printf("x / y           = %d (without casting)\n", x / y);
    printf("(float)x / y    = %.2f (int to float)\n", (float)x / y);
    printf("(int)%.2f       = %d (float to int)\n", f, (int)f);
    printf("Character '%c' as int = %d (char to int)\n", ch, (int)ch);
    printf("(char)%d        = %c (int to char)\n", 98, (char)98);
    printf("Implicit: 5 + 2.5 = %.1f\n", 5 + 2.5);

    return 0;
}
