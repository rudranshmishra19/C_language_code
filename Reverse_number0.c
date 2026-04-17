#include<stdio.h>

int main(){
    int num;
    int rev=0;
    int rem;
    int num2;
    printf("Enter a number :");
    scanf("%d",&num );
    num2= num;
    while(num2!=0){
        rem=num2%10;
        rev= rev*10+rem;
        //rev*=10+rem;
        num2/=10;

    }
    printf("The reverse of %d is %d ", num,rev);
    return 0;
}