#include <stdio.h>

int main()
{
    // initiazling array
    int arr[] = {3, 4, 1, 44, 93, 23};
    int i;
    int j = 0;
    // size
    int n = sizeof(arr) / sizeof(arr[0]);
    int arr1[10];

    for (i = 0; i < n; i++)
    {
        arr1[j++] = arr[i];
    //    j++;
    }

    printf("first array \n");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }

    printf("\nSecond array\n");
    for(int j=0;j<n;j++){
          printf("%d ", arr1[j]);
    }

    return 0;
}