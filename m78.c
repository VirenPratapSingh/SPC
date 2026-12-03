#include <stdio.h>
#include <math.h>

#define PI 3.14
#define MAX 100

#define sum(a,b) ((a)+(b))
#define sub(a,b) ((a)-(b))

int main() {
    int r, h;

    scanf("%d %d", &r, &h);

    printf("The result of sum is %d\n", sum(r,h));

    printf("The result of subtract is %d\n", sub(r,h));

    float vol = PI * r * r * h;

    printf("The volume is %f\n", vol);

    int res1 = pow(2,3);

    printf("The result of power is %d\n", res1);

    // ceil(4.8), floor(4.7)

    return 0;
}