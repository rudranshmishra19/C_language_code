#include <stdio.h>
#include <stdlib.h>
int binary_decimal(int binary)
{
    int rem = 0, pow = 1, ans = 0;
    while (binary > 0)
    {
        rem = binary % 10;   // 101%10 = 1   //   10%10 =0 //1 %10 =1
        binary = binary / 10;  // 101/10 =10  //   10/10 =1 // 1/10 = 0
        ans += (rem * pow); // 1*1=1  // 0*2 =0  // 1*2=2  
        pow *= 2;// 1*2 =2 / 0*2=0// //
    }
    return ans;
}
int main()
{
    int binary;
    printf("Enter the value of n :");
    scanf("%d", &binary);
    printf("You have enter %d\n", binary);
    int ans = binary_decimal(binary);
    printf("The binary to decimal  conversion is %d\n", ans);
    // for (int i = 1; i <= decNum; i++)
    // {
    //     int binary = decimal_binary(i);
    //     printf("The binary conversion of %d is %d \n", i, binary);
    // }

    return 0;
}