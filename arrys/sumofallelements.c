#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element numebr %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("\nThe SUM of the elements in the given array is : \n");
    int x=0;
    for(int i=0;i<n;i++){
        x=x+arr[i];   
    }
    printf("%d",x);
    return 0;
} 