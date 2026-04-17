#include <stdio.h>
#include <stdlib.h>
// function to calcluate fibonacci series
int fibonacci(int n)
{
    if (n <= 1)
    {
        return n; // return the base case
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}
int main()
{
    int n = 0;
    // prompt user for input
    printf("Enter the Nth series :");
    scanf("%d", &n);
    // int fib_series=fibonacci(n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ", fibonacci(i)); // print fibonacci number
        if (i != n - 1)
        {
            printf(",");
        }
    }

    return 0;
}