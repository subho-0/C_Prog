#include <stdio.h>
int main (){
    int n,a,i;
    a=3;
    printf("Enter the number : ");
    scanf("%d", &n);
    printf("Here is the GP upto %d terms,\n", n);
    for(i=1;i<=n;i++){
        printf("%d  ", a);
        a=a*4;
    }
    return 0;
}