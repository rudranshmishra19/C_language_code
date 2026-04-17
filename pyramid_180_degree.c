#include <stdio.h>

int main()
{
    int rows;
    printf("Number of rows :");
    scanf("%d", &rows);
    for (int i = 0; i < rows; i++)
    {

        for (int j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }

        printf("\n");
    }

    for (int i = rows; i >= 1; i--)
    {
        printf("%d ", i);
        for (int j = i; j > 1; j--)
        {
            printf("%d ", i);
        }

        printf("\n");
    }
    return 0;
}