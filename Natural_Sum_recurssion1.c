#include<stdio.h>
 
int recsum(int n){
     if (n<=1)
     return n;

     return n +recsum(n-1);


} 
int main(){
    int num=9;
    printf("sum = %d", recsum(num));
    return 0;
}