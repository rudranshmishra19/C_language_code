#include<stdio.h>

    int main(){
        // Taking input from the user
        int num ,rem, square ,result=0 ,sum=0 ,num2;
        printf("Enter a number :");
        scanf("%d",&num);
        num2=num;
        // Need the square of the digits and need square//
        while(num2!=0){ // 64 // 6
            rem=num2%10; // // 64%10=4 // 6%10=6
            square = rem*rem;  // 4*4=16 // 6*6=36
            result= result+ square; // 0+16 // 16+36=52
            printf("The value of result is %d",result);
            num2/=10;// 64/10=6 // 6/10=0
            printf("The value of square is %d\n",square);
        }
       
       // printf("The value of square is %d\n",square);
    return 0;
    }