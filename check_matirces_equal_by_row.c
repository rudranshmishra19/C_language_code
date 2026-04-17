#include <stdio.h>
void compare_array(int a[][4], int b[][4], int ar, int ac, int br, int bc)
{
    for (int i = 0; i < ar && br; i++)
    {
        for (int j = 0; j < ac && bc; j++)
        {

            if (a[i][j] == b[i][j])
            {
                printf("%d ", a[i][j]);
            }
        }

        printf("\n");
    }
    if (ar == br || ac == bc)
    {
        printf("The matrix are equal ");
    }
    else
    {
        printf("The matrix are not equal");
    }
}
int main()
{
    int a[][4] = {{0, 2, 3, 4},
                  {4, 5, 6, 7},
                  {8, 9, 10, 11}};

    int b[][4] = {{1, 2, 3, 4},
                  {4, 5, 6, 7},
                  {8, 9, 10, 11},
                  {4, 5, 6, 2}};
    int ar = 3;
    int ac = 4;
    int br = 4;
    int bc = 4;
    compare_array(a, b, ar, ac, br, bc);
    return 0;
}