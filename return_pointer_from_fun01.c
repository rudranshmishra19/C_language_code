#include <stdio.h>
#include <stdlib.h>
int *create_array(int size)
{
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed.\n");
        return NULL;
    }
    for (int i = 0; i < size; i++)
    {
        arr[i] = i + 1; // intialize the array
    }
    return arr;
}
int main()
{
    int size = 5;
    int *my_array = create_array(size);
    if (my_array != NULL)
    {
        for (int i = 0; i < size; i++)
        {
            printf("%d ", my_array[i]);
        }
         printf("\n");
    }
    free(my_array);// free allocated memory
    return 0;
}