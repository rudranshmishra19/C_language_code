#include<stdio.h>

int main(){
    int x=2 ,y=4;
    int temp=0;
    temp=x;
    x =y ;
    y =temp;
    
    printf("The value of y is %d ",y);
    printf("The value of x is %d ",x);
    

    return 0;
}