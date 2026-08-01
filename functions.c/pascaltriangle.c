#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
// int combination(int a, int b){
//     int ncr = factorial(a)/(factorial(b)*factorial(a-b));
//     return ncr;
// }
int main (){
    int n;
    printf("Enetr the number the rows : ");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int k=1;k<=n-i;k++){
            printf(" ");
        }
        for(int j=0;j<=i;j++){
            int iCj=factorial(i)/(factorial(j)*factorial(i-j));
            printf("%d ",iCj);
        }
        printf("\n");
    }
    return 0;
}