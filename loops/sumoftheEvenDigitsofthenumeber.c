#include<stdio.h>
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int sum=0;
    int ld;
    while(n!=0){
        ld=n%10;
        if(ld%2==0){
            sum=sum+ld;
        }
        n=n/10;
    }
    printf("The SUM of the even digits of the given number is : %d",sum);
    return 0;
}