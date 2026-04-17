#include<stdio.h>

int main(){
    int n=674, reverse=0;
    //printf("n is %d", n);
    printf("Before reverse :%d\n",n); 
    while(n!=0){
        reverse=reverse*10+n%10;
        // 0*10+356%10
        // 0+6=6;
        // 356/10=35
        // 5
        // 35/10=3
        //3
        //3/10=-0.3
        // it will stop hence will get reverse 
       
       
        n=n/10;
      

         

         


    }
    printf("After reverse :%d\n",reverse);

    return 0;
}