#include <stdio.h>
#include <stdlib.h>
#define N 3
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
void interchange_matrix(int mat[N][N], int n)
{
   
    for (int j = 0; j < N; j++)
    {
        swap(&mat[0][j], &mat[N - 1][j]);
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
    interchange_matrix(mat, N);
    display(mat, N);

    return 0;
}