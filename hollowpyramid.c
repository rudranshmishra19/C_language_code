    #include <stdio.h>

    int main()
    {
        int rows;
        printf("Number of rows :");
        scanf("%d", &rows);
        for (int i = 1; i <= rows; i++)
        {

            for (int j = i; j < rows; j++)
            {
                printf(" ");
            }

            for (int k = 1; k <= 2*i-1; k++)
            {
                if (k == 1 || k == 2 * i - i || i==rows)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
                // printf("\n");
            }
            printf("\n");
        }
    // printf("\n");
        return 0;
    }
