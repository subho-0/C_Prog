#include<stdio.h>
#include<limits.h>
int main (){
    int n;
    printf("Enetr the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enetr element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    // int max=arr[0]; 
    int max = INT_MIN;
    for(int i=0;i<n;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    printf("%d is the maximum value among the elements in the given array.",max);
    return 0;
}