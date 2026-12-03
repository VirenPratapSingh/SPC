// to print all prime number from 1 to N
#include <stdio.h>

int main()
{
    int n, flag;

    printf("Enter the number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++)
    {
        flag = 0;

        for (int j = 2; j <= i - 1; j++)
        {
            if (i % j == 0)
            {
                flag = 1;
                break;
            }
        }

        if (flag == 0)
        
    
        {
            printf("%d ", i);
        }
    }

    return 0;
}