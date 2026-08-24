#include<stdio.h>
#include<limits.h>
int main(){
    int n,m;
    printf("Enter the numebr of rows : ");
    scanf("%d",&n);
    printf("Enter the numebr of columns : ");
    scanf("%d",&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element no. (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    int max=INT_MIN,idx,idx2;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(max<arr[i][j]){
                max=arr[i][j];
                idx=i;
                idx2=j;
            }
            
        }
    }
    printf("The maximum element in the array is %d and it's index is (%d,%d).",max,idx,idx2);
    return 0;
}//Here the position of the element and it's indices won't be the same