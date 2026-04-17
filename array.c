#include<stdio.h>

int main(){
    int a ; 
    int b ;
    int * ptr1 = &a;
      int * ptr2= &b;
       printf("enter the value of a :");
       scanf ("%d ", &a);
        printf("enter the value of b:");
       scanf ("%d ", &b);
        printf("The value of a is %d \n ",a);
         printf(" the value of ptr1 is %d \n ", ptr1);
         printf("The value of b is %d \n ",b);
         printf(" the value of ptr2 is %d \n ", ptr2); 
    return 0;
}