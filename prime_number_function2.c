#include <stdio.h>
int primenumber(int number)
{

    for (int i = 2; i <= number / 2; i++)
    {
        if (number % i != 0)
        {
            continue;
        }
        return 1;
    }
    return 0;
}
int main()
{
    int num, result;
    printf("Enter a number\n");
    scanf("%d", &num);
    result = primenumber(num);
    if (result == 0)
    {
        printf("The number is prime\n");
    }
    else
    {
        printf("The number is not prime\n");
    }
    return 0;
}