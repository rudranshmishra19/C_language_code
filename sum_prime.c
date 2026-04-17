#include <stdio.h>
#include <math.h>
// will check for a prime number
int checkprimenumber(int number)
{
   int flag = 1;
   for (int i = 2; i <= sqrt(number); i++)
   {
      if (number % i == 0)
      {
         flag = 0;
         break;
      }
   }
   return flag;
}
int sum_prime_number(int number)
{
  
    for (int i = 2; i < number / 2; i++)
   {
      if (checkprimenumber(i) && checkprimenumber(number-i)){ ;
           printf("%d = %d +%d ",number,i,number-i);
            return 1;
      }     
   }
   return 0;
}
int main()
{
   int num = 31;
   int f = (checkprimenumber(num));

   if (f == 1)
   {
      printf("The number %d is prime \n", num);
   }
   else
   {
      printf("The number %d  is not a prime \n", num);
   }
   if (sum_prime_number(num)){
      printf("The number %d can be expressed as sum of two prime_nunmber ", num);
   }
   else{
     printf("The number %d cannot be expressed as sum of two prime_nunmber ", num);
   }
   

   return 0;
}