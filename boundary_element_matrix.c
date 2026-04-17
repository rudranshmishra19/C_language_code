#include <stdio.h>
#include <stdlib.h>
#define N 4
void printmatrix(int mat[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == 0 || i == n-1 || j == 0 || j == n-1)
            {
                printf("%d ", mat[i][j]);
            }

            else
            {
                printf("  ");
            }
        }
        printf("\n");
    }
}
int main()
{
    int mat1[N][N] = {{1, 3, 8, 9},
                      {2, 0, 7, 3},
                      {1, 4, 5, 1},
                      {6, 4, 9, 7}};

    printmatrix(mat1, N);
    return 0;
}