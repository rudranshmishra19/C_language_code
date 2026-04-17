#include <stdio.h>
#include <stdlib.h>
#define R 3
#define C 3

void Rotatematrix(int m, int n, int mat[R][C])
{
    // intialize the row value
    int row = 0, col = 0;
    int prev, curr;
    while (row < m && col < n)
    {
        if (row + 1 == m || col + 1 == n)
            break;

        // setting the value of the prev
        prev = mat[row + 1][col];

        for (int i = col; i < n; i++)
        {
            curr = mat[row][i];
            mat[row][i] = prev;
            prev = curr;
        }
        row++;

        for (int i = row; i < m; i++)
        {
            curr = mat[i][n - 1];
            mat[i][n - 1] = prev;
            prev = curr;
        }
        n--;

        for (int i = n - 1; i >= col; i--)
        {
            curr = mat[m - 1][i];
            mat[m - 1][i] = prev;
            prev = curr;
        }
        m--;
        for (int i = m - 1; i >= row; i--)
        {
            curr = mat[i][col];
            mat[i][col] = prev;
            prev = curr;
        }
        col++;
    }
}
void display(int mat[R][C])
{
    for (int i = 0; i < R; i++)
    {
        for (int j = 0; j < C; j++)
        {
            printf("%d ", mat[i][j]);
        }
        printf("\n");
    }
}
int main()

{
    int mat1[R][C] = {{1, 2, 3},  /// 4 1 2
                      {4, 5, 6},  //  7  5 3
                      {7, 8, 9}}; //   8 9 6
    printf("The orginal matrix is: \n");
    display(mat1);
    printf("After rotation :\n");
    Rotatematrix(R, C, mat1);
    display(mat1);

    return 0;
}