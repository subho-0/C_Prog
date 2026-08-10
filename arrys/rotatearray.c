#include<stdio.h>
void rotate(int arr[],int n,int k){
    for(int i=n,j=k;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }

    return;
}
int main (){
    int n,k;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    printf("Total number of rotations : ");
    scanf("%d",&k);
    int arr[n];
    k%=n;
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    rotate(arr,0,n-1);
    rotate(arr,0,k-1);
    rotate(arr,k,n-1);
    for(int j=0;j<n;j++){
        printf("%d",arr[j]);
    }
    return 0;
}