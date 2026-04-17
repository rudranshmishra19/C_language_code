#include <stdio.h>
int remove_element(int arr[], int n, int val)
{
    int newarr = 0;

    for (int i = 0; i < n; i++)
    {

        if (arr[i] == val)
        {
            continue;
        }
        {
            printf("%d ", arr[i]);
        }
    }
}

int main()
{
    int arr[] = {1, 2, 1, 3};
    int n = 4;
    int val = 1;
    remove_element(arr, n, val);

    return 0;
}