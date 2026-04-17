#include <stdio.h>

int main()
{
    int arr1[5][5] = {{0, 1, 2, 3, 4},
                      {3, 4, 56, 77, 7},
                      {4, 7, 8, 66, 9},
                      {4, 7, 7, 66, 9},
                      {4, 5, 566, 9, 6}};
    int *arr2[5][5];
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            arr2[i][j] = &arr1[i][j];
        }
    }
    printf("The values are \n");
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {

            printf("%d ", *arr2[i][j]);
        }
        printf("\n");
    }
    return 0;
}