#include<stdio.h>

int main(){
    int num;
    printf("Enter a number \n");
    if(scanf("%d",&num)==1){
    if(num>0){
        printf("The nummber is positive\n");
    }
    else if( num<0){
        printf("The number is negative\n");
    }
    else{
         printf("The number is zero\n");
    }
}
    else{
        printf("Invalid input!! ,pls enter a valid interger");
    }
    return 0;

}