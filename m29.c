// switch case
// to make a cal - add, sub , mul , div , modulus
// functions

// main - declare and define 2 variables - imput to be talen a run time - call all the functions and display result 
// func add(logic*/*display)(printf/return), sub , mul, div , mod 

#include<stdio.h>
int add(int x,int y)
{
    return x+y;
}
int sub(int x,int y)
{
	return x-y;
}

int mul(int x,int y)
{
	return x*y;
}

int divi(int x,int y)
{
	return x/y;
}

int mod(int x,int y)
{
	return x%y;
}
int main(){
    int a,b;
    char choice;
    printf("1. Addition using '+'\n");
    printf("2.Subtraction using '-'\n");
    printf("3. Multiplication using '*'\n");
    printf("4. Devision using '/'\n");
    printf("5. Modulus using '%'\n");

    printf("Enter the choice\n");
    scanf(" %c",&choice);
    while()

    switch (choice){
        case '+':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The sum of two numbers is %d\n",add(a,b));
        break;

        case '-':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The subtraction of two numbers is %d\n",sub(a,b));
        break;

        case '*':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The multiplication of two numbers is %d\n",mul(a,b));
        break;

        case '/':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The devision of two numbers is %d\n",divi(a,b));
        break;

        case '%':
        printf("Enter two numbers\n");
        scanf("%d %d",&a,&b);
        printf("The modulus of two numbers is %d\n",mod(a,b));
        break;
    }
    
    
}