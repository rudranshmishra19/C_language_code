#include <stdio.h>
#define N 4
void getcofactor(int mat[N][N], int temp[N][N], int p, int q, int n)
{
    int i = 0, j = 0;
    for (int row = 0; row < n; row++)
    {
        for (int col = 0; col < n; col++)
        {
            if (row != p && col != q)
            {
                temp[i][j++] = mat[row][col];

                if (j == n - 1)
                {
                    j = 0;
                    i++;
                }
            }
        }
    }
}
int getDeterminat(int mat[N][N], int n)
{
    if (n == 1)
    {
        return mat[0][0];
    }
    int D = 0;
    int sign = 1;
    int temp[N][N];
    for (int f = 0; f < n; f++)
    {
        getcofactor(mat, temp, 0, f, n);
        D += sign * mat[0][f] * getDeterminat(temp, n - 1);

        sign = -sign;
    }
    return D;
}
void display(int mat[N][N], int n)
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
    int mat[N][N] = {{1, 3, 4, 5},
                     {0, 1, 3, 4},
                     {5, 6, 8, 9},
                     {-1, 2, 3, 1}};
    printf("The Given matrix is :\n");
    display(mat, N);
    int D = getDeterminat(mat, N);
    printf("The Determinat of given matrix is %d", D);
    return 0;
}