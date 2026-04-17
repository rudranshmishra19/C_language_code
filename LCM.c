#include <stdio.h>

int main()
{
    int num1;
    int num2;
    int max;
    printf("Enter the value of num1 :");
    scanf("%d", &num1);
    printf("Enter the value of num2 :");
    scanf("%d", &num2);

    max = num1 > num2 ? num1 : num2;
    printf("%d \n", max);
    while (1)
    {
        if(max%num1==0 && max%num2==0){
        printf("The lcm of %d and %d is %d ", num1, num2, max);
        break;
        }
        max++;
    }
   // max++;
    //num3=max;
   // printf("The lcm of these two number is %d ", num3);

    return 0;
}