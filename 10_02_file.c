#include <stdio.h>

int main()
    {
    FILE *ptr;
    int num;
    ptr = fopen("ryuu.txt", "r");
    fscanf(ptr, "%d", &num);
    printf("The value of num is %d", num);
    return 0;
}