#include <stdio.h>

int main() {
    // Formula of Arithmetic progression ---- Sn = n(n+1)/2

    long double num = 10; // Set the value of 'num' to 10.
   long double sn;

    sn = num * (num + 1) / 2;
    
    printf("The sum of the first 10 natural numbers is %d\n", sn);

    return 0;
}
