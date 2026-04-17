#include <stdio.h>
#include <string.h>
// function to reverse string
void reverse_string(char *str)
{

    char *start = str;
    char *end = str + strlen(str) - 1; // point to last character excluding null character
    // loop till the middle of str
    while (start < end)
    {
        char temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}

int main()
{
    char str[] = "Somebody's me ";
    printf("Before reversing str is :%s\n", str);
    reverse_string(str);
    printf("After reversing str is :%s\n", str);

    return 0;
}