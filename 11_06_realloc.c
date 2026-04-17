#include <stdio.h>
#include <stdlib.h>

int main()
{

    int n = 5;
    float *ptr;

    ptr = (float *)malloc(n * sizeof(float));
    for (int i = 0; i < n; i++)
    {
        printf("enter the value of %d elememt \n", i);
        scanf("%f", ptr + i);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value of %d element  is %.2f \n", i, *(ptr + i));
    }



    ptr= realloc(ptr, 10*sizeof (float ));
    for (int i = 0; i < 10; i++)
    {
        printf("enter the value of %d elememt \n", i);
        scanf("%f", ptr + i);
    }
    for (int i = 0; i < 10; i++)
    {
        printf("The value of %d element  is %.2f \n", i, *(ptr + i));
    }

    return 0;
}