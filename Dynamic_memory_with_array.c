#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("Enter the number of elements in arr:");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));

    if (arr == NULL)
    {
        printf("Memory allocation failed!!");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        printf("Enter the %d element :", i);
        scanf("%d", &arr[i]);
    }
    printf("The Element in arrays are: \n");
    for (int i = 1; i <= n; i++)
    {
        printf("The %d Element in array is: %d \n", i, arr[i]);
    }
    printf("\n");

    free(arr);
    return 0;
}