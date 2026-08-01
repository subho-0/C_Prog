#include<stdio.h>
int main(){
    float x1,x2,x3,y1,y2,y3,m1,m2;
    printf("Enter the first point : ");
    scanf("%f %f",&x1,&y1);
    printf("Enter the second point : ");
    scanf("%f %f",&x2,&y2);
    printf("Enter the third point : ");
    scanf("%f %f",&x3,&y3);
    m1=(y2-y1)/(x2-x1);
    m2=(y3-y2)/(x3-x2);
    if(m1==m2){
        printf("Those three points do fall on the same straight line.");
    }
    else{
         printf("Those three points do NOT fall on the same straight line.");
    }
    return 0;
}