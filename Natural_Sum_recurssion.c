#include<stdio.h>

// return the sum of first n
// natural number
int recsum(int n){
    // Base condition 
     if (n<=1)
        return n;   

        return n +recsum(n-1);
     
}

int main(){
    int num =3;
    printf("sum =%d", recsum(num));
    
    return 0;
}