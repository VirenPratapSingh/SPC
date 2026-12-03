#include<stdio.h>
int main(){
    int size,search,flag=0;
    printf("Number to search: ");
    scanf("%d",&search);    
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int numbers[size]; 

    for (int i = 0; i < size; i++) {
        scanf("%d", &numbers[i]);
    }
    for(int i=0;i<size;i++){
        if(search==numbers[i]){
            printf("Number found: %d at %d",search,i);
            flag=1;
        }
    }
}