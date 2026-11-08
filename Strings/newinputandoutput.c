#include<stdio.h>
#include<strings.h>
int main(){
    puts("Enter the input : ");
    char str[100];
    //scanf("%[^\n]s",str);
    gets(str);
    printf("%s ",str);
    puts(str);
    return 0;
}