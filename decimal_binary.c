    #include <stdio.h>
    #include <stdlib.h>
    int decimal_binary(int decNum)
    {
        int rem=0, pow = 1, ans = 0;
        while (decNum > 0)
        {
            rem =decNum%2;
            decNum = decNum/2;
            ans += (rem * pow);
            pow *= 10;
        }
        return ans;
    }
    int main()
    {
        int decNum;
        printf("Enter the value of n :");
        scanf("%d",&decNum);
        printf("You have enter %d\n",decNum);
        int ans= decimal_binary(decNum);
        printf("The decimal to binary conversion is %d\n",ans);
        for(int i =1;i<=decNum;i++){
            int binary= decimal_binary(i);
            printf("The binary conversion of %d is %d \n",i,binary);
        }

        return 0;
    }