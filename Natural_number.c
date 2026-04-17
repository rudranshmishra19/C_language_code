#include<stdio.h>

int main(){
 //formula of Airthmetic progression ---- Sn = n(n+1)/2

 int num=0;
 int sn=0;
 while(num<100000){
    printf("%d\n", num+1);
    num++;
 }
 
 
 sn = num*(num+1)/2;
 printf("The sum of first  natural number is %d ",sn);

    return 0;
}