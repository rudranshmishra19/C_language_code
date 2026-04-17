#include <stdio.h>

int main()
{
  // To find Whether a number is Armstrong or not ....
  int num;
  int rem;
  int cube;

  int sum = 0;
  int num2;

  printf("Enter a number :");
  scanf("%d", &num);
  int i_count = 0;
  num2 = num;

  while (num2 != 0)
  {
    rem = num2 % 10;
    printf("The rem is %d\n", rem);

    cube = rem * rem * rem;

    sum += cube;
    num2 /= 10;
    // num2 =num2/10;

    i_count++;
    printf(" loops is executing  %d times \n", i_count);
  }
  if (sum == num)
  {
    printf(" %d is The num is Armstrong number \n", num);
  }
  else
  {
    printf(" %d is The number is not an Armstrong number ", num);
  }
  return 0;
}