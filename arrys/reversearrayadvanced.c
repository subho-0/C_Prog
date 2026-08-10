#include<stdio.h>
void reverse(int arr[],int n,int a,int b){
    for(int i=a,j=b;i<j;i++,j--){
        int temp=arr[i];
        arr[i]=arr[j];
        arr[j]=temp;
    }
    return;
}
int main(){
    int n,a,b;
    printf("Enter the size of the Array : ");
    scanf("%d",&n);
    printf("Enter the starting index of the reverse : ");
    scanf("%d",&a);
    printf("Enter the ending index of the reverse : ");
    scanf("%d",&b);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element numebr %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    reverse(arr,n,a,b);
    for(int j=0;j<n;j++){
        printf("%d",arr[j]);
    }
    return 0;
}