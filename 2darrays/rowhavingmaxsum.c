#include<stdio.h>
#include<limits.h>
int main (){
    int n,m;
    printf("Enter the numebr of rows : ");
    scanf("%d",&n);
    printf("Enter the numebr of columns : ");
    scanf("%d",&m);
    int arr[n][m],maxsum=INT_MIN,idx;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enetr element numebr (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum+=arr[i][j];
        }
        if(sum>maxsum){
            maxsum=sum;
            idx=i+1;
        }
        else continue;
    }
    printf("The row having the maximun sum is %dth row. And the maximun sum is : %d.",idx,maxsum);
    return 0;
}