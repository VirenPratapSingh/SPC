//to find the sum of n natural numbers
#include<stdio.h>
int main(){
    int num, sum = 0, prod = 1;
    printf("enter the number");
    scanf("%d",&num);
    for(int i = 1;i<num;i++){
        sum+=i;//sum=sum+i
    }
    printf("the sum of  %d natural number is %d,num,sum");
    //factorial of a natural number
    for(int i=1; i<<=num;i++){
        prod*=i;//prod=prod*i;
    }
    printf("the factorial of %d number is %d,num,prod");
    return 0;



}