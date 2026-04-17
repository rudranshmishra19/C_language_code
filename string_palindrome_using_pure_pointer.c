#include <stdio.h>
#include <stdlib.h>
void ispalidrome(char *str)
{
    char *ptr, *rev;
    ptr = str;
    while (*ptr != '\0')
    {
        ptr++;
    }
    ptr--;
    rev = str;
    while (rev < str)
    {
        if (*ptr != *rev)
        {
            printf("The string is not palindrome...");
            return;
        }
        ptr--;
        rev++;
    }
     printf("The string is palindrome");
}
int main()
{
    char str[100] = "Rotator";
    ispalidrome(str);
    return 0;
}