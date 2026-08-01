#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    //fibonacci = 1 1 2 3 5 8 13 21.. n=(n-1)+(n-1)
    int a=1,b=1,sum=1;
    for(int i=1;i<=n-2;i++){
        sum=a+b;
        a=b;
        b=sum;
    }
    printf("The %dth Fibonacci number is n: %d.",n,sum);
    return 0;
}
