#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the base : ");
    scanf("%d",&a);
    printf("ENter the power : ");
    scanf("%d",&b);
    int n=1;
    for(int i=1;i<=b;i++){
        n=n*a;
    }
    printf("The value of %d^%d is : %d",a,b,n);
    return 0;
}