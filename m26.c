#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter the numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b)
    {
        if (a > c)
        {
            printf("A is the largest");
        }
        else
        {
            printf("C is the largest");
        }
    }
    else if (b > a)
    {
        if (b > c)
        {
            printf("B is the largest");
        }
        else
        {
            printf("C is the largest");
        }
    }
    else
    {
        if (a < c)
        {
            printf("A and B are less than C");
        }
        else if (b < c)
        {
            printf("A and B are less than C");
        }
        else
        {
            printf("All three are equal");
        }
    }

    return 0;
}