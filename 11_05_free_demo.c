#include <stdio.h>
#include <stdlib.h>

int main()
{

 int n; 
    float *ptr;
    float *ptr2;
    //   printf("The size of int on my pc is %d \n", sizeof(int) );
    // printf("The size of int  on my pc is %d \n", sizeof(int  ) );
    // printf("The size of int on my pc is %d \n", sizeof(char ) );
     ptr = (float *)malloc(n * sizeof(float));
 for (int i = 0; i <100000000000000000000000000000000000000; i++)
     {
           ptr2 = (float *)malloc(1000 * sizeof(float));
        printf("enter the value of %d elememt \n", i);
        scanf("%f", ptr + i);
      free(ptr);
    }

    for (int i = 0; i < n; i++)
    {
        printf("The value of %d element  is %.2f \n", i, *(ptr + i));
    }
    //free(ptr);

    return 0;
}