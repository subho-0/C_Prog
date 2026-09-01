#include<stdio.h>
int main (){
    int n,m;
    printf("Eneter the numebr of rows : ");
    scanf("%d",&n);
    printf("Enter the numebr of columns : ");
    scanf("%d",&m);
    int arr[n][m],maxcount=0,idx;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element number (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<m;j++){
            if(arr[i][j]==1) count++;
        }
        if(count>maxcount){
            count=maxcount;
            idx=i+1;
        }
    }
    printf("The row number which has the most ammount of 1s is %d.",idx);
    return 0;
}