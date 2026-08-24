#include<stdio.h>
int main (){
    int n,m;
    printf("Enter the number of students : ");
    scanf("%d",&n);
    printf("Of how many subjects you want to store the marks : ");
    scanf("%d",&m);
    int arr[n][m];
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("Enter the marks of Student no. %d int subject no. %d : ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}