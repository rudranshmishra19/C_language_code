#include <stdio.h>

int main()
{
    int rows;
    printf("Number of rows :");
    scanf("%d",&rows);

        for (int i =1; i <=rows; i++)
    {
        for (int j =65 ; j <=90; j++)
        {
            printf("%c", i);
        }
        printf("\n");
    }
    return 0;
}