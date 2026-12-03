#include<stdio.h>
#include<string.h>
#include<ctype.h>

void main(){
    char ch = '8';
    char s[50] = "hello";
    char s1[50];
    printf("%d\n",strlen(s));
    strcpy(s1,s);
    printf("%s",s1);
    if(strcmp(s,s1)==0){
        printf("equal");
    }
    else{
        printf("not equal");
    }
    if(isalpha(ch)){
        printf("alphabet");
    }
}