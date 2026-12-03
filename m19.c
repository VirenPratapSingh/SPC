#include<stdio.h>
void main(){
    int i=1;
    while(i<10){
        i=i+2;
        printf("%d ",i);
        if(i==5){
            break;
        }
    }
}