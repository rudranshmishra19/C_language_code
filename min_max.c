#include <stdio.h>
void min_max(int *arr, int size, int * min ,int * max)
{
   // 
    *min = arr[0];
    *max = arr[0];
   // int sum=
    for (int i = 1; i < size; i++){
      
        if (arr[i] < *min){

            *min = arr[i];
        }
        if(arr[i]>*max){
            *max=arr[i];
        }
      
    }
   
   
}
int main()
{
    int arr[] = {46, -5, 0, 92, 88, 10};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("The size of array is : %d\n", size);
    int min,max;
    min_max(arr, size,&min ,&max);
     printf("the smallest element is %d\n",min);
     printf("the Largest element is %d\n",max);
    return 0;
}