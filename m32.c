#include<stdio.h>
void main(){
    int n;
printf("enter the number of rows");
scanf("%d",&n);

for(int i =1;i<=n;i++){
    for(int k =1;k<=i;k++){
        printf(" ");

    }
    for(int j =1;j<=1;j++){
        printf("*");
    }
    printf("\n");
}

}