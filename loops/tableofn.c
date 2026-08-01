#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d", &n);
    printf("THE TABLE OF %d~\n",n);
    for(int i=n;i<=n*10;i=i+n){
        printf("%d ", i);
    }
    return 0;
}