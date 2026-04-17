#include <stdio.h>

int main()
{
    int a;
    int b;
    printf("enter the value of a :");
    scanf("%d", &a);
    printf("enter the value of b :");
    scanf("%d", &b);
    int gcd= 1;
    for (int i = 2; i <= (a<b?a:b); i++)
    {
        if (a % i == 0 && b % i == 0)
        {
          gcd =i;
          break;
          
        }
       
    }
  
  if(gcd !=1){
    printf("The LCD of  number %d and %d is %d",a,b,gcd);
  }
  else{
    printf("The LCD of given number does not exist...");
  }

    return 0;
}