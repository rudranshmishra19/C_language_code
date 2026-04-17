#include <stdio.h>
#include <stdlib.h>
void leadingzero(char *str)
{
    int i = 0;
    int j = 0;
    // loop till the first non zero character
    while (str[i] == '0')
    {
        i++;
    }
    // bring the non zero to beginning
    while (str[i] != '\0')
    {
        str[j] = str[i];
        j++;
        i++;
    }
    // if no non zero element exit
    if (j == '0')
    {
        str[j++] = '0';
    }
    // NULL terminate
    str[j] = '\0';
}
int main()
{
    // intiaize the string with leading zero
    char str[1000];
    printf("Enter number with leading zero:");
    scanf("%s", str);
    printf("You entered %s\n", str);
    leadingzero(str);
    printf("Number after removing leading zero %s\n", str);
    //  leadingzero(str);

    return 0;
}