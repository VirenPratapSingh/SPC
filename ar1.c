#include<stdio.h>
int main(){
   int size;
   scanf("%d",&size);
   int marks[5];
    for(int i=0;i<5;i++){
        scanf("%d",&marks[i]);
    
    }
    for(int i=0;i<size;i++){
        printf("%d",marks[i]);
    }
}