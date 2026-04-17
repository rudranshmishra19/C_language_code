#include <stdio.h>

int main()
{
    
    char r = 'A';
    // int rows;
    // printf("Number of rows :");
    // scanf("%d", &rows);
    for (int i =1; i <2; i++)
    {   
       
        for (int j = 65; j <= 90; j++)// 2 *i= 2*5=8-8 
        {
            printf("%c ",r);    
            r++;
          
        }

        printf("\n");
      //  r++;
    }

    return 0;
}