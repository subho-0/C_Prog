#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    printf("Enter the number of columns : ");
    scanf("%d",&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element number (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<m;i++){
        if(i%2==0){
            for(int j=n-1;j>=0;j--){
                printf("%d",arr[j][i]);
            }
        }
        else{
            for(int j=0;j<n;j++){
                printf("%d",arr[j][i]);
            }
        }
        printf("\n");
    }
    return 0;
}