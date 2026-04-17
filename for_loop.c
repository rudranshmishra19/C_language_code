#include <stdio.h>
#include <stdlib.h>
#define N 3

void gaussian(double **mat, int n)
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

double determinat(double **mat, int n)
{
    double D = 1;
    for (int i = 0; i < n; i++)
    {
        D *= mat[i][i];
    }
    return D;
}
void display(double **mat, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%.2lf ", mat[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int n = 3;

    double **mat;
    mat = (double **)malloc(n * sizeof(double *));
    for (int i = 0; i < n; i++)
    {
        mat[i] = (double *)malloc(n * sizeof(double));
    }

    double intial_mat[3][3] = {
        {1, 2, 3},
        {2, 4, 9},
        {1, 6, 6},
    };
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            mat[i][j] = intial_mat[i][j];
        }
    }
    printf("The matrix elements are :\n");
    display(mat, N);
    printf("After Elimation .....\n");
    gaussian(mat, N);
    display(mat, N);
    double D = determinat(mat, N);

    printf("The determinat of the given matrix is :%.2lf", D);

    // free allocated memory
    for (int i = 0; i < n; i++)
    {
        free(mat[i]);
    }
    free(mat);
    return 0;
}