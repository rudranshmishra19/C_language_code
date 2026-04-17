#include <stdio.h>
#include <stdlib.h>
#define N 2
void add_mat(int mat1[N][N], int mat2[N][N] ,int temp[N][N],int n)
{
    int i, j;
   
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            // printf("%d ,%d ",mat1[i][j],mat2[i][j]);
            temp[i][j]=  mat1[i][j] + mat2[i][j];
           
           
        }
        printf("\n");
    }
    
    
}
void printmatrix(int mat[N][N],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",mat[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int temp[N][N];
    int mat1[N][N] = {{1, 2},
                      {6, 6}};

    int mat2[N][N] = {{0, 3},
                      {4, 5}};
   
   add_mat(mat1,mat2,temp,N);
     printf("Resultant matirx is :\n");
     printmatrix(temp,N);

    return 0;
}