#include<stdio.h>
#include<string.h>
int main (){
    char s1[]="Hello";
    char* s2=s1;
    s1[0]='D';
    printf("%s",s2);
    return 0;

    // it was a shallow copy
}