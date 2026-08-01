#include<stdio.h>
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    if((x%5==0 || x%3==0) && x%15!=0){
        printf("The number is divisible by 5 or 3, but not divisible by 15.");
    }
    else{
        printf("The number does not meet the requierments.");
    }
    return 0;
}