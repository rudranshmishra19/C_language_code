#include <stdio.h>
#include <string.h>
void Add_mbits(char bit1[], char bit2[], int len1, int len2)
{
    int sum =0,total = 0, carry = 0, num1=0, num2=0;
    char result[101];
    result[len1] = '\0';
    /// loop till second bit become 0
    while (len2 > 0)
    {
        num1 = bit1[len1 - 1] - '0';
        num2 = bit2[len2 - 1] - '0';
        total = num1 + num2 + carry;
        carry = total / 2;
        sum= total%2;
        result[len1 - 1] = sum + '0';
        len1--;
        len2--;
    }

    // add left over bits to result
    while (len1 > 0)
    {
        total = (bit1[len1 - 1] - '0') + carry;

        carry = total / 2;
        sum= total%2;
        result[len1 - 1] = sum  + '0';
        len1--;
    }
    if (carry)
    {
         for(int i=strlen(result);i>=0;i--){
               result[i+1]=result[i];
         }
        result[0] = '1';
    }
    else
    {
        // shift element to one position to left to remove leading zero
        if(result[0]=='0'){
        for (int i = 0; i < strlen(result) - 1; i++)
        {
            result[i] = result[i + 1];
        }
        result[strlen(result) - 1] = '\0';
    }
    }
    printf("%s +%s =%s ", bit1, bit2, result);
}

int main()
{
    char b1[100], b2[100];
    int l1, l2;

    printf("Enter binary number 1:");
    scanf("%s", b1);

    printf("Enter binary number 2:");
    scanf("%s", b2);

    l1 = strlen(b1);
    l2 = strlen(b2);

    // calling function to add strings
    if (l1 >= l2)
    {
        Add_mbits(b1, b2, l1, l2);
    }
    else
    {
        Add_mbits(b2, b1, l2, l1);
    }

    return 0;
}