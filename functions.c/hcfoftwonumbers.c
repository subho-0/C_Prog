#include<stdio.h>
int min(int a, int b){
    if(a<b) return a;
    else return b;
}
int hcf(int a, int b){
    int x;
    for(int i=min(a,b);i>=1;i--){
        if(a%i==0 && b%i==0){
            x=i;
            break;
        }
    }
    return x;
}
int main(){
    int a,b;
    printf("Enter the value of a : ");
    scanf("%d",&a);
    printf("Enter the value of b : ");
    scanf("%d",&b);
    int x=hcf(a,b);
    printf("The HCF/GCD of %d and %d is : %d",a,b,x);
    return 0;
}