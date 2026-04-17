#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define N 3
int main()
{
    float Normal = 0;
    int trace = 0;
    int sum = 0;
    int mat[N][N] = {{1, 2, 3},
                     {4, 5, 6},
                     {7, 8, 9}};
    for (int i = 0; i < N; i++)
    {

        trace += mat[i][i];

        printf("\n");
    }
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {

            sum += (mat[i][j] * mat[i][j]);
        }

        printf("\n");
    }
    Normal = sqrt(sum);

    printf("The trace is %d\n", trace);
    printf("The Normal is %.2f\n", Normal);

    return 0;
}