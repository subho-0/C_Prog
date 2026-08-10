#include<stdio.h>
int main(){
    int n;
    printf("Enetr the size of the array : ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        printf("Enter the element number %d : ",i+1);
        scanf("%d",&arr[i]);
    }
    int Sumeven=0,Sumodd=0;
    for(int j=0;j<n;j++){
        if(j%2==0){
            Sumeven=Sumeven+arr[j];
        }
        else Sumodd=Sumodd+arr[j];
    }
    printf("%d - %d = %d Is the difference.",Sumeven,Sumodd,Sumeven-Sumodd);
    return 0;
}