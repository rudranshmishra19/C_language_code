#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *ptr;
    int n = 10;

    ptr = (int *)malloc(n * sizeof(int));
    //ptr[i]=7*(i+1);
    for (int i = 0; i < n; i++)
    {ptr[i]=7*(i+1);
        printf("  7 x %d =%d \n",i+1,ptr[i]);
    }
    
    
    
    



     ptr =realloc(ptr ,15*sizeof (int) );
     printf("\n\nafter reallocation.................... \n\n\n");   
     for (int i = 0; i < 15; i++)
{ptr[i]=7*(i+1);
    printf("  7 x %d =%d \n",i+1,ptr[i]);
}
    
   
   
   
   
   
   
   
   
   

    return 0;
}