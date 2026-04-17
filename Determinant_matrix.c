#include <stdio.h>
int Detrminat(int matrx[][2], int n)
{
    if (n == 2)
    {
        return (matrx[0][0] * matrx[1][1]) - (matrx[0][1] * matrx[1][0]);
    }
    return 0;
}
int main()
{
    int n = 2;

    int matrx[][2] = {{1, 2},
                      {3, 4}};

    int det = Detrminat(matrx, n);

    printf("The determiant of matrix is %d", det);

    return 0;
}