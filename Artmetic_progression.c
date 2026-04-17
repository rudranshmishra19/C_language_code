#include <stdio.h>

int main() {
    // Formula of Arithmetic progression ---- Sn = n(n+1)/2
    ///  sn=sn+(num+1) == 1 +1+1 =3 
    // sn =num(num+1/2) == 1*(1+1/2)=1*(2/2)= 1
             ///        2*(2+2)/2= 2*2=4;
             ////        2+2+1=5;

        

    int num = 0;
    int sn = 0;  // Initialize sn to 0.

    while (num <109) {

        // num =2
        printf("%d\n", num+1);
        sn += num + 1; // sn =sn+(num+1);    1+1+1 =3// Add the current number to the sum.
            //0 +0+1=1
            // 1 +1+1=3
            // 3+2+1=6
            // 6+3+1=10
            // 10+4+1= 15
            //  15+5+1=21
            // 21+6+1= 28
            // 28+7+1=36
            // 36+8+1=45
            // 45+9+1= 55
                  
       
       
       
       
       
       
       
       
        num++;
    }

    printf("The sum of the %d  natural numbers is %d\n",num, sn);

    return 0;
}
