#include<stdio.h>
int main (){
    char str[]="Change in the string";
    str[2]=98;
    str[1]='a';
    int i=0;
    while(str[i]!='\0'){
        printf("%c",str[i]);
        i++;
    }
    
    return 0;

}