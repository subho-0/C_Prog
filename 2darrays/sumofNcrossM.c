#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the numebr of rows : ");
    scanf("%d",&n);
    printf("Enter the number of columns : ");
    scanf("%d",&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element of (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            sum+=arr[i][j];
        }
    }
    printf("The sum of N*M is %d.",sum);
    return 0;
}