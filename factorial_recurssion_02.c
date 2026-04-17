#include<stdio.h>

int factorial (int n);
int main(){
    int num =5;
    printf("The factorial of %d is %d ",num,factorial(num));
    return 0;

}
int factorial (int n){
    //Base  case : 0! =1
    if(n==0|| n==1){
        return 1;
    }
    else{
        return n*factorial(n-1);
    }
}