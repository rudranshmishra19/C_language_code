#include <stdio.h>

int main()
{
  int num; 
  int original_number;
  int digits;
  int result;
  int rem;

  printf("The Armstrong number between 1 to 1000 are :");
  // looping till 1000 and stroing the value in original_number;
  for (num = 1; num <= 1000; num++)
  {
    original_number = num;
    digits=0;
    result=0;

    while (original_number != 0)
    {
      original_number /= 10;
      digits++;
    }
    //printf("%d", digits);
  

  original_number = num;
  while (original_number != 0)
  {
    rem = original_number % 10;
    int power = 1;
    for (int i = 0; i < digits; i++)
    {
      power *= rem;
    }
    original_number /= 10;
    result += power;
  }
  if (result == num)
  {
    printf("%d\n", num);
  }

 } 

  return 0;
}