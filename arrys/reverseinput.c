#include<stdio.h>
int main (){
int arr[5];
for(int i=0;i<=4;i++){
    printf("Enter element numebr %d : ",i+1);
    scanf("%d",&arr[i]);
}
printf("The reverse order is : \n");
for(int i=4;i>=0;i--){
    printf("%d",arr[i]);
}
    return 0;
}