#include <stdio.h>
#include <stdlib.h>
#define N 3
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
void Diagonal(int m, int n, int mat[N][N],int *sum ,int *sum1)
{  
    *sum=0;
    *sum1=0;
  
  
    if (m == n)
    {

        for (int i = 0; i < m; i++)
        {

            *sum += mat[i][i];
          
           *sum1+=mat[i][m-i-1];
        }
       
        
    }
   
}
int main()
{
    int sum =0, sum1=0;
    int m = 3, n = 3;
    int mat[N][N] = {{1, 2, 3},
                     {4, 5, 6},
                     {7, 8, 9}};
    display(mat, N);
     Diagonal(m, n, mat,&sum,&sum1);
    printf("The sum of the diagonal element is %d and for off diagonal is %d",sum,sum1);

    return 0;
}