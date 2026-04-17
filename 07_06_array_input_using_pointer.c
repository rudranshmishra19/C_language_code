#include <stdio.h>

int main()
{
    int a;
    int b;
    int *ptr1 = &a;
    int *ptr2 = &b;
    printf("Enter the value of a \n");
    scanf(" %d ", &a);
    printf("Enter the value of b \n");
    scanf(" %d ", &b);
    printf("the value of a is %d \n", a);
    printf("the value of b is %d \n", b);

    printf(" the value of *ptr1 is %u\n", &ptr1);
    printf(" the value of *ptr2 is %u\n", &ptr2);

    printf(" the subtraction of *ptr1 and *ptr is %d\n", ptr1 - ptr2);

    return 0;
}