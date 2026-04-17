#include<stdio.h>
#include<stdlib.h>

int main(){
    // Declaring a pointer to allocate a memory 
   int *ptr;
    ptr=(int *)malloc(sizeof(int));
    if (ptr==NULL){
         printf("The memory allocation failed \n");
         return 1;

    }
    // stroing a value to declared pointer 
    *ptr = 3011010; 
    printf("The value of ptr is %d \n", *ptr);
    free(ptr);

   

    return 0;
}