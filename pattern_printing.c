#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 5;
    for (int i = 1; i <= n; i++)
    {
        for (int k = 1; k <= n - i; k++)
        {
            printf("%d",k);
        }
        for (int j = 0; j <= 2 * i - 1; j++)
        {
            if (j == 0 || j == 2 * i - 1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    for (int i = 5; i > 0; i--)
    {
        for (int k = 5; k > i - 1; k--)
        {
            printf("%d",k);
        }
        for (int j = 0; j <= 2 * i - 1; j++)
        {
            if (j == 0 || j == 2 * i - 1)
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
    }
    return 0;
}