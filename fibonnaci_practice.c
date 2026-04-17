#include <stdio.h>
#include <stdlib.h>

int main()
{
    int fib0 = 0, fib1 = 1, nextfib = 0, n = 0;
    printf("Enter the Nth series :"); // prompt user for input
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("Pls enter a positive integer\n");
        return 1;
    }
    if (n == 1)
    {

        printf("The series is %d", fib0);
        return 0; // terimate early as no compute is required
    }
    printf("The series is %d ,%d", fib0, fib1);

    for (int i = 2; i < n; i++)
    {
        nextfib = fib1 + fib0; // 1//2
        printf(", %d", nextfib);
        fib0 = fib1;    // 1//
        fib1 = nextfib; // 1//2
    }
    return 0;
}