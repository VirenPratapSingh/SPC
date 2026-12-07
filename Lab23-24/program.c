#include <stdio.h>

int main(void) {
    int num, temp, digit, digits = 0, i;
    long sum = 0, power;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    if (num == 0) {
        digits = 1;
    } else {
        for (temp = num; temp != 0; temp /= 10) {
            digits++;
        }
    }

    for (temp = num; temp != 0; temp /= 10) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++) {
            power *= digit;
        }
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number.\n", num);
    else
        printf("%d is not an Armstrong number.\n", num);

    return 0;
}
