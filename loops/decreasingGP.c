#include<stdio.h>
int main(){
    float n;
    printf("Enter the number : ");
    scanf("%f", &n);
    float a=100; // 100, 50, 25, ......
    for(int i=1;i<=n;i++){
        printf("%f\n", a);
        a=a/2;       
    }
}