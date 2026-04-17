#include <stdio.h>
#include <complex.h>
struct compnum
{
    double complex sum(a+b) ;
    double complex product (a*b);
    
};
int main()
{
    struct compnum z1, z2;
    
    
   double complex z1 = 3.0 + 4.0 * I; // z1 = 3 + 4i
    double compelx z2.product = 1.0 - 2.0 * I; // z2 = 1 - 2i
  // Operators 
  printf("z1.c+z2.c =%f\n",creal(sum),cimag(sum) );
  printf("z1.c+z2.c =%f\n",creal(product),cimag(product) );
    



    return 0;
}