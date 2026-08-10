#include<stdio.h>
#include<stdbool.h>
int main (){
    int n,x;
    printf("Enter the size of the array : ");
    scanf("%d",&n);
    printf("Number to find : ");
    scanf("%d",&x);
    int arr[n],idx=0;
    bool flag=false;
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++){
        if(x==arr[i]){
            flag=true;
            idx=i;
            break;
        }
    }
    if(flag==false) printf("%d is not in the array.",x);
    else printf("%d is in the array and its index is %d.",x,idx);
    return 0;
}