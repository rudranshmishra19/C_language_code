#include<stdio.h>

int main(){
    int a=23;
    int *b=&a;
    int x=10;
    int *ptr=&x;
    int *ptr1=&a;
    int y=*ptr;
    printf("The value of y is %d\n",y);
    printf("The value of ptr is %d\n",*ptr);
    printf("The value of ptr is %d\n",ptr1);
    printf("%p\n",(void*)b);
    return 0;
}       