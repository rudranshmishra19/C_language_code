#include <stdio.h>
#define N 3

void display(int mat[N][N], int n)
{
    for (int i = 0; i < n; i++)
    {
        int index = i;

        while (index < n && mat[index][i] == 0)
        {
            index++;
           
           
        }
       
        if (index <n)
        {
              printf("%d ",mat[index][i]);
        }
        else{
            printf("0");
        }
        printf("\n");
    }
}
int main()
{
    int mat[N][N] = {{0, 2, 3},
                     {0, 0, 3},
                     {5, 0, 3}};
    display(mat, N);

    return 0;
}