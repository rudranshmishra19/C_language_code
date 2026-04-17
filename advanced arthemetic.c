#include<stdio.h>
#include<math.h>
int main(){
    float a =4;
    float b =8;
    printf("the value of a + b is %f\n",a+b);
    printf("the value of a-b is %f\n",a-b);
    printf("The value of a*b is %f\n ",a*b);
    printf("the value of a /b is %f\n",a/b);
    int z;
     z =b*a;//legal
    //  b*a =z; illegal
    printf(" the value of z is%d\n ",z);
// modular divison operator 
//  return the remaimder
//      cannot be applied on float 
// sigh is % same as of numerator 
    printf("5 when divided by 2 leaves a remainder of %d\n",5%2);
    printf("-5 when divided by 2 leaves a remainder of %d\n",-5%2);
    printf("5 when divided by -2 leaves a remainder of %d\n",5%-2);

    // no opeartor is assumed to be present 
    //  printf("the value of 4 *5 is %d \n",(4)(5));---->will not return 0 / wrong   !!  
    printf(" The value of 4 *5 is %d\n",(4)*(5));
    // no operator to perform exponentiation in c
    // printf ("the value of 4 ^5 is %d \n",4^5);--> will not produce 4 to the 5
    printf ("The value of 5 to the power  5 is %f \n",pow(5,5)); 

    printf("the value of 6 +5 is %d\n",6 +5);
    printf("the value of 6 +5.6 is %f \n",6+5.6);
    printf("the value of 6.5 + 5.6 is %f\n",6.1+5.6);
    printf("the value of 5/2 is %f\n",5.0/2);

     float e=3.5;
    printf("the value of e is %f\n",e);

    return 0;

}
