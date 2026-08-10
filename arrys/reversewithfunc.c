#include<stdio.h>
void reverse(int arr[],int n){
    int i=0;
    int j=n-1;
    while(i<j){
    int temp=arr[i];
    arr[i]=arr[j];
    arr[j]=temp;
    i++;
    j--;
    }
    return;
}
int main(){
    int n;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element no. %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    reverse(arr,n);
    for(int j=0;j<n;j++){
        printf("%d ",arr[j]);
    }
    return 0;
}