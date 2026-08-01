#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int a=65;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        for(int k=65;k<=a;k++){
            printf("%c",k);
        }
        a=a+2;
        printf("\n");
    }
    return 0;
}