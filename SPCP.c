#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the cost price : ");
    scanf("%d",&a);
    printf("Enter the selling price : ");
    scanf("%d",&b);
    if(b>a){
        printf("The seller has made profit.\nThe amount of profit is %d.",b-a);
    }
    else if(a>b){
        printf("The seller has made loss.\nThe amount of loss is %d.",a-b);
    }
    else{
        printf("No profit , no loss.");
    }
    return 0;
}