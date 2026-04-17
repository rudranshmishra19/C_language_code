#include <stdio.h>
#include <stdlib.h>
#define N 3
void printmatrix(int mat[N][N], int n)
{
    for (int i = 0; i < n-1; i++) // loop through rows ,stops at 2nd last rows /
    {
        for (int j = i+1; j < n; j++) // itreate the row below i 
        {
            for (int k = 0; k < n; k++) // loop for coloums
            {
               
                printf("%d ", mat[k][j]);
            }
            printf("\n");
        }
       
    }
}
int main()
{

    int mat1[N][N] = {{1, 3, 8},
                      {2, 10, 7},
                      {6, 4, 9}};
    printmatrix(mat1, N);

    return 0;
}