#include <stdio.h>
#include <stdlib.h>

int main()
{

    int n =5 ;
    float *ptr;
    //   printf("The size of int on my pc is %d \n", sizeof(int) );
    // printf("The size of int  on my pc is %d \n", sizeof(int  ) );
    // printf("The size of int on my pc is %d \n", sizeof(char ) );
    // ptr = (float *)malloc(n * sizeof(float));
    // for (int i = 0; i < n; i++)
    // {
        // printf("enter the value of %d elememt \n", i);
        // scanf("%f", ptr + i);
    // }

    for (int i = 0; i < n; i++)
    {
        printf("The value of %d element  is %.2f \n", i, *(ptr + i));
    }
    free(ptr);

    return 0;
}