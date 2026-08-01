#include<stdio.h>
int main(){  
    int a,i;
    a=100;
    for(i=1;i<=100;i++){ //a>0 instead of i<=100 also works, then i don't have to use if.
        if(a>0){
            printf("%d ",a);
        }
        a=a-3;
    }
}
