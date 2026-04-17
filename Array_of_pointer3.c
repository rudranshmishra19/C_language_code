#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[4] = {45, 66, 33, 62};

    int *arr1 = &arr[0];
    printf("address of arr is %p and of 1st elment  is %p\n",arr,&arr[0]);
  
    for (int i = 0; i < 4; i++)
    {
        printf("elements are :%d\n", *arr1++);
    }

    return 0;
}