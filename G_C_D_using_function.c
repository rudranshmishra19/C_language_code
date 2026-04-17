#include <stdio.h>
int G_C_D(int a, int b)
{
   
    int result = 1;
    for (int i = 2; i <= a && i <= b; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            result = i;
        }
    }

    
    return result;
}
int main()
{
    int num;
    int num1;
    printf("enter the value of num :");
    scanf("%d", &num);
    printf("enter the value of num1 :");
    scanf("%d", &num1);
  int result = G_C_D(num,num1);

if (result!= 1)
    {
        printf("The gcd of  number %d and %d is %d", num, num1, result);
    }
    else
    {
        printf("The gcd of given number does not exist...");
    }
  
    return 0;
}