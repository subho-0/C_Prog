#include<stdio.h>
int main (){
    int n,m,p,q;
    printf("Enter the number of rows in the first matrix : ");
    scanf("%d",&n);
    printf("Enter the number of columns in the first matrix : ");
    scanf("%d",&m);
    printf("Enter the number of rows in the second matrix : ");
    scanf("%d",&p);
    printf("Enter the number of columns in the second matrix : ");
    scanf("%d",&q);
    int arr[n][m],brr[p][q];
    int res[n][q];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element number (%d,%d) in the first matrix : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<p;i++){
        for(int j=0;j<q;j++){
            printf("Enter the element number (%d,%d) in the second matrix : ",i+1,j+1);
            scanf("%d",&brr[i][j]);
        }
    }
    if(m!=p){
        printf("This matrix cannot be multiplied.");
    }
    else{
        for(int i=0;i<n;i++){
            for(int j=0;j<q;j++){
                res[i][j]=0;
                for(int k=0;k<n;k++){
                    res[i][j]+=arr[i][k]*brr[k][j];
                }
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<q;j++){
            printf("%d ",res[i][j]);
        }
        printf("\n");
    }
    return 0;
}