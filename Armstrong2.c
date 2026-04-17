#include <stdio.h>

int main()
{
    int num, ori_num, digits, result, rem , lower ,upper ; 
    printf("Enter the lower limit :");
    scanf("%d", &lower);
    printf("Enter the Upper  limit :");
    scanf("%d", &upper);
    printf("The Armstrong number between %d  and  %d  are :\n", lower,upper);
    // 
    for (num = lower; num <= upper; num++)
    {
        ori_num = num;
         digits = 0;
         result = 0;
        

       

        while (ori_num!=0)
        {

            ori_num /= 10;
            digits++;
        }
        // printf("%d\n",&digits);

        ori_num=num;

        while (ori_num!=0)
        {
            
            rem = ori_num % 10;
            int power = 1;
            for (int i = 0; i < digits; i++)
            {

                power *= rem;
            }
            ori_num /= 10;
            result += power;
        }
        if (result==num)
        {
            printf("%d\n",num);
        }
    }
    return 0;
}