#include <stdio.h>

int main()
{
     int mul;
     int n;
    printf("Enter the number of times you have to multiply 5 \n");
    scanf("%d",&n);

    for (int i = 0; i < 10; i++)
    {
        mul = 5 * (i + 1);
    }
    for (int i = 0; i < 10; i++)
    {

        printf("5x %d is = :%d \n", i + 1, mul);
    }
    return 0;
}