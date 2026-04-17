#include<stdio.h>

int main(){
    int a;
    int b;
     int *ptr1 = &a ;
      int *ptr2 = &b;
      printf("Enter the value of a\n");
      scanf("%d ",&ptr1);
      printf(" Enter the value of b\n");
      scanf("%d ",&ptr2 );
      

       printf("The value of a is %d \n",a);
        printf("The value of ptr is %u\n", ptr1 );
       printf("The value of b is %d \n",b );
  printf("The value of ptr is %u\n", ptr2 );

    return 0;
}