#include<stdio.h>
int main (){
    int n,m,o,p;
    printf("Number of rows in the first matrix : ");
    scanf("%d",&n);
    printf("Number of cloumns in the first matrix : ");
    scanf("%d",&m);
    printf("Number of rows in the second matrix : ");
    scanf("%d",&o);
    printf("Number of columns in the second matrix : ");
    scanf("%d",&p);
    int a[n][m],b[o][p];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element of (%d,%d) in the first matrix : ",i+1,j+1);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element of (%d,%d) in the second matrix : ",i+1,j+1);
            scanf("%d",&b[i][j]);
        }
    }
    printf("\n");
    printf("The matrix we get after adding both of the matrices is below ~\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",a[i][j]+b[i][j]);
        }
        printf("\n");
    }
    return 0;
}