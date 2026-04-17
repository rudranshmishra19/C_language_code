#include <stdio.h>
#include <stdlib.h>
int stringlen(char *str)
{

    int length = 0;
    while (*str != '\0')
    {

        length++;
        str++;
    }
    return length;
}

int main()
{
    int length;
    char str[] = "Atomic habit";
    length= (stringlen(str));
    printf("The length of given string is %d",length);
    return 0;
}