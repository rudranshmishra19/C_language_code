#include <stdio.h>

int main()
{
    int n = 5, rows, colums;
    for (rows = 1; rows <= n; rows++)
    {

        for (colums = n; colums>rows; colums--)
        {
            printf(" ");
        }
        printf("*");
        for (colums = 1; colums < (rows-1)*2; colums++)
        {
            printf(" ");
        }
        if (rows ==1){
            printf("\n");
            
        }
        else
            {
                printf("*\n");
            }
        
    }
    for (rows = n-1; rows >= 1; rows--) 
    {

        for (colums = n; colums>rows; colums--)
        {
            printf(" ");
        }
        printf("*");
        for (colums = 1; colums < (rows-1)*2; colums++)
        {
            printf(" ");
        }
        if (rows==1){
            printf("\n");
            
        }
        else
            {
                printf("*\n");
            }
        
    }
    return 0;
}