#include <stdio.h>
#include <string.h>

void binary_decnum(char binary[])
{

    int decnum = 0, rem = 0, pw = 1;
    // edge case for zero
    if (strcmp(binary, "0") == 0)
    {
        printf("The decimal conversion of is 0\n");
        return; // exit the program without further processing
    }
    // get the length of binary string
    // if it  is not zero then loop till it becomes zero
    int len = strlen(binary);
    for (int i = len - 1; i >= 0; i--)
    {
        if (binary[i] == '1')
        {
            decnum += pw;
        }
        pw *= 2;
    }
    printf("The decimal  conversion is %d", decnum);
}
int main()
{
    char binary[1000];
    printf("Enter a binary number:");
    scanf("%s", &binary);
    binary_decnum(binary);

    return 0;
}