#include <stdio.h>
#include <stdlib.h>
void reverse_array(int arr[], int n)
{
    int i = 0, j = n - 1;
    int temp;
    while (i < j)
    {
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}
void display(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[] = {1, 2, 3, 4, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Given element of array :");
    display(arr,n);
    printf("After reversing the array:");
    reverse_array(arr, n);
    display(arr,n);

    return 0;
}
