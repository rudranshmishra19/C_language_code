#include <stdio.h>

int main()
{
    int rows;
    printf("Number of rows :");
    scanf("%d", &rows);
    for (int i =rows; i >=0; i--)
    {
        
        for (int j = rows; j >= i; j--)
        {
            printf(" ");
        }

        for (int k = 1; k <= 2 * i-1; k++)
        {   // 2*5-1= 9// 2*4-1=7 // 2*3-1=5 
            if (k == 1 || k == 2 * i-1 )
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
            
        }
         printf("\n");
    }
   
    return 0;
}