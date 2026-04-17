#include <stdio.h>
#include <math.h>

int main()
{
    int lower, upper, num = 0, flag, sq, orignal_num;

    printf("Enter a lower limit :");
    scanf("%d", &lower);
    printf("Enter a upper limit :");
    scanf("%d", &upper);
    printf("The Prime number between %d  and  %d  are :\n", lower, upper);

    for (int num = lower; num <= upper; num++)
    {
        orignal_num = num;
        flag = 1;
        if (orignal_num <= 1)
        {
            continue;
        }
        sq = sqrt(orignal_num);
        for (int i = 2; i <= sq; i++)
        {
            if (orignal_num % i == 0)
            {
                flag = 0;
                break;
            }
        }
        if (flag&&orignal_num>1)
        {
            printf("%d\n",orignal_num);
        }
    }
     return 0;
}

 
