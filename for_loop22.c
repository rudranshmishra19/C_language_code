#include<stdio.h>

#define N 3
// int i_iteration = 0;
// int j_iteration = 0;
// void gaussian(double mat[N][N], int n)
// {
//     double factor = 0;
//     for (int i = 0; i < n - 1; i++)
//     {

//         for (int j = i + 1; j < n; j++)
//         {
//              printf("% .2lf",mat[0][j]);
//             // factor = (double)mat[j][i] / mat[i][i];
//             //  printf("factor (for row %d and %d): %.2lf\n", j, i, factor);

//             for (int k = 0; k < n; k++)
//             {

//                // mat[j][k] -= factor * mat[i][k];
//             }
//         }
//     }
// }
void display(double mat[N][N], int n)
{
    for (int i = 0; i < n-1; i++)
    {    
        // printf("% .2lf",mat[i][0]);
        for (int j =i+1; j < n; j++)
        {    
        // printf("%.2lf ",mat[i][j]);
         for(int k=0;k<n;k++){
             printf("%.2lf ",mat[i][k]);
            
         }
         printf("\n");
        }
       // printf("\n");
    }
}
int main()
{
    double mat[N][N] = {
        {1, 2, 3},
        {2, 4, 9},
        {1, 6, 6},
    };
    printf("The matrix elements are :\n");
    display(mat, N);
    //printf("After Elimation .....\n");
    // gaussian(mat, N);
    // display(mat, N);

    return 0;
}
