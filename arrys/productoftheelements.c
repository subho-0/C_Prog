#include<stdio.h>
int main(){
    int n;
    printf("Enetrt he size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enetr element numebr %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int x=1;
    printf("\nThe product of the elements is : \n");
    for(int i=0;i<n;i++){
        x=x*arr[i];
    }
    printf("%d",x);
    return 0;
}