#include <stdio.h>
#include <stdlib.h>
int ** allocateMatrix(int n){
    int **matrix = (int **)malloc(n*sizeof(int*));
    for(int i =0;i<n;i++){
        matrix[i]= (int *)malloc(n*sizeof(int));
    }
    return matrix;
}
void freematrix(int **matrix ,int n){
    for(int i=0;i<n;i++){
        free(matrix[i]);
        
    }
    free(matrix);
}



void transpose(int **arr, int** b, int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            b[j][i] = arr[i][j];
           
        }
        
    }
}
void print_matrix(int **matrix, int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int n=4;
    int **a= allocateMatrix(n);
    int **b= allocateMatrix(n);
    int matrix[4][4] = {{1, 2, 3, 4},
                     {5, 6, 7, 8},
                     {9, 10, 11, 0},
                     {12, 13, 14, 15}};

for(int i=0;i<n;i++){
    for(int j=0;j<n;j++){
        a[i][j]=matrix[i][j];
    }
}  
 transpose(a,b,n);
 
 printf("Transpose matrix\n");

print_matrix(b,n);


freematrix(a,n);
freematrix(b,n);


    return 0;
}