#include<stdio.h>
#include<limits.h>
int main(){
    int n,m;
    printf("Enter the number of rows : ");
    scanf("%d",&n);
    printf("Enter the number of columns : ");
    scanf("%d",&m);
    int arr[n][m],i1,i2,j1,j2;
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
                i1=i;
                j1=1;
            }
            if(min>arr[i][j]){
                min=arr[i][j];
                i2=i;
                j2=j;
            }
        }
    }
    printf("The maximum element is %d and the minimun element is %d.",max,min);
    printf("\nThe indices of the maximum and minimum element are (%d,%d) and (%d,%d).",i1,j1,i2,j2);
    return 0;
}