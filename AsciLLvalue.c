#include <stdio.h>

int main()
{
    int Ascill;
    printf("Number of Ascii Value  :");
    scanf("%d",&Ascill);

        for (int i =1; i <=Ascill; i++)
    {
        for (int j ='A' ; j <='A'; j++)
        {
            printf("%c", i);
        }
        //printf("\n");
    }
    return 0;
}