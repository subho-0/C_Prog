#include<stdio.h>
void fun(int x[]){
    int temp=x[0];
    x[0]=x[1];
    x[1]=temp;
    return ;
}
int main (){
    int arr[2];
    for(int i=0;i<2;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    printf("%d %d\n",arr[0],arr[1]);
    fun(arr);
    printf("%d %d\n",arr[0],arr[1]);
    return 0;
}