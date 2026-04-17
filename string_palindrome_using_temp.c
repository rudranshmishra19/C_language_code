#include <stdio.h>
#include <stdlib.h>
#include <string.h>
void swap(char *x, char *y)
{
    char temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    char ch[100];
    printf("Enter the a string:");
    scanf("%s", ch);
    int size = strlen(ch);
    char orignal [100];
    strcpy(orignal,ch);
    printf("The size is %d\n", size);
   
    for (int i = 0; i < size / 2; i++)
    {

        swap(&ch[i], &ch[size - i - 1]);
    }

    printf("The reverse is %s\n", ch);

    if (strcmp(ch,orignal) == 0)
    {
        printf("The string is palindrome");
    }
    else
    {
        printf("The string is not palindrome");
    }

    return 0;
}