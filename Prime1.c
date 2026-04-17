#include<stdio.h>

int main(){
    int num;
    printf("Enter the value of num :");
    scanf("%d",&num);
    if (num%2!=0){
        printf("The number is a prime number");
    }
    else{
        printf("The number is not a prime number");
    }
    return 0;
}