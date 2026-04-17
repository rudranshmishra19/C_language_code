#include <stdio.h>
#include <stdlib.h>

int main()
{
    char str[10] = "Rudransh";
    char *ptr = str;
    while (*ptr){
        printf("%c", *ptr);
    ptr++;
    }
    return 0;
}