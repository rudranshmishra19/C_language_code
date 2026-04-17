#include <stdio.h>

int main()
{
    int arr[2][2][2] = {{{3, 4},
                         {6, 5}},
                        {{2, 7},
                         {5, 6}}};
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                printf("The elment at arr[%i][%i][%i] :",i,j,k);
                printf("%d ", arr[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    return 0;
}