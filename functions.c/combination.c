#include<stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact =fact*i;
    }
    return fact;
}
int main (){
    int n;
    printf("Enetr the value of n : ");
    scanf("%d",&n);
    int r;
    printf("Enter the value of r : ");
    scanf("%d",&r);
    
    int ncr = factorial(n)/(factorial(r)*factorial(n-r));
    printf("The combination of those numbers is : %d",ncr);
    
    return 0;
}