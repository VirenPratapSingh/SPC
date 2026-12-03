// arthemtic +,-,*,%
// relational operators >,<,>=,==,!=
// logical operators (two conditions) &&, ||, 
// take marks of 5 subjects of the student and would likke to 
// find the average  marks 

#include<stdio.h>
void main(){
    float a,b,c,d,e;
    printf("Enter the marks of first subject");
    scanf("%f" , &a);
    printf("Enter the marks of second subject");
    scanf("%f" , &b);
    printf("Enter the marks of third subject");
    scanf("%f" , &c);
    printf("Enter the marks of fourth subject");
    scanf("%f" , &d);
    printf("Enter the marks of fifth subject");
    scanf("%f" , &e);
    //sacnf("%f %f %f %f %f", &a, &b, &c, &d, &e,);

    float average = (a + b + c + d + e) / 5.0;
    printf("Average of five subjects is : %.2f", average);
}        