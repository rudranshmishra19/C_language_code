#include <stdio.h>
#include <stdlib.h>
void Add_binary(int a, int b)
{
    int sum = 0, carry_out = 0;
    // checking if valid
    if(a < 0 || a > 1 || b < 0 || b > 1){
         printf("invalid input !!\n");
         return; //Exit if the input is not 1 or 0
    } 
    
    if (a == 0 && b == 0)
    {
        sum = 0;
        carry_out = 0;
    }
    else if (a == 1 && b == 0 || a == 0 && b == 1)
    {
        sum = 1;

        carry_out = 0;
    }
    else // a==1 and b==1
    {
        sum = 0;
        carry_out = 1;
    }
    printf("sum :%d ,carry :%d\n", sum, carry_out);
}
int main()
{
    int n1 = 0;
    int n2 = 0;

    printf("Enter n1 as either (0 or 1):");
    scanf("%d", &n1);
    printf("Enter n2 as either (0 or 1):");
    scanf("%d", &n2);
    Add_binary(n1, n2);

    return 0;
}