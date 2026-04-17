#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num;
    printf("Enter a number :");
    scanf("%d", &num);
    printf("You have entered :%d\n", num);
    int rem = 0;
    int qu = 0;
    int rev = 0;
    while (num != 0)   // 45
    {
        rem = num % 10;  // 45%10 = 5  ///40 /10 =0// 4%10= 4
         rev = rev*10+rem;  // 5   // 5*10 = 50+0 // 50*10 = 50 +4 =54
        num /= 10;   // 45/10 = 40  // 40 /10 = 4 
       
    }
    printf("The reverse of given number is %d\n", rev);

    return 0;
}