#include<stdio.h>
#include<string.h>
int main (){
    char str[100];
    char* ptr=str;
    puts("Enter the string :");
    gets(str);
    int i=0;
    while(*ptr!='\0');{
        printf("%c",*ptr);
        ptr++;
        i++;
    }

    return 0;
}