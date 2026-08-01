#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int s;
    // for(int i=1;i<=n;i++){
    //     if(i%2==0) s=s-i;
    //     else s=s+i;
    // }
    if(n%2==0) s=(-n/2);
    else s=(-n/2)+n;
    printf("The sum of the series upto %d is : %d",n,s);
    return 0;
}