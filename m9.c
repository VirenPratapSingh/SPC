#include <stdio.h>

void main() {
    int num, a = 0, b = 1, c;
    scanf("%d",&num);
    for (int i = 1; i <=num; i++) {
        printf("%d",a);
        c=i+b;
        a=b;
        b=c;
        c=a+b;
    }
    return 0;
}
