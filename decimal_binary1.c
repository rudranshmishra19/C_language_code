#include <stdio.h>
#include <stdlib.h>
int decimal_binary(int num)
{
    int rev = 0, rem = 0, place = 1, binary = 0;
    while (num != 0)
    {
        rem = num % 2;
        binary += rem * place;  
        num /= 2;
        place *= 10;
    }
    return binary;
}
int main()
{
    int num;
    printf("Enter a decimal number:");
    scanf("%d", &num);
    int binary = decimal_binary(num);
    printf("The binary form of given number is %d", binary);

    return 0;
}