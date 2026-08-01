#include<stdio.h>
int stair(int n){
    if(n==1 || n==2) return n;
    int a=stair(n-1) + stair(n-2);
    return a;
}
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int x=stair(n);
    printf("The total number of climbing the stair is : %d",x);
    return 0;
}