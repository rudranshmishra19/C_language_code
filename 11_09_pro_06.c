#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 5;
    ptr = (int *)calloc( n , sizeof(int));
    for (int i = 0; i < n; i++)
    {
        printf("enter the value of %d \n", i);
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("The value of %d  is %d \n", i, ptr[i]);
    }



     ptr =realloc(ptr ,10*sizeof (int) );
    for (int i = 0; i < 10; i++)
    {
        printf("enter the value of %d \n", i);
        scanf("%d", &ptr[i]);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("The value of %d  is %d \n", i, ptr[i]);
    }

    return 0;
}