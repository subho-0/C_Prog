#include <stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int nst = 1; // nst=number of stars
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        for(int k=1;k<=nst;k++){ // k<=2*i-1 (Another method)
            printf("*");
        }
        nst=nst+2;
        printf("\n");
    }
    return 0;
}