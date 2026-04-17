#include <stdio.h>
#include <stdlib.h>

int main()
{ 
    int n=2;
    int i_iteration= 0;
    int j_iteration= 0;
    int k_iteration= 0;
    for (int i = 0; i < n; i++)
    {      i_iteration++;
        
        for (int j = 0; j < n; j++)
        {
            j_iteration++;
            for (int k = 0; k < n; k++)
            {  
                k_iteration++;
                printf("%d", k);
            }
            printf("\n");
        }
    }
    printf("i is being iterated %d times ", i_iteration);
    printf("j is being iterated %d times ", j_iteration);
    printf("k is being iterated %d times ", k_iteration);
    return 0;
}