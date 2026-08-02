#include<stdio.h>
int main(){
    int arr[5] = {2,4,6,8,1};
    arr[4] = 100;
    arr[2] = 1;
    float a[3]={1.2,3.4,6.7};
    char b[3]={'a','Y','&'};
    printf("%c\n",b[2]);
    printf("%.2f\n",a[0]);
    printf("%d",arr[4]);
    return 0;
}