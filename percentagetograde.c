#include<stdio.h>
int main(){
    float x;
    printf("Enter the percentage : ");
    scanf("%f",&x);
    if(x>90){
        printf("AA grade.");
    }
    else if(x>80){
        printf("A grade");
    }
    else if(x>70){
        printf("B+ grade");
    }
    else if(x>60){
        printf("B garde");
    }
    else if(x>50){
        printf("C grade");
    }
    else if(x>=40){
        printf("D grade");
    }
    else{
        printf("Failed !!");
    }
    return 0;
}