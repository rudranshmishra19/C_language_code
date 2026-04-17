#include <stdio.h>
#include <stdlib.h>
#define N 3
void interchange(int mat[][N])
{
    int rows = N;
    for (int j = 0; j < N; j++)
    {
        int t = mat[0][j];
        mat[0][j] = mat[rows - 1][j];
        mat[rows - 1][j] = t;
    }
}
void display(int mat[N][N], int n)
{
    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int mat[N][N] = {{1, 2, 3},
                     {4, 5, 6},
                     {7, 8, 9}};
    printf("The given matrix is \n");
    display(mat, N);
    printf("After interchaning the matrix row \n");
    interchange(mat);
    display(mat, N);

    return 0;
}