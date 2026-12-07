/* Program to print "Hello, C!" on the screen
   Demonstrates comments, main(), and basic C syntax */
#include <stdio.h>  // Header file for printf()

// main() is the entry point of every C program
int main(void) {
    printf("Hello, C!\n");                 // Prints text and a newline
    printf("Welcome to C Programming.\n"); // Every statement ends with ;

    /* A multi-line comment is ignored by the compiler,
       so the statement below will not be executed.
       printf("This line will not be printed.\n");
    */

    return 0;  // 0 indicates successful execution
}
