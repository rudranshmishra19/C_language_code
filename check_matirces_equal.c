#include <stdio.h>
#include <stdlib.h>
int **allocate_memory(int rows, int coloums){
    int **matrix= (int **)malloc(rows *sizeof(int *));
    for(int i=0;i<rows;i++){
        matrix[i]= (int *)malloc(coloums*sizeof(int));
    }
    return matrix;
}
void free_matrix(int **matrix  ,int rows){
    for(int i=0;i<rows;i++){
        free (matrix[i]);
    }
    free(matrix);
}
void compare_array(int** a, int **b, int ar, int ac, int br, int bc)
{
    if (ar != br || ac != bc)
    {
        printf("The matrix are not equal in size\n");
        return;
    }
    int i;
    int j;
    for (i = 0; i < ar && br; i++)
    {
        for (j = 0; j < ac && bc; j++)
        {

            if (a[i][j] != b[i][j])
            {
                printf("\nThe given matrix are not equal\n");
                return;
            }
        }
    }
    printf("The given matrix are equal");
}
int main()
{
    int ar = 3;
    int ac = 4;
    int br = 3;
    int bc = 4;
    int **a =allocate_memory(ar,ac);
    int **b =allocate_memory(br,bc);

    int values_a[3][4] = {{1, 2, 3, 4},
                  {4, 5, 6, 7},
                  {8, 9, 10, 11}};

    int values_b[3][4] = {
        {1, 2, 3, 4},
        {4, 5, 6, 7},
        {8, 9, 10, 11},

    };
    for(int i=0;i<ar;i++){
        for(int j=0;j<ac;j++){
            a[i][j]=values_a[i][j];
            b[i][j]=values_b[i][j];

        }
    }
    
    compare_array(a, b, ar, ac, br, bc);
    
    free_matrix(a,ar);
    free_matrix(b,br);
    return 0;
}