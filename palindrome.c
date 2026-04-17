#include <stdio.h>

int main()
{
    int num, num2, rem, rev = 0;
    printf("Enter a number you want to find planidrome of  :");
    scanf("%d", &num);
    num2 = num;
    while (num != 0)
    {
        rem = num % 10; // 123%10= 3// 12%10=2 /1%10=1

        rev = rev * 10 + rem; // 0*10+3=3 // 3*10+2= 32// 32*10+1=321
        num /= 10;            // 123/10=12 // 12/10=1 // 1/10=not
    }
    if (rev == num2)
    {
        printf("It is a palindrome number as reverse of %d is %d  \n", num2, rev);
    }
    else
    {
        printf("It  is not a palindrome number as reverse of %d is %d ", num2, rev);
    }

    return 0;
}