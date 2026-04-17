#include <stdio.h>
#include <stdlib.h>n
int cmp(char *str)
{
    int len = 0;
   
    while (*str!= '\0')
    {
        len++;
        str++;

    }

    return len;
}
int main()
{
    char str1[] = "Rudransh";
    char str2[] = "Rudranshww";

    int len =cmp(str1);
    int len1 =cmp(str2);
    if(len==len1){
        printf("The string length are equal");
    }
    else{
        printf("The string length are not equal");
    }
    return 0;
}