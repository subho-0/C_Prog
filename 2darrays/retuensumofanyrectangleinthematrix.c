#include<stdio.h>
int main (){
    int n,m;
    printf("Enetr the number of the rows : ");
    scanf("%d",&n);
    printf("Enter the numebr of the ncollums : ");
    scanf("%d",&m);
    int arr[n][m],sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the element number (%d,%d) : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=1;i<3;i++){
        for(int j=1;j<3;j++){
            sum=sum+arr[i][j];
        }
    }
    printf("The SUM of the rectangle from (l1,r1) to (l2,r2) is : %d.",sum);
    return 0;
}
