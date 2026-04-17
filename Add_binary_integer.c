#include <stdio.h>
#include <stdlib.h>
int Add_Mbits(int bit1, int bit2)
{
    int sum = 0, carry_in = 0, carry_out = 0, total = 0, place_value = 1, current_sum = 0;

    // loop till no bits or carry remains
    while (bit1 != 0 || bit2 != 0 || carry_in != 0)
    {
        // Access the lsb
        int last_bit1 = bit1 % 10;
        int last_bit2 = bit2 % 10;
        // get the total of bit for getting sum and carryout
        total = last_bit1 + last_bit2 + carry_in;
        current_sum = (total % 2) * place_value; // get the sum of current bits
        carry_out = total / 2;                   // get the carry out of current bits
        // add to final sum value
        sum += current_sum;
        // move to next bits
        // if carryout is greater than 2
        carry_in = carry_out;
        bit1 /= 10;
        bit2 /= 10;
        place_value *= 10;
    }
    /// if there is last carry left than add to most significant bits
    if (carry_in > 0)
    {
        sum += carry_in * place_value;
    }
    return sum;
}

int main()
{
    int bit1=0;
    int bit2=0;
    printf("Enter the first binary number:");
    scanf("%d", &bit1);
    printf("Enter the second binary number:");
    scanf("%d", &bit2);
    int sum = Add_Mbits(bit1, bit2);
    printf("The sum of given binary number is %d\n", sum);
    return 0;
}