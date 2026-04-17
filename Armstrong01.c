#include<stdio.h>

int main(){
    int num;
    int num2;
    int rem;
    int cube ;
    int sum;
    printf("Enter a number :");
    scanf("%d",&num);
    num2=num;
    while(num2!=0){
        rem=num2%10;
        cube=rem*rem*rem;
        printf("The cube of %d is %d\n ", rem, cube);
        num2/=10;
        sum +=cube;
        
       
      
        // sum =sum+cube;

    }
    if(sum==num){
        printf("The number is an Armstrong number ");
    }
    else{
        printf("The number is not an Armstrong number ");
    }
    return 0;
}