#include<stdio.h>
#include<stdlib.h>

int main(){
    int a=8;
    int *ptr=(int*)malloc(sizeof(int)); // allocte memory for integer   
    
    if(ptr==NULL){
        printf("Memory allocation failed"); // check for memory allocation
    }
    *ptr=a;
    printf("The value of ptr is %p\n",(void*)ptr);
    printf("The value pointed to ptr is %d\n",*ptr);
    printf("The value of a is %d\n",a);

    free(ptr);
    return 0;
}