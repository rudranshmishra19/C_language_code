#include <stdio.h>
void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}
int main()
{
    int a = 4, b = 3;

    printf("Before swapping a is %d and b is %d\n", a, b);
    swap(&a, &b);
    printf("After swapping a is %d and b is %d", a, b);
    return 0;
}