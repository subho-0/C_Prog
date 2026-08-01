#include<stdio.h>
int main(){
    int n,m;
    printf("Enter number of collums: ");
    scanf("%d",&n);
    printf("Enter number of rows : ");
    scanf("%d",&m);
    for(int i=1;i<=m;i++){
        for(int i=1;i<=n;i++){
            printf("*");  
        }
        printf("\n");
    }
    return 0;
}