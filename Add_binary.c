#include <stdio.h>
#include <stdlib.h>
void Add_binary(int a, int b, int c)
{
    int sum = 0, carry_out = 0, total = 0;
    // checking if valid
    if (a < 0 || a > 1 || b < 0 || b > 1 || c < 0 || c > 1)
    {
        printf("invalid input !!\n");
        return; // Exit if the input is not 1 or 0
    }
    total = a + b + c;
    sum = total % 2;
    carry_out = total / 2;

    printf("sum :%d ,carry :%d\n", sum, carry_out);
}
int main()
{
    int n1 = 0;
    int n2 = 0;
    int carry = 0;

    printf("Enter n1 as either (0 or 1):");
    scanf("%d",&n1);
    printf("Enter n2 as either (0 or 1):");
    scanf("%d",&n2);
    printf("Enter carry(optional ):");
    scanf("%d",&carry);
    Add_binary(n1, n2, carry);

    return 0;
}