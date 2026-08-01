#include<stdio.h>
int main(){
    for(int i=65;i<=90;i++){
        char x=(char)i;
        printf("%c -> ",x);
        printf("%d\n",i);
    }
    return 0;
}