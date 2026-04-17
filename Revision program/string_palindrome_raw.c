#include <stdio.h>
#include <stdlib.h>
void is_palindrome(char *str)
{
    char *start = str;

    char *end = str;

    while (*end != '\0')
    {
        end++;
    }
    end--;
    while (start < end)
    {
        if (*start != *end)
        {
            printf("The string is not palindrome\n");
            return;
        }
        start++;
        end--;
    }
    printf("The string is  palindrome\n");
}

int main()
{
    char str[100];
    printf("Enter a word:");
    scanf("%s", str);
    printf("you entered %s\n", str);
    is_palindrome(str);
    return 0;
}