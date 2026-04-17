#include <stdio.h>
void swap(int *a, int *b)
{
    int temp = *a; // temp =3
    *a = *b;       //   a = 2
    *b = temp;     //  b=3
}
int main()
{
    int x = 4;
    int y = 5;
    printf("Before swapping value of x is %d and  y is %d\n", x, y);
    swap(&x, &y);
    printf("After swapping value of x is %d  and y is %d\n", x, y);

    return 0;
}