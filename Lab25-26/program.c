#include <stdio.h>

int main(void) {
    long num, temp;
    long reverse = 0;
    int count = 0;

    printf("Enter a non-negative integer: ");
    scanf("%ld", &num);

    temp = num;
    if (temp == 0) {
        count = 1;
    }

    while (temp != 0) {
        count++;
        reverse = reverse * 10 + (temp % 10);
        temp /= 10;
    }

    printf("Number of digits in %ld = %d\n", num, count);
    printf("Reverse of %ld = %ld\n", num, reverse);

    return 0;
}
