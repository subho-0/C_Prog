#include<stdio.h>
#include<math.h>
int main (){
int n,a;
printf("Enter the number : ");
scanf("%d",&n);
printf("Enter the power of the number : ");
scanf("%d",&a);
int root=sqrt(n);
int power=pow(n,a);
printf("The square root of the number is : %d\n",root);
printf("The power of the number is : %d",power);
return 0;
}