#include<stdio.h>
#include<string.h>
int main (){
    char str[]="College Wallah";
    char* ptr=str;
    ptr="Physics Wallah";
    printf("%s",str);

    char string[]="Hello";
    char* p=string;
    *p='D';
    printf("\n%s",string);

    char* pts ="My bad gng";
    pts="Not my fault gng";
    printf("\n%s",pts);
    return 0;
}