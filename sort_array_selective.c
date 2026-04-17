#include <stdio.h>
#include <stdlib.h>
// create a swap function
void swap(int *a, int *b)
{
    int temp = *a; // temp =3
    *a = *b;       //   a = 2
    *b = temp;     //  b=3
}
// create a function to sort
void array_sort(int *arr, int N)
{
    int i = 0, j = i + 1;   
    for (int i = 0; i < N; i++)
    {
        for (int j = i + 1; j < N ; j++)
        {
            if (arr[i] > arr[j])
            {
                swap(&arr[i], &arr[j]);
            }
        }

      
    }
    // print sorted array
    for(int i =0;i<N;i++){
        printf("%d ",arr[i]);
    }
}
int main()
{
    int arr[] = {11, 9, 1, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    array_sort(arr, n);
    return 0;
}