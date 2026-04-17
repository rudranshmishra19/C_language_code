#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter a number :");
    scanf("%d",&n);
    printf("You entered %d \n",n);
    int num=n;
    int sum =0;
    int reverse=0;
    while (num!=0)
    { 
        int digit =num%10;//121%10=1// 12%10=2// 1%10=1
        reverse=reverse*10+digit;  //1// 1*10=10+2=12 // 12*10=120+1=121
        num/=10;// 121/10=12 / 12/10=1

    }
    if(reverse==n){
        printf("The number is palindrome as it is %d\n",reverse);
    }
    else{
        printf("The number is not palindrome as it is %d\n",reverse);

    }
    

    return 0;
}