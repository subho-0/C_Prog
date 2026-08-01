#include<stdio.h>
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d", &x);
    int a=0;
    for(int i=2;i<=x-1;i++){
        if(x%i==0){
            a=1;
            break;
        }
    }
    if(x==1) printf("The number is neither composite nor prime.");
    else if(a==0) printf("The number is a prime number.");
    else printf("The number is a composite number.");
    return 0;
}