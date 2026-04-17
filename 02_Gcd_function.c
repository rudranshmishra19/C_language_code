#include <stdio.h>
// Declaring function
int GCD(int a, int b)
{
     if(a<0)a =-a;
     if (b<0)b=-b;

     if(a==0) return b;
     if (b==0)return a;

    int min = (a<b)?a:b;
    for (int i =min; i >=1; i--)
    {

        if (a%i==0 && b%i==0)
        {
          return i;
         
        }
    }
      return 1;
}

int main()
{
    int a;
    int b;
    printf("enter the value of a :");
    scanf("%d", &a);
    printf("enter the value of b :");
    scanf("%d", &b);

   int gcd= GCD(a, b);
     printf("The Gcd of given number is %d",gcd);
    return 0;
}