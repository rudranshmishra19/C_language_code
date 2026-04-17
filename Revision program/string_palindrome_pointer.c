#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// function to reverse the string
void reverse(char *str)
{
    char *start = str;                 // point start to first character
    char *end = str + strlen(str) - 1; // point end to last character
    while (start < end)
    {
        char temp = *start; // swap and reverse the string
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main()
{
    char str[100];
    printf("Enter a word:");
    scanf("%s", str);
    int n = strlen(str); // get the length of the string
    char *orignal = (char *)malloc(n * sizeof(char));
    strcpy(orignal, str);

    reverse(str); // call reverse function

    if (strcmp(orignal, str) == 0) // compare if orignal and reversed is equal
    {
        printf("The string is palindrome");
    }
    else
    {
        printf("The string is not palindrome");
    }

    free(orignal);
    return 0;
}