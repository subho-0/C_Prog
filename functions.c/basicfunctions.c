#include<stdio.h>
void japan(){
    printf("The name of the country is Japan.\n");
    return;
}
void india(){
    printf("The name of the country is India.\n");
    japan();
    return;
}
int main (){
    india();
    return 0;
}