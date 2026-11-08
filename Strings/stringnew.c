#include<stdio.h>
int main () {
char arr[]="Hello , this is another way of writing strings!!\0";
int i=0;
while(arr[i]!='\0'){
    printf("%c",arr[i]);
    i++;
}
return 0;

}