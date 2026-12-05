#include<stdio.h>
#include<string.h>
int main (){
    char str[100];
    puts("Enter the string : ");
    gets(str);
    int k=0,size=0;
    while(str[k]!='\0'){
        size++;
        k++;
    }
    char string[size];
    for(int i=0;i<=size-1;i++){
        string[i]=str[i];
    }
    puts(string);
    return 0;
}