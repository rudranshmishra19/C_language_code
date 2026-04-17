#include<stdio.h>

int main(){
//   int a;
//   float b ;
//   char c;
//   double r;
   printf("The size of int is %d \n",sizeof(int));
  printf("The size of float is %d \n",sizeof(float));
  printf("The size of char  is %d \n",sizeof(char));
  printf("The size of double  is %d \n",sizeof(double));
  printf("The size of long double  is %d \n",sizeof(long double));
  printf("The size of long   is %d \n",sizeof(long));
  printf("The size of byte   is %d \n",sizeof(__BYTE_ORDER__));
  printf("The size of void is %d \n",sizeof(void));

    return 0;
}
