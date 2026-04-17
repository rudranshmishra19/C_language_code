#include <stdio.h>
#include <stdlib.h>
int *modify(int *num){
       *num=20;
       return num;
}   
int main() {
    int value=10;
    int *mod=modify(&value);
    printf("%d\n",*mod);
    printf("Value of function call:%d\n",value);
    return 0;
}