#include<stdio.h>
int check(int arr[],int n){
    for(int i=0,j=n-1;i<j;i++,j--){
        if(arr[i]!=arr[j]){
            return 0;
        }
    }
    return 1;
}
int main (){
    int n;
    printf("Enter thr size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int x=check(arr,n);
    if(x==1) printf("\nThe given array is a palindrome.\n");
    else printf("\nThe given array is not a palindrome.\n");
    return 0;
}