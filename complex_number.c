#include<stdio.h>
#include<complex.h>



int main(){
   //
   double complex  c1= 3.0 + 4.0*I;
    double complex c2= 2.0 + 5.0* I;

   // operatores
   double complex sum = c1 +c2;
   double complex product = c1 *c2;

   
    printf("c1+c2 =%f +%fi\n", creal(sum), cimag(sum ));
    printf("c1*c2 =%f+ %fi\n", creal(product ), cimag(product));


    return 0;
}