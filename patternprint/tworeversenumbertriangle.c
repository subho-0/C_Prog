#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int nsp=1,nst=n;
    for(int i=1;i<=2*n+1;i++){
        printf("%d",i);
    }
    printf("\n");
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=nst;j++){
            printf("%d",a);
            a++;
        }
        for(int m=1;m<=nsp;m++){
            printf(" ");
            a++;
        }
        for(int k=1;k<=nst;k++){
            printf("%d",a);
            a++;
        }
        nsp+=2;
        nst--;
        printf("\n");
    }
    return 0;
}