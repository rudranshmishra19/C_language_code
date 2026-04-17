#include <stdio.h>
#define N 4

void transpose(int arr[][N], int b[][N])
{

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            b[j][i] = arr[i][j];
           
        }
        
    }
}
void print_matrix(int matrix[][N]){
    for(int i=0;i<N;i++){
        for(int j=0;j<N;j++){
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
}
int main()
{

    int arr[N][N] = {{1, 2, 3, 4},
                     {5, 6, 7, 8},
                     {9, 10, 11, 0},
                     {12, 13, 14, 15}};
    int b[N][N], i, j;
    transpose(arr, b);
    print_matrix(b);

    return 0;
}