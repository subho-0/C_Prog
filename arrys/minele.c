#include<stdio.h>
#include<limits.h>
int main (){
    int n;
    printf("Enetr the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element numebr %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int min = INT_MAX;
    for(int i=0;i<n;i++){
        if(min>arr[i]){
            min = arr[i];
        }
    }
    printf("%d Is the minimum value among the elementd in the guven array.",min);
    return 0;
}