#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *Add_Binary(char bit1[], char bit2[])
{
    int sum = 0, carryin = 0, total = 0, carryout = 0, num1 = 0, num2 = 0, len1 = 0, len2 = 0;
    // Get the maximum lenght of both the bit
    len1 = strlen(bit1);
    len2 = strlen(bit2);
    int maxlen = len1 > len2 ? len1 : len2;
    // allocate memory for maxlen
    char *result = (char *)malloc((maxlen + 2) * sizeof(char));
    if(result==NULL){
        printf("Memory allocation failed!!");
        exit(1);
    }
    result[maxlen + 1] = '\0';
    // intialize k from maxlen so that it can exclude null terimantor
    int k = maxlen;
    int i = len1 - 1;
    int j = len2 - 1;
    while (i >= 0 || j >= 0|| carryin)
    {
        // convert to integer or if 0 if no value
        num1 = (i >= 0) ? bit1[i--] - '0' : 0;
        num2 = (j >= 0) ? bit2[j--] - '0' : 0;
        // get the total of these
        total = num1 + num2 + carryin;
        // get the sum
        sum = total % 2;
        carryout = total / 2;
        carryin = carryout;
        result[k--] = sum + '0';
       
    }
    // if there is any carry left
    if (carryin)
    {
        //result = (char *)realloc(result, (maxlen + 2) * sizeof(char));
        for (int i = maxlen; i >= 0; i--)
        {
            result[i + 1] = result[i];
        }
        result[0] = carryin + '0';
        result[maxlen + 1] = '\0';
    }

    return result;
}
int main()
{
    char bit1[100];
    char bit2[100];
    char *result;

    printf("Enter first binary digit:");
    scanf(" %s", bit1);
    printf("Enter second binary digit:");
    scanf(" %s", bit2);
    result = Add_Binary(bit1, bit2);
    printf("%s", result);
    // free up the allocated space
    free(result);
    return 0;
}