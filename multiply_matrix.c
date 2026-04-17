#include <stdio.h>
#include <stdlib.h>
#define N 2
void multiply_matrix(int mat1[N][N], int mat2[N][N], int temp[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            temp[i][j] = 0;

            for (int k = 0; k < n; k++)
            {
                temp[i][j] += mat1[i][k] * mat2[k][j];
                
            }
        }
        printf("\n");
    }
}
void printmatrix(int mat[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {

            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int temp[N][N];
    int mat1[N][N] = {{1, 3},
                      {2, 10}};

    int mat2[N][N] = {{1, 9},
                      {4, 5}};
     multiply_matrix(mat1, mat2, temp, N);
    printmatrix(temp, N);

    return 0;
}