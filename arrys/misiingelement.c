#include<stdio.h>
int main (){
    int n;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int sum=0;
    for(int j=0;j<n;j++){
        sum=sum+arr[j];
    }
    int te=n+1;//total elements are n+1
    int sum2=te*(te+1)/2;
    int x=sum2-sum;
    if(x==0) printf("There's no missing number in the array.");
    else printf("The missing number in the array is %d.",x);
    return 0;
}
