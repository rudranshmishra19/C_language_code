#include <stdio.h>
#include <stdlib.h>
int *get_static_variable()
{
    static int num = 42;
    return &num;
}

int main()
{
    int *ptr = get_static_variable();
    printf("%d", *ptr); /// print the value
    return 0;
}