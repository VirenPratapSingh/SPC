//to check a number is pallindrome
//eye - reverse - eye
//111, 121, 12321, 1234321, 12345321

//take imput
//logic - each digit, operation digit and reduce a digit from number 
//check number == reverse if true palindrome else not a pallindrome

//sample imput 121
//sample output pallindrome
//3 2 1
// 1 2
//rev =rev*10+digit
//n = 121
//while(n>0)
//digit = n%10
//
//n = n/10
#include <stdio.h>

int main()
{
    long long int n;
    long long int reverse = 0;

    printf("Enter the number: ");
    scanf("%lld", &n);

    long long int original = n;

    while (n > 0)
    {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    if (reverse == original)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not a palindrome");
    }

    return 0;
}

//to print all prime numbers from 1 to N