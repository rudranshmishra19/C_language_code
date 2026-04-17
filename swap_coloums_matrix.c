#include <stdio.h>
#include <stdlib.h>
#define N 3
void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}
void interchange_matrix(int mat[N][N])
{
   
    for (int i = 0; i < N; i++)
    {
        swap(&mat[i][0], &mat[i][N-1]);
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
    printf("After interchaning the matrix coloumn \n");
    interchange_matrix(mat);
    display(mat, N);

    return 0;
}