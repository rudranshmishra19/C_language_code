#include <stdio.h>
#include <stdlib.h>

int main()
{
    char ch = '9';
    // int n = ch-'0';
    // printf("The value of c is %d ",n);
    int N=atoi(&ch);
    //sscanf(&ch, "%d", &N);

    printf("The integer value of '%c' is %d \n", ch, N);
    return 0;
}