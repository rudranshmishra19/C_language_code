#include <stdio.h>
#include <stdlib.h>

int main()
{
    int num = 0;
    int is_prime = 1; // flag to keep track if the number is prime
    // get the input from the user
    printf("Enter a number:");
    scanf("%d", &num);
    int div = 0;
    // Handle edge case
    if (num <= 1)
    {
        printf("The number is non prime");
        return 0;
    }
    // loop till the square root of given number
    for (int i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            is_prime = 0;

            break;
        }
    }
    if (is_prime)
    {
        printf("The number is prime");
    }
    else{
        printf("The number is non prime");
    }
        return 0;
}