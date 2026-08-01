#include<stdio.h>
int main(){
    float x,y;
    printf("Enter the point : ");
    scanf("%f %f",&x,&y);
    if(x==0 && y!=0){
        printf("The point (%f,%f) lies on y-axis",x,y);
    }
    else if(y==0 && x!=0){
        printf("The point (%f,%f) lies on x-axis",x,y);
    }
    else if(x==0 && y==0){
        printf("The point (%f,%f) is the origin",x,y);
    }
    else{
        printf("The point does not lie on x or y axis.");
    }
    return 0;
}