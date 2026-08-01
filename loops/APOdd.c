#include<stdio.h>
int main (){
    int x;
    printf("Enter the number : ");
    scanf("%d", &x);
    printf("\nHere is the AP displaying odd number till %d\n", x);
    for(int i=1;i<=2*x-1;i=i+2){
       printf("%d ", i);
    }
    return 0;
}