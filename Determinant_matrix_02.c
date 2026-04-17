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
int determinant(int mat[N][N], int n){
    int D=0;
    if(n==1){
        return mat[N][N];
    }

    int temp[N][N];
    
    int sign =1;
    for(int f=0;f<n;f++){
          getcofactor(mat,temp,0,f,n);
      D+= sign *mat[0][f]* determinant(temp ,n-1);

      sign =- sign;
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
    int mat[N][N] = {{1, 2, 3, 4},
                     {3, 5, 1, 2},
                     {2, 4, 0, 0},
                     {1, 4, 2, 0}};
    printf("The given matrix is :\n");
    display(mat, N);
    int d= determinant(mat ,N);
     printf("The given determinat of matrix is %d",d);
     
    return 0;
}