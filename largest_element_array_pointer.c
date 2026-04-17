#include <stdio.h>
#include <stdlib.h>
void largest_element(int *arr1, int N)
{
    
   //   int max= arr1[0];
    for (int i = 1;i < N; i++)
    {
        if (*arr1<*(arr1+i))
        {
            *arr1= *(arr1+i);
          //  printf("%d\n", max);
        }
    }
    printf("The largest elemtnt is %d", *arr1);
}
int main()
{
    int n=4;
    // Declare an array of N size
    // int arr[] = {1, 111, 9, 11, 2};
    // get the size of the array
 //   int n = sizeof(arr) / sizeof(arr[0]);
    // Dynamically allocate a the meomory of N size (5)
    int *arr1 = (int *)malloc(n * sizeof(int));
    // copy the element for stack to heap memory
    // for (int i = 0; i < n; i++)
    // {
    //     arr1[i] = arr[i];
    // }
    if(arr1==NULL){
        printf("Memory allocation failed !!");
    }
    *(arr1+0)=1;
    *(arr1+1)=2;
    *(arr1+2)=4;
    *(arr1+3)=6;

    largest_element(arr1, n);

    free(arr1);
    return 0;
}