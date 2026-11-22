#include<stdio.h>
#include<strings.h>
int main (){
    char str[100];
    puts("Enter the string : ");
    gets(str);
    int k=0,size=0;
    while(str[k]!='\0'){
        size++;
        k++;
    }
    for(int i=0,j=size-1;i<=j;i++,j--){
        int temp = str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("The reverse of the string is : ");
    puts(str);
    return 0;
}