#include<stdio.h>
int main(){
    char arr[]="Hello";
    int i=0,count=0;
    while(arr[i]!='\0'){
        count++;
        i++;
    }
    printf("The size of the provided string is %d",count+1); // you can use i instead of count too ig?
    return 0;
}