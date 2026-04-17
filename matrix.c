#include <stdio.h>
#include <stdlib.h>
#include <time.h>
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
double determinant(double **mat, int n)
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
    int n;
    printf("Enter the size of the matrix :");
    scanf("%d", &n);

    double **mat;
    mat = (double **)malloc(n * sizeof(double *));
    if (mat == NULL)
    {
        printf("The memory alloation failed !!");
        return 1;
    }
    // Allocate memory for each coloum
    for (int i = 0; i < n; i++)
    {
        mat[i] = (double *)malloc(n * sizeof(double));
        if (mat[i] == NULL)
        {
            printf("Memory allocation failed!!!");
            return 1;
        }
    }

    // int Value [3][3] = {{1, 2, 3},
    //                          {0, 0, 1},
    //                          {2, 1, 0}};
    srand(time(0));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            mat[i][j] = rand() % 10;
        }
    }

    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n; j++)
    //     {
    //         printf("%.2lf ",mat[i][j]);
    //     }
    //     printf("\n");
    // }
    printf("The element in given matrix are:\n");
    display(mat, n);
    printf("After Gaussian Elimination .....\n");
    gaussian(mat, n);
    display(mat, n);
    double det = determinant(mat, n);
    printf("The determinat of given matrix is :%.2lf", det);
    printf("\n");

    for (int i = 0; i < n; i++)
    {
        free(mat[i]);
    }
    free(mat);
    
    
        printf("The memorry deallocated Sucessfully ");
   

    return 0;
}