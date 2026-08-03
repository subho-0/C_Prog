//Given an array of 10 students' marks, now whoever has gotten less than 35 print itd' roll number .
#include<stdio.h>
int main(){
    int n;
    printf("Enter the numebr of total students : ");
    scanf("%d",&n);
    int marks[n];
    for(int i=0;i<n;i++){
        printf("Enter the marks of the student numebr %d : ",i+1);
        scanf("%d",&marks[i]);
    }
    printf("\nThe Roll no. of the students who got marks under 35 are ~\n");
    for(int i=0;i<n;i++){
        if(marks[i]<35){
            printf("Roll no. : %d\n",i+1);
        }
    }
    return 0;
} 