#include <stdio.h>
int smallest(int *arr, int size)
{

    int min = arr[0];
    for (int i = 0; i < size; i++)

        if (arr[i] < min)

            min = arr[i];

    return min;
}
int main()
{
    int arr[] = {46, -5, 0, 92, 88, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("The size of array is : %d\n", size);
    printf("The smallest element is :%d", smallest(arr, size));

    return 0;
}