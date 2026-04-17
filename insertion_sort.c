#include <stdio.h>
void insertion_sort(int arr[], int size)
{
    int key ,j;
    int i_itretation =0;
    
    for (int i = 1; i < size; i++)   //5
    {
       key = arr[i];   //5
       j= i-1;  //7
       i_itretation++;

       while (j>=0 && arr[j]>key){   // 7 && 
            
            arr[j+1]= arr[j];   //  
            j = j-1;   // 

         
       }
       arr[j+1]= key;
           
    }
       printf("\nThe i is being iterated %d times\n",i_itretation);
}
void print_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}
int main()
{
    int arr[] = {7, 5, 2, 89, 12, 63};
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("\nUnsorted array\n");
    print_array(arr, size);
    insertion_sort(arr, size);
    printf("Sorted array\n");
    print_array(arr, size);

    return 0;
}