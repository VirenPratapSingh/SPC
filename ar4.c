#include<stdio.h>
int main(){
    int size,min,max;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }
    for(int i=0;i<size;i++){
        if (i == 0 || marks[i] > max) max = marks[i];
        if (i == 0 || marks[i] < min) min = marks[i];
    }
    printf("Max:%d Min:%d",max,min);
}