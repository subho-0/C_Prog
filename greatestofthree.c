#include<stdio.h>
int main(){
    int x,y,z;
    printf("Enter the first number : ");
    scanf("%d",&x);
    printf("Enter the second number : ");
    scanf("%d",&y);
    printf("Enter the third number : ");
    scanf("%d",&z);
    if(x>y){
        if(x>z){
            printf("%d is the greatest number among them.",x);
        }
        else{
            printf("%d is the greatest number among them",z);
        }
    }
    else{
        if(y>z){
            printf("%d is the greatest number among them",y);
        }
        else{
            printf("%d is the greatest number among them",z);
        }
    }
    return 0;
}