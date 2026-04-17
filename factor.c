#include <stdio.h>
#include <math.h>

int main()
{
    // Taking input form the user
    int num, sqrtN;
    printf("Enter a natural  number: ");
    scanf("%d", &num);
    printf("The factor of %d are : \n", num);
    // Will loop for 1 to Num
    sqrtN = sqrt(num);
    for (int i = 1; i <= sqrtN; i++)
    {
        if (num % i == 0)
        {
            printf(" %d\n", i);
            if (i != num / i)
            {
                printf("%d\n", num / i);
            }
        }
    }

    return 0;
}