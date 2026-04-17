#include<stdio.h>

int main(){
     // factorial of a number 
     // num = num (num-1)
     // num!=1
     // n!= n(n-1)
     // 3!= 3(3-1)= 3*2= 6
     // 2! = 2(2-1)= 2*1=2
     //  1!= 1(1-1)= 1// 
     int num;
     int factorial =1;
     printf("Enter a number you want factorial of :");
     scanf("%d",&num);
     while(num!=0){
       // factorial *= num;
        factorial =factorial*num;
        // so whatever value of num would be assinged to factorial 
        // 1*5=5
        // 5*4=20
        // 20*3= 60
        // 60 * 2=120
          // factorial *num
        // printf(" %d ", factorial);
       // printf("It is iterating %d\n");
      // 3*(3-1) = 6
     // 5*4*
        num--;

     }
      printf("The factorial of given number is %d ", factorial);

    return 0;
}