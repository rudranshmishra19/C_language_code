#include <stdio.h>
#include <string.h>

void add_binary(char bit1, char bit2, char carryin)
{
    int sum = 0, total = 0, n1 = 0, n2 = 0, carry = 0;

    // get the integer value

    n1 = (int)bit1 - '0';
    n2 = (int)bit2 - '0';
    carry = (int)carryin - '0';

    total = n1 + n2 + carry;
    sum = total % 2;
    carry = total / 2;

    printf("The sum = :%d && carry = %d\n", sum, carry);
}
int main()
{
    char bit1;
    char bit2;
    char carryin;
    printf("Enter first binary digit:");
    scanf(" %c", &bit1);
    printf("Enter second binary digit:");
    scanf(" %c", &bit2);
    printf("Enter carryin as (0 or 1):");
    scanf(" %c", &carryin);
    add_binary(bit1, bit2, carryin);

    return 0;
}