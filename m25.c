//largest among three numbers
#include<stdio.h>
void main(){
    int a,b,c;
    printf("enter the numbers");
    scanf("%d %d %d",&a,&b,&c);

    if(a>c && a<b){
        printf("the number A=%d is the largest",a);

    }
    else if(b>a && b>c){
        printf("the number B=%d is the largest",b);
    }
    else{
        printf("the number C=%d is the largest",c);
    }
}