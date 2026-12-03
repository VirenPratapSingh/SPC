#include <stdio.h>

int main() {
    // Create an array
    int size;
    int sum=0;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];  // VLA: size determined at runtime

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    // Print the array elements
    for (int i = 0; i < size; i++) {
        sum=sum+marks[i];
    }
    printf("The sum of all the elements is: %d",sum);

    return 0;