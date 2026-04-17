#include <stdio.h>
#include <string.h>

int main()
{
    char str[] = "Rudransh";
    char rev[100];

    int len = strlen(str);
    for (int i = 0; i < len; i++)
    {
        rev[i] = str[len - i - 1];
    }
    rev[len] = '\0';
    printf("The reversed of string is %s", rev);
    return 0;
}