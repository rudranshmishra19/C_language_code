#include <stdio.h>
#include <string.h>

void add_mbits(char bit1[], char bit2[])
{
    int sum = 0, total = 0, n1 = 0, n2 = 0, carryin = 0, carryout = 0;
    char result[101];
    int i = 0;
    int j = 0;
    int k = 0;

    // get the length of the string
    int len1 = strlen(bit1);
    int len2 = strlen(bit2);
    // initaize k to store result from end
    k = (len1 > len2 ? len1 : len2);
    result[k+1] = '\0';
    // Add bits from  the least significant bit and moving to MSB
    for (i = len1 - 1, j = len2 - 1; i >= 0 || j >= 0; i--, j--, k--)
    {
        n1 = (i >= 0) ? bit1[i] - '0' : 0;
        n2 = (j >= 0) ? bit2[j] - '0' : 0;

        total = n1 + n2 + carryin;
        sum = total % 2;
        carryout = total / 2;
        carryin = carryout;
        result[k] = sum + '0';
    }
    if (carryin > 0)
    {
        result[k] = carryin + '0';
        printf("The sum of the given binary number is %s\n", result + k);
    }
    else
    {
        int start = k+1;
        while(result[start]=='0'&& result[k+1]!='\0'){
           start++;
        }
         printf("The sum of the given binary number is %s\n", result + start);
    }
}
int main()
{
    char bit1[100];
    char bit2[100];

    printf("Enter first binary digit:");
    scanf(" %s", bit1);
    printf("Enter second binary digit:");
    scanf(" %s", bit2);

    add_mbits(bit1, bit2);

    return 0;
}