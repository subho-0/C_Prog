#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int sum,ld;//ld=Last Digit
    sum=0;
    while(n!=0){
        ld=n%10;
        n=n/10;
        sum=sum+ld;
    }
    printf("The SUM of the digits of the given number is : %d",sum);
    return 0;
}