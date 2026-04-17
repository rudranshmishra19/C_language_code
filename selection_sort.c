#include <stdio.h>
void swap (int *x ,int *y){
    int temp = *x;
    *x =*y;
    *y= temp;
}

void selection_sort(int arr[], int size)    
{   

    for (int i = 0; i < size-1; i++)
    {
         int minIdx= i;
        for (int j = i+1; j < size; j++)
        

            if (arr[j] < arr[minIdx])
            
                minIdx= j;
                
                
            
            
            
        
        
             swap(&arr[i],&arr[minIdx]);
        
    }
}
void print_array(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[] = {34, 2, 33, 4, 45};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("Unsorted Array\n");
    print_array(arr, size);
    printf("\nSorted Array\n");
    selection_sort(arr, size);
    print_array(arr, size);
    return 0;
}