#include <stdio.h>
int largest_element(int *arr, int size)
{

    int N = arr[0];
    for (int i = 0; i < size; i++)

        if (arr[i] > N)

            N = arr[i];

    return N;
}
int main()
{
    int arr[] = {43, 44, 67, 392, 88, 1000};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("The size of array is : %d\n", size);
    printf("The largest element is :%d", largest_element(arr, size));

    return 0;
}