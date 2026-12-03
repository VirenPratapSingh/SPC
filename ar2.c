#include<stdio.h>
int main(){
    int size;
    printf("Enter the size of the array");
    scanf("%d",&size);
    int marks[size];

    for(int i=0; i<size; i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<size;i++){
        printf("%d",marks[i]);
    }
    return 0;
}