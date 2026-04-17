#include <stdio.h>
#define N 4
void swap (int *x, int *y ){
    int temp = *x;
       *x=*y;
       *y=*x;

}
int determinat(int mat[N][N], int n)
{
}
void display(int mat[N][N], int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            printf("%d  ", mat[i][j]);
        }
        printf("\n");
    }
}
int main()
{

    int mat[N][N] = {
        {1, 1, -1, -2},
        {2, -1, 1, 5},
        {-1, 2, 2, 1},
        {2, 3, 2, 4},
    };
    // printf("The Given matrix is:\n");
    display(mat, N);
    // determinat(mat, N);

    return 0;
}