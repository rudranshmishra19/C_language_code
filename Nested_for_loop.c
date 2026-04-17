#include <stdio.h>

int main()
{
    int counter_i = 0;
    int counter_j = 0;
    int counter_k = 0;
    for (int i = 1; i <= 3; i++)
    {
        printf("i=%d\n", i);
        counter_i++;

        for (int j = 1; j <= 3; j++)
        {
            printf("\tj=%d\n", j);
            counter_j++;

            for (int k = 1; k <= 3; k++)
            {
                printf("\t\tk=%d\n", k);
                counter_k++;
            }
        }
    }
    printf("The i is being iterated %d times\n ",counter_i);
    printf("The j is being iterated %d times\n ",counter_j);
    printf("The k is being iterated %d times\n",counter_k);

    return 0;
}