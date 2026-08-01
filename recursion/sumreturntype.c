#include<stdio.h>
int sum(int n){
    if(n==0 || n==1) return 1;
    int x=n+sum(n-1);
    return x;
}
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int s=sum(n);
    printf("The SUM is : %d",s);
    return 0;
}