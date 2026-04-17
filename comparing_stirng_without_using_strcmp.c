#include <stdio.h>
#include <stdlib.h>
void cmp(char *x, char *y)
{
    // int flag = 0;
    while (*x != '\0' && *y != '\0')
    {
        if (*x != *y)
        {
            printf("The strings are unequal\n");
            return;
        }
        x++;
        y++;
    }
    if (*x == '\0' && *y == '\0')
    {
        printf("The string are equal");
    }
    else
    {
        printf("The string length are unequal");
    }
}
int main()
{
    char str1[] = "Hudransh";
    char str2[] = "Rudransh";
    cmp(str1, str2);
    return 0;
}