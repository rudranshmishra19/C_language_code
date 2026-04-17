#include <stdio.h>
#include <stdlib.h>

int main()
{
// calloc have a default value of 0 
    float  n ;
    printf("how many float do you require?\n");
    scanf("%f",&n);

    float *ptr;

    ptr = (float *)calloc(n , sizeof(float));
    for (int i = 0; i < n; i++)
    {
        printf("enter the value of %d elememt \n", i);
        scanf("%f", ptr + i);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value of %d element  is %.2f \n", i, *(ptr + i));
    }
  free(ptr);
    return 0;
}