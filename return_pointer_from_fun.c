#include<stdio.h>

int *fun(){

    static int A = 10;
    return (&A);
}
int main(){ 
    
    int *p;
    p=fun();

printf("The value is %d\n",*p);
printf("The address is %p\n",(void *)p);

    return 0;
}