#include<stdio.h>

int main(){
    int a =0;
    printf("Enter the value of a :");
   scanf("%d",&a);
    if(a%2==1){
         printf("The number is prime");

    }
    else{
         printf("The number is composite");
    }
    return 0;
}