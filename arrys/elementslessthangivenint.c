#include<stdio.h>
int main(){
    int n,m;
    printf("Enter the Integer value : ");
    scanf("%d",&m);
    printf("Enetr the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int count =0;
    for(int j=0;j<n;j++){
        if(arr[j]<m){
            count+=1;
        }
    }
    printf("\n%d Is the total number of elements which has lower value than %d.",count,m);
    return 0;
}