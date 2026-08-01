#include<stdio.h>
int main (){
    int n;
    printf("Enter the numeber : ");
    scanf("%d",&n);
    if(n>=1) printf("The 1st Fibonacci number is : 1.\n");
    if(n>=2) printf("The 2nd Fibonacci number is : 1.\n");
    int a=1,b=1,sum=1;
    for(int i=3;i<=n;i++){
        sum=a+b;
        a=b;
        b=sum;
        printf("The %dth Fibonacci numbr is : %d.\n",i,sum);
    }
    return 0;
}// 1 1 2 3 5 8...