#include<stdio.h>

int main(){
    int num;
    int sum=0;
    int rem;
    int num1;
    int cube;
    printf("Enter a number :");
    scanf("%d",&num);
    num1=num;
    while (num1!=0)
    {
        rem=num1%10;  // 153%=3  //15%10=5  //  1%10=1
        // num1  //  
      cube=rem*rem*rem;  // 27 // 125 // 1
      sum+=cube;  // 27   // 125  // 1
      num1/=10;  // 15  //  15/10=1 // 1/10;

        
    }
    if(sum==num){
        printf("The number is an armstrong number");
    }
    else{
        printf("The number is not an armstrong number");
    }

    return 0;
}