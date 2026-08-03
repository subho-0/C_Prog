#include<stdio.h>
int main(){
int n;
printf("Enetr the size of the array : ");
scanf("%d",&n);
int arr[n];
for(int i=0;i<n;i++){
    printf("Enter the element numebr %d : ",i+1);
    scanf("%d",&arr[i]);
}
printf("\nEven indexed values has been added by 10 and the odd indexed values have be multiplied by 2\n");
for(int j=0;j<n;j++){
    if(j%2==0){
        arr[j]=arr[j]+10;
    }
    else arr[j]=arr[j]*2;
    printf("%d ",arr[j]);
}
return 0;
}