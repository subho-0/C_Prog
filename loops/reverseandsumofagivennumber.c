#include<stdio.h>
int main(){
    int n,x;
    printf("Enter the number : ");
    scanf("%d", &n);
    x=n;
    int r=0,s=0;
    while(n>0){
        r=r*10;
        int ld=n%10;
        r=r+ld;
        s=s+ld;
        n=n/10;
    }
    int sum=x+r;
    printf("The reverse of the given numebr is : %d.\nThe sum of the digits of the numebr is : %d.",r,s);
    printf("\nThe sum of the given number and its reversenumber is : %d",sum);
    return 0;
}