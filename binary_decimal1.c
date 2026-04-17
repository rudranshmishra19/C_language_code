#include <stdio.h>
#include <stdlib.h>
int binary_decimal(int binary ){
    int pow =1,rem=0;
    int ans=0;
    while(binary!=0){
        rem=binary%10;
        binary/=10;
        ans+= rem*pow;
        pow*=2;
    }
     return ans;
}
int main() {
    int binary;
    printf("Enter a binary number :");
    scanf("%d",&binary);
    int decimal= binary_decimal(binary);
    printf("The conversion from given binary to decimal is %d",decimal);
    return 0;
}