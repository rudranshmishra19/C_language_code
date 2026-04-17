#include<stdio.h>

int main(){
    int a=9;
    int *ptr ;
    int **pptr; 

    ptr=&a;
    pptr=&ptr;

    printf("The value of a is %d\n",a);
    printf("The address of a is %d\n",ptr);
    printf("The value avaliable  at *ptr  is %d \n", *ptr);
    printf("The value at **pptr is %d\n",**pptr);
    printf("The address  of a is %d\n",*pptr);

    return 0;
}