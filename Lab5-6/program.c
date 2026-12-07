#include <stdio.h>

#define PI 3.14159
#define MAX_MARKS 100
#define SQUARE(x) ((x) * (x))
#define AREA_CIRCLE(r) (PI * (r) * (r))

int main(void) {
    int side = 4;
    float radius = 5.0f;

    /* Comments are removed during preprocessing and do not affect output */
    printf("Value of PI = %.5f\n", PI);
    printf("Maximum marks = %d\n", MAX_MARKS);
    printf("Square of %d = %d\n", side, SQUARE(side));
    printf("Area of circle with radius %.1f = %.2f\n", radius, AREA_CIRCLE(radius));

    return 0;
}
