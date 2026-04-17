#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    printf("Enter a string :");
    fgets(str, sizeof(str), stdin);
    int length = strlen(str);
    if (str[length - 1] == '\n')
    {
        str[length - 1] = '\0';
        length--;
    }
    printf("The length of string is %d ", length);

    return 0;
}