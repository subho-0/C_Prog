#include<stdio.h>
int main(){
    int n,x;
    printf("Enter the integer : ");
    scanf("%d",&x);
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int pair=0;
    printf("Pairs whose SUM is equal to the given value ~ \n");
    for(int j=0;j<n;j++){
        for(int k=j+1;k<n;k++){
            if(arr[j]+arr[k]==x){
                pair++;
                printf("(%d,%d)\n",arr[j],arr[k]);
            }
        }
    }
    printf("The total number of pairs is : %d",pair);
    return 0;
}