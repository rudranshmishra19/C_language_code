#include <stdio.h>

int main()
{
    int num, num2, rem, rev = 0;
    printf("Enter a number you want to reverse :");
    scanf("%d", &num);
    num2 = num;
    while (num != 0)
    {
        rem = num % 10; //123%10= 3// 12%10=2 /1%10=1
   
        rev = rev * 10 + rem; // 0*10+3=3 // 3*10+2= 32// 32*10+1=321
        num /= 10; // 123/10=12 // 12/10=1 // 1/10=not 
    }
    if (rev != num)
    {
        printf("The revere of %d is %d ", num2, rev);
    }
    return 0;
}