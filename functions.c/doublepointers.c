#include<stdio.h>
int main (){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    int *x=&n;
    int **y=&x;
    printf("%d\n",n);
    printf("%d\n",*x);
    printf("%d\n",**y);
    printf("%p\n",&n);
    printf("%p\n",*x);
    printf("%p\n",**y);
    return 0;
}