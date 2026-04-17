#include <stdio.h>
#include <stdlib.h>
#define N 3

void rotate_matrix(int mat1[N][N], int temp[N][N], int n)
{
    // copy the element directly
    temp[n / 2][n / 2] = mat1[n / 2][n / 2];

    int index = 0, i, j;
    // Top row(left to right)
    for (j = 0; j < n - 1; j++)
    {
        temp[0][j + 1] = mat1[0][j];
    }
    // Right column (top to bottom )
    for (i = 0; i < n - 1; i++)
    {
        temp[i + 1][n - 1] = mat1[i][n - 1];
    }
    // last row (right  to left )
    for (j = n - 1; j > 0; j--)
    {
        temp[n - 1][j - 1] = mat1[n - 1][j];
    }
    // first coloum (bottom to top )
    for (i = n - 1; i > 0; i--)
    {
        temp[i - 1][0] = mat1[i][0];
    }
}

// Function to display the matrix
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
    int temp[N][N];
    int mat1[N][N] = {{1, 2, 3},  /// 4 1 2
                      {4, 5, 6},  //  7  5 3
                      {7, 8, 9}}; //   8 9 6

    printf("The orginal matrix is: \n");
    display(mat1, N);
    printf("After rotation :\n");
    rotate_matrix(mat1, temp, N);
    display(temp, N);
    return 0;
}