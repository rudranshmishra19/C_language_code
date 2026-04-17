#include <stdio.h>
#define N 3

void gaussian(double mat[N][N], int n)
{
    double factor = 0;
    for (int i = 0; i < n - 1; i++)
    {
        if (mat[i][i] == 0)
        {

            for (int j = i + 1; j < n; j++)
            {
                if (mat[j][i] != 0)
                {
                    // factor = mat[j][i] / mat[i][i];

                    for (int k = 0; k < n; k++)
                    {
                        double temp = mat[i][k];
                        mat[i][k] = mat[j][k];
                        mat[j][k] = temp;
                    }
                    break;
                }
            }
        }
        for (int j = i + 1; j < n; j++)
        {
            factor = mat[j][i] / mat[i][i];

            for (int k = 0; k < n; k++)
            {
                mat[j][k] -= factor * mat[i][k];
            }
        }
    }
}
void display(double mat[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%.lf ", mat[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    double mat[N][N] = {
        {1, 2, 3},
        {2, 4, 9},
        {1, 6, 6},
    };

    printf("The matrix elements are :\n");
    display(mat, N);

    printf("After Elimination .....\n");
    gaussian(mat, N);
    display(mat, N);

    return 0;
}
