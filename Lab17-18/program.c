#include <stdio.h>
#include <math.h>

int main(void) {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at        = %.2f\n", V);
    printf("(ii) S = ut + 1/2 at^2 = %.2f\n", S);

    printf("\nEnter a, b and c (b must be non-negative): ");
    scanf("%f %f %f", &a, &b, &c);

    T = 2.0f * a + (float)sqrt(b) + 9.0f * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);

    H = (float)sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}
