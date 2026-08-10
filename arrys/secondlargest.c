#include<stdio.h>
#include<limits.h>
int main(){
    int n;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int arr[n],max=INT_MIN,smax=INT_MIN;
    for(int j=0;j<n;j++){
        printf("Enter the element number %d : ",j+1);
        scanf("%d",&arr[j]);
    }
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]<max && smax<arr[i]){
            smax=arr[i];
        }
    }
    printf("%d Is the second largest value int he given array.",smax);
    return 0;
}