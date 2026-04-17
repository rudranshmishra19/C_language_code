#include <stdio.h>
#include <stdlib.h>
#define N 2
// function to multiply
void multiply(int mat1[N][N], int mat2[N][N], int temp[N][N], int n)
{
    for (int i = 0; i < n; i++) // loop over each row of mat1;
    {
        for (int j = 0; j < n; j++) // iterate over each column of mat2;
        {
            // intialize the resultant matrix at ith and jth position
            temp[i][j] = 0;
            for (int k = 0; k < n; k++) // perform the product of ith row and mat1 and jth column of mat2
            {

                temp[i][j] += mat1[i][k] * mat2[k][j];
            }
        }
    }
}
void display(int mat[N][N], int n)
{ // iterate over each row
    for (int i = 0; i < n; i++)
    {
        // iterate overr each colum
        for (int j = 0; j < n; j++)
        {
            // print  the elment at postion mat [i][j]
            printf("%d ", mat[i][j]);
        }
        // move to next line
        printf("\n");
    }
}
int main()
{
    int temp[N][N];
    int mat1[N][N] = {
        {1, 3},
        {2, 5},
    };

    int mat2[N][N] = {
        {4, 5},
        {3, 8},
    };
    // call the function of multiply
    multiply(mat1, mat2, temp, N);
    // print the element in temp mat
    display(temp, N);

    return 0;
}