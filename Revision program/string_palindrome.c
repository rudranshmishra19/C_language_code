#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// swap function
void swap(char *x, char *y)
{
    char temp = *x;
    *x = *y;
    *y = temp;
}
// reverse function
void reverse(char *str, int n)
{

    for (int i = 0; i < n / 2; i++)
    {
        swap(&str[i], &str[n - i - 1]);
    }
}
int main()
{
    char str[100];
    char orignal[100];

    printf("Enter a word:");
    scanf("%s", str);
    int n = strlen(str);           // get the length of the string
    strcpy(orignal, str);          // store the orignal string
    reverse(str, n);               // reverse the string
    if (strcmp(orignal, str) == 0) // compare if orignal and reversed is equal
    {
        printf("The string is palindrome");
    }
    else
    {
        printf("The string is not palindrome");
    }

    return 0;
}