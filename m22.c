#include<stdio.h>
void main(){
    for(int i=1;++i<=10;i++){
        if(i==3){
            continue;
        }
        printf("the value of i is %d\n",i);
    }
}