#include <stdio.h>
#include <stdlib.h>

int main()
{

    int mat[3][3];
    int sum = 0, sum1 = 0;

    int m = 3, n = 3;
    int j_iterate = 0;
    if (m == n)
    {
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                j_iterate++;
                printf("Enter the %d element \n", j_iterate);
                scanf("%d", &mat[i][j]);
            }
        }
        printf("The elements of the matrix are \n");
        for (int i = 0; i < m; i++)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d ", mat[i][j]);
            }
            printf("\n");
        }
    }

    for (int i = 0; i < m; i++)
    {
        sum += mat[i][i];

        sum1 += mat[i][m - i - 1];
    }
    printf("The sum of the diagonal element is %d and for off diagonal is %d", sum, sum1);

    return 0;
}