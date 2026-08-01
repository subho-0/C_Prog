#include <stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int nst=n,nsp=1;
    int b=65;
    for(int i=1;i<=2*n+1;i++){
        printf("%c",b);
        b++;
    }
    printf("\n");
    for(int i=1;i<=n;i++){
        int a=1;
        for(int j=1;j<=nst;j++){
            printf("%c",a+64);
            a++;
        }
        for(int k=1;k<=nsp;k++){
            printf(" ");
            a++;
        }
        for(int m=1;m<=nst;m++){
            printf("%c",a+64);
            a++;
        }
        nst--;
        nsp+=2;
        printf("\n");
    }
    return 0;
}