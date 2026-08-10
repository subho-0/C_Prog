#include<stdio.h>
int main (){
    int n;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int arr[n],brr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    // for(int j=0;j<n;j++){
    //     brr[j]=arr[n-1-j];
    // }
    for(int j=0;j<n;j++){
        printf("%d",arr[n-1-j]);
    }
    return 0;
}