//math.h string.h

#include<stdio.h>
int main(){
    //imput number
    int n, i, flag;
    printf("enter the number: ");
    scanf("%d",&n);
    //logic
    //number divisibility check from 2 to n-1
    //at any place it gets divisible by any other number we will stop the loop
    //print result
    for(int i=2; i <=n-1;i++){
        if(n%i==0){
           flag =1;
            break;
            
        }
    }
    if(flag==0){
    printf("number is prime");
}
else{
    printf("number is not prime");
}
}
