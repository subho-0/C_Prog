#include<stdio.h>
#include<limits.h>
int main(){
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    printf("Enter the number of columns : ");
    scanf("%d",&m);
    int arr[n][m];
    int max=INT_MIN,min=INT_MAX;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element number (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
            }
            if(min>arr[i][j]){
                min=arr[i][j];
            }
        }
    }
    printf("The maximum element is %d and the minimun element is %d.",max,min);
    return 0;
}