#include <stdio.h>
void printtable(int *multable, int num, int n)
{
    // multable[3][10];
    printf("the multiplication talble of %d is:\n ", num);
    for (int i = 0; i <= n; i++)
    {
        multable[i] = num * (i + 1);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d X %d is  %d \n", num, i + 1, multable[i]);
    }
    printf("****************************\n\n");
}

int main()
{
    int multable[13][4];

    printtable(multable[0], 2, 20);
    printtable(multable[1], 7, 5);
    printtable(multable[2], 9, 10);

    return 0;
}