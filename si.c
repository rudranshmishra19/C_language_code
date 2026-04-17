#include <stdio.h>

int main()
{
    // Using int and float 
    // int  p ,r ,t, si;

    // printf("Enter the prcinpal  ,rate of interest and time to calculate simple interest rate\n");
    // scanf("%1f %1f %1f",&p,&r,&t);
  // using double 

  double principal ,rate, time, simpleinterst;
printf("Enter the principal amount \n");
scanf("%lf", &principal);
printf("Enter the rate of interest amount \n");
scanf("%lf", &rate);
printf("Enter the  time duration  of loan  amount \n");
scanf("%lf", &time);
simpleinterst = principal*rate*time/100;

    printf("The simple interest is   %.2lf ", simpleinterst);
    return 0;
}