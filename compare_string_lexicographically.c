#include <stdio.h>
#include <stdlib.h>
void cmp_lexi(char *x, char *y)
{
    // iterate through till null character
    while (*x != '\0' && *y != '\0')
    {
        // if character are not equal
        if (*x != *y)
        {
            if (*x > *y)
            {
                printf("The s1 is lexicographically greater than s2 \n");
            }
            else
            {
                printf("The s1  is  lexicographically smaller than s2\n");
            }
            return; // Exit function after determining the order
        }
        x++;
        y++;
    }
    // if character equal upto this point check length
    if (*x == '\0' && *y == '\0')
    {
        printf("Both strings are lexicographically equal \n");
    }
    else if (*x == '\0')
    {
        printf("The s1 is shorter  than s2\n");
    }
    else
    {
        printf("The s1 is longer than s2\n");
    }
}
int main()
{
    char s1[100];
    char s2[100];
    printf("Enter first word  :");
    scanf("%s", s1);
    printf("Enter second  word:");
    scanf("%s", s2);
    cmp_lexi(s1, s2);
    return 0;
}